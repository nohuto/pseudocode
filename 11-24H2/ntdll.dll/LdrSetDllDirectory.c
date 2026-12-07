/*
 * XREFs of LdrSetDllDirectory
 * Callers:
 *     LdrpInitializePolicy
 * Callees:
 *     RtlCreateUnicodeString
 *     RtlFreeHeap
 *     RtlpAbFreeKernelEntry
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpSysVolFree
 *     wcschr
 *     ZwAlertThreadByThreadIdEx
 */

NTSTATUS LdrSetDllDirectory(PCUNICODE_STRING PathName)
{
  wchar_t *Buffer; // rcx
  char *SchedulerSharedDataSlot; // rdx
  unsigned int i; // r8d
  char *v6; // rcx
  signed __int8 v7; // cf
  signed __int64 v8; // rax
  char *v9; // rcx
  unsigned int j; // edx
  char *v11; // rdi
  char *v12; // rdx
  unsigned int k; // r8d
  char *v14; // rcx
  _QWORD *v15; // rdi
  _QWORD *v16; // rbx
  signed __int64 v17; // rax
  char *v18; // rcx
  unsigned int m; // edx
  char *v20; // r14
  bool v21; // zf
  __int64 v22; // rcx
  signed __int64 v23; // rdx
  signed __int64 v24; // rtt
  _RTL_SRWLOCK *v25; // rsi
  _QWORD *v26; // r9
  __int64 v27; // r8
  __int64 v28; // rax
  signed __int64 v29; // rax
  __int64 v30; // rcx
  signed __int64 v31; // rdx
  signed __int64 v32; // rtt
  _RTL_SRWLOCK *v33; // r14
  _QWORD *v34; // r9
  __int64 v35; // r8
  __int64 v36; // rax
  signed __int64 v37; // rax
  __int64 v38; // rdi
  void *v39; // rcx
  __int64 v40; // rbp
  void *v41; // rcx
  signed __int64 v42; // rax
  signed __int64 v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING v47; // [rsp+30h] [rbp-28h]

  DestinationString = 0LL;
  if ( (LdrpPolicyBits & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = PathName->Buffer;
  if ( Buffer )
  {
    if ( !wcschr(Buffer, 0x3Bu) )
    {
      if ( !RtlCreateUnicodeString(&DestinationString, PathName->Buffer) )
      {
        return STATUS_NO_MEMORY;
      }
      goto LABEL_6;
    }
    return STATUS_INVALID_PARAMETER;
  }
LABEL_6:
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v6 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v6 )
      {
        if ( v6 )
        {
          *(_QWORD *)v6 = &LdrpDllDirectoryLock;
        }
        break;
      }
    }
  }
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&LdrpDllDirectoryLock, 0LL);
  if ( v7 )
  {
    RtlpAcquireSRWLockExclusiveContended(
      (volatile signed __int64 *)&LdrpDllDirectoryLock,
      (__int64)SchedulerSharedDataSlot);
  }
  v47 = LdrpDllDirectory;
  LdrpDllDirectory = DestinationString;
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, 0LL, 1LL);
  if ( v8 != 1 )
  {
    do
    {
      if ( (v8 & 4) != 0 || (v22 = 3LL, (v8 & 2) == 0) )
      {
        v22 = -1LL;
      }
      v23 = v22 + v8;
      v24 = v8;
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, v22 + v8, v8);
    }
    while ( v24 != v8 );
    if ( v22 == 3 )
    {
      v25 = &LdrpDllDirectoryLock;
      while ( 1 )
      {
        while ( (v23 & 1) != 0 )
        {
          v42 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, v23 - 4, v23);
          v21 = v23 == v42;
          v23 = v42;
          if ( v21 )
          {
            goto LABEL_15;
          }
        }
        v26 = (_QWORD *)(v23 & 0xFFFFFFFFFFFFFFF0uLL);
        v27 = *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v27 )
        {
          do
          {
            v44 = v26;
            v26 = (_QWORD *)*v26;
            v26[2] = v44;
            v27 = v26[1];
          }
          while ( !v27 );
          if ( v26 != (_QWORD *)(v23 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v27;
          }
        }
        if ( (*(_DWORD *)(v27 + 36) & 1) != 0 )
        {
          v28 = *(_QWORD *)(v27 + 16);
          if ( v28 )
          {
            break;
          }
        }
        v25 = 0LL;
        v29 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, 0LL, v23);
        v21 = v23 == v29;
        v23 = v29;
        if ( v21 )
        {
          goto LABEL_77;
        }
      }
      *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v28;
      *(_QWORD *)(v27 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpDllDirectoryLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_77:
        v38 = *(_QWORD *)(v27 + 16);
        v39 = *(void **)(v27 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v27 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v27 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v39, v25);
        }
        v27 = v38;
      }
      while ( v38 );
    }
  }
