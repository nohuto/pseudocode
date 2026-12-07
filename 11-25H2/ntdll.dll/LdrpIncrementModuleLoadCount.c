/*
 * XREFs of LdrpIncrementModuleLoadCount
 * Callers:
 *     LdrAddRefDll
 *     LdrGetDllHandleByMapping
 *     LdrGetDllHandleByName
 *     LdrGetDllHandleEx
 *     LdrpFastpthReloadedDll
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 *     TppAlpcpExecuteCallback
 * Callees:
 *     NtSetInformationThread
 *     RtlpAcquireSRWLockExclusiveContended
 *     ZwAlertThreadByThreadIdEx
 */

__int64 __fastcall LdrpIncrementModuleLoadCount(__int64 a1, char *a2)
{
  unsigned int v3; // esi
  char *SchedulerSharedDataSlot; // r8
  unsigned int i; // eax
  __int64 v7; // rcx
  int v8; // eax
  signed __int64 v9; // rax
  char *v10; // rdx
  unsigned int j; // ecx
  char *v12; // rbx
  __int64 v14; // rcx
  signed __int64 v15; // rdx
  signed __int64 v16; // rtt
  _RTL_SRWLOCK *v17; // rbp
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // zf
  signed __int64 v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  signed __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD ThreadInformation[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      a2 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)a2 )
      {
        if ( a2 )
        {
          *(_QWORD *)a2 = &LdrpModuleDatatableLock;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, (__int64)a2);
  }
  v7 = *(_QWORD *)(a1 + 152);
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 != -1 )
  {
    if ( v8 )
    {
      *(_DWORD *)(v7 + 24) = v8 + 1;
    }
    else if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      ++*(_DWORD *)(v7 + 28);
    }
    else
    {
      v3 = -1073741515;
    }
  }
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, 0LL, 1LL);
  if ( v9 != 1 )
  {
    do
    {
      if ( (v9 & 4) != 0 || (v14 = 3LL, (v9 & 2) == 0) )
      {
        v14 = -1LL;
      }
      v15 = v14 + v9;
      v16 = v9;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, v14 + v9, v9);
    }
    while ( v16 != v9 );
    if ( v14 == 3 )
    {
      v17 = &LdrpModuleDatatableLock;
      while ( 1 )
      {
        while ( (v15 & 1) != 0 )
        {
          v25 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, v15 - 4, v15);
          v21 = v15 == v25;
          v15 = v25;
          if ( v21 )
          {
            goto LABEL_11;
          }
        }
        v18 = (_QWORD *)(v15 & 0xFFFFFFFFFFFFFFF0uLL);
        v19 = *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v19 )
        {
          do
          {
            v26 = v18;
            v18 = (_QWORD *)*v18;
            v18[2] = v26;
            v19 = v18[1];
          }
          while ( !v19 );
          if ( v18 != (_QWORD *)(v15 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v19;
          }
        }
        if ( (*(_DWORD *)(v19 + 36) & 1) != 0 )
        {
          v20 = *(_QWORD *)(v19 + 16);
          if ( v20 )
          {
            break;
          }
        }
        v17 = 0LL;
        v22 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpModuleDatatableLock, 0LL, v15);
        v21 = v15 == v22;
        v15 = v22;
        if ( v21 )
        {
          goto LABEL_33;
        }
      }
      *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v20;
      *(_QWORD *)(v19 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpModuleDatatableLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_33:
        v23 = *(_QWORD *)(v19 + 16);
        v24 = *(void **)(v19 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v19 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v19 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v24, v17);
        }
        v19 = v23;
      }
      while ( v23 );
    }
  }
LABEL_11:
  v10 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v10 )
  {
    for ( j = 0; j < 8; ++j )
    {
      v12 = &v10[8 * j];
      if ( (*(_QWORD *)v12 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpModuleDatatableLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        if ( v12 )
        {
          *v12 |= 2u;
          if ( v12[7] < 0 )
          {
            ThreadInformation[1] = 0LL;
            ThreadInformation[0] = (v12 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
          }
          *(_QWORD *)v12 = 0LL;
        }
        return v3;
      }
    }
  }
  return v3;
}