LABEL_15:
  v9 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v9 )
  {
    for ( j = 0; j < 8; ++j )
    {
      v11 = &v9[8 * j];
      if ( (*(_QWORD *)v11 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpDllDirectoryLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        if ( v11 )
        {
          *v11 |= 2u;
          if ( v11[7] < 0 )
          {
            RtlpAbFreeKernelEntry((__int64)&v9[8 * j]);
          }
          *(_QWORD *)v11 = 0LL;
        }
        break;
      }
    }
  }
  v12 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v12 )
  {
    for ( k = 0; k < 8; ++k )
    {
      v14 = &v12[8 * k];
      if ( !*(_QWORD *)v14 )
      {
        if ( v14 )
        {
          *(_QWORD *)v14 = &RtlpCachedPathLock;
        }
        break;
      }
    }
  }
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&RtlpCachedPathLock, 0LL);
  if ( v7 )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlpCachedPathLock, (__int64)v12);
  }
  v15 = (_QWORD *)RtlpDllSearchPath;
  RtlpDllSearchPath = 0LL;
  if ( !v15 || (v21 = v15[10] == 1LL, --v15[10], !v21) )
  {
    v15 = 0LL;
  }
  v16 = (_QWORD *)RtlpDllSearchPathWithOptions;
  RtlpDllSearchPathWithOptions = 0LL;
  if ( !v16 || (v21 = v16[10] == 1LL, --v16[10], !v21) )
  {
    v16 = 0LL;
  }
  v17 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, 0LL, 1LL);
  if ( v17 != 1 )
  {
    do
    {
      if ( (v17 & 4) != 0 || (v30 = 3LL, (v17 & 2) == 0) )
      {
        v30 = -1LL;
      }
      v31 = v30 + v17;
      v32 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, v30 + v17, v17);
    }
    while ( v32 != v17 );
    if ( v30 == 3 )
    {
      v33 = &RtlpCachedPathLock;
      while ( 1 )
      {
        while ( (v31 & 1) != 0 )
        {
          v43 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, v31 - 4, v31);
          v21 = v31 == v43;
          v31 = v43;
          if ( v21 )
          {
            goto LABEL_43;
          }
        }
        v34 = (_QWORD *)(v31 & 0xFFFFFFFFFFFFFFF0uLL);
        v35 = *(_QWORD *)((v31 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v35 )
        {
          do
          {
            v45 = v34;
            v34 = (_QWORD *)*v34;
            v34[2] = v45;
            v35 = v34[1];
          }
          while ( !v35 );
          if ( v34 != (_QWORD *)(v31 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v31 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v35;
          }
        }
        if ( (*(_DWORD *)(v35 + 36) & 1) != 0 )
        {
          v36 = *(_QWORD *)(v35 + 16);
          if ( v36 )
          {
            break;
          }
        }
        v33 = 0LL;
        v37 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, 0LL, v31);
        v21 = v31 == v37;
        v31 = v37;
        if ( v21 )
        {
          goto LABEL_82;
        }
      }
      *(_QWORD *)((v31 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v36;
      *(_QWORD *)(v35 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&RtlpCachedPathLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_82:
        v40 = *(_QWORD *)(v35 + 16);
        v41 = *(void **)(v35 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v35 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v35 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v41, v33);
        }
        v35 = v40;
      }
      while ( v40 );
    }
  }
LABEL_43:
  v18 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v18 )
  {
    for ( m = 0; m < 8; ++m )
    {
      v20 = &v18[8 * m];
      if ( (*(_QWORD *)v20 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&RtlpCachedPathLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        if ( v20 )
        {
          *v20 |= 2u;
          if ( v20[7] < 0 )
          {
            RtlpAbFreeKernelEntry((__int64)&v18[8 * m]);
          }
          *(_QWORD *)v20 = 0LL;
        }
        break;
      }
    }
  }
  if ( v47.Buffer )
  {
    RtlpSysVolFree(v47.Buffer);
  }
  if ( v15 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  }
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  return STATUS_WAIT_1;
}
