/*
 * XREFs of ExpWnfResolveScopeInstance
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtCreateWnfStateName
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfAllocateScopeInstance
 *     ExpWnfAllocateScopeMap
 *     ExpWnfCreateProcessContext
 *     ExpWnfFindScopeInstance
 *     ExpWnfFreeScopeInstance
 *     ExpWnfGetCurrentScopeInstance
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     RtlLengthSid
 */

__int64 __fastcall ExpWnfResolveScopeInstance(_EX_RUNDOWN_REF **a1, __int64 a2, __int64 a3, __int64 a4, __int64 *Sid)
{
  __int64 v5; // r15
  void *v8; // r12
  _EJOB *v9; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *v11; // r14
  __int64 v12; // rdx
  __int64 *v13; // r13
  BOOL v14; // eax
  volatile signed __int64 *v15; // rbx
  _EX_RUNDOWN_REF *v16; // rdi
  unsigned __int64 v17; // rtt
  int CurrentScopeInstance; // esi
  _EX_RUNDOWN_REF *v19; // rdi
  ULONG v21; // eax
  __int64 v22; // rax
  signed __int64 *v23; // r14
  __int64 *v24; // rsi
  __int64 *v25; // rdi
  _EX_RUNDOWN_REF *ScopeInstance; // rax
  __int64 *v27; // rax
  __int64 *v28; // rdi
  __int64 *v29; // rsi
  _EX_RUNDOWN_REF *v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 *v33; // rdi
  BOOLEAN v34; // bl
  _QWORD **Pool2; // rax
  BOOLEAN v36; // bl
  int v37; // [rsp+30h] [rbp-48h] BYREF
  unsigned int NumberOfBytes[3]; // [rsp+34h] [rbp-44h] BYREF
  PVOID P; // [rsp+40h] [rbp-38h] BYREF
  __int64 v40; // [rsp+48h] [rbp-30h] BYREF
  __int64 v41; // [rsp+50h] [rbp-28h] BYREF
  __int64 *v42; // [rsp+58h] [rbp-20h]

  v5 = (int)a4;
  v41 = 0LL;
  P = 0LL;
  v8 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode && (unsigned int)(a4 - 4) > 1 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v9 = (_EJOB *)PdcCreateWatchdogAroundClientCall(0LL, a2, a3, a4);
    CurrentServerSiloGlobals = PsGetServerSiloGlobals(v9);
  }
  v11 = CurrentServerSiloGlobals;
  if ( !CurrentServerSiloGlobals[110] )
  {
    CurrentScopeInstance = ExpWnfAllocateScopeMap(&P);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    if ( _InterlockedCompareExchange64(v11 + 110, (signed __int64)P, 0LL) )
    {
      ExFreePoolWithTag(P, ' fnW');
    }
  }
  v12 = *(_QWORD *)(a2 + 1512);
  v40 = v12;
  if ( !v12 )
  {
    CurrentScopeInstance = ExpWnfCreateProcessContext(a2, &v40);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    v12 = v40;
  }
  v13 = Sid;
  v14 = !Sid && !a3;
  v37 = v14;
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 4 )
    {
      v15 = (volatile signed __int64 *)(v11[110] + 16LL);
      v37 = 1;
    }
    else if ( (_DWORD)v5 == 5 )
    {
      v15 = (volatile signed __int64 *)(v11[110] + 24LL);
      v37 = 1;
    }
    else
    {
      v15 = (volatile signed __int64 *)(v12 + 8 * ((unsigned int)(v5 - 1) + 4LL));
    }
  }
  else
  {
    v15 = (volatile signed __int64 *)(v11[110] + 8LL);
    v37 = 1;
  }
  v16 = (_EX_RUNDOWN_REF *)*v15;
  *(_QWORD *)&NumberOfBytes[1] = *v15;
  if ( v37 && v16 )
  {
    goto LABEL_12;
  }
  if ( Sid )
  {
    if ( (_DWORD)v5 != 4 && (_DWORD)v5 )
    {
      switch ( (_DWORD)v5 )
      {
        case 1:
          v21 = 4;
          goto LABEL_35;
        case 2:
          v21 = RtlLengthSid(Sid);
          goto LABEL_35;
        case 3:
          v21 = 8;
          goto LABEL_35;
      }
    }
    v21 = 0;
LABEL_35:
    NumberOfBytes[0] = v21;
    v37 = 0;
    goto LABEL_36;
  }
  v42 = &v41;
  NumberOfBytes[0] = 8;
  CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(a2, a3, v5, &v41, NumberOfBytes, &v37);
  if ( CurrentScopeInstance == -1073741789 )
  {
    Pool2 = (_QWORD **)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], ' fnW');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v42 = (__int64 *)Pool2;
    CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(a2, a3, v5, Pool2, NumberOfBytes, &v37);
  }
  if ( CurrentScopeInstance < 0 )
  {
    goto LABEL_21;
  }
  if ( NumberOfBytes[0] )
  {
    v13 = v42;
  }
  if ( v37 && v16 )
  {
LABEL_12:
    _m_prefetchw(&v16[1]);
    v17 = v16[1].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v17 != _InterlockedCompareExchange64((volatile signed __int64 *)&v16[1], v17 + 2, v17)
      && !ExfAcquireRundownProtection(v16 + 1) )
    {
      CurrentScopeInstance = -1073741772;
      goto LABEL_21;
    }
    goto LABEL_19;
  }
LABEL_36:
  v22 = v11[110];
  v23 = (signed __int64 *)(v22 + 8 * (3 * v5 + 4));
  v24 = (__int64 *)(v22 + 8 * (3 * v5 + 5));
  v42 = v24;
  v25 = KeAbPreAcquire((__int64)v23, 0LL);
  if ( _InterlockedCompareExchange64(v23, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v23, 0, v25, (__int64)v23);
  }
  if ( v25 )
  {
    *((_BYTE *)v25 + 10) = 1;
  }
  ScopeInstance = (_EX_RUNDOWN_REF *)ExpWnfFindScopeInstance((_QWORD **)v24, v13, NumberOfBytes[0]);
  v19 = ScopeInstance;
  if ( ScopeInstance )
  {
    v34 = ExAcquireRundownProtection_0(ScopeInstance + 1);
    if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v23);
    }
    KeAbPostRelease((ULONG_PTR)v23);
    if ( v34 )
    {
      goto LABEL_20;
    }
    CurrentScopeInstance = -1073741772;
  }
  else
  {
    if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v23);
    }
    KeAbPostRelease((ULONG_PTR)v23);
    CurrentScopeInstance = ExpWnfAllocateScopeInstance(&NumberOfBytes[1], v5, v13, NumberOfBytes[0]);
    if ( CurrentScopeInstance < 0 )
    {
      goto LABEL_21;
    }
    v27 = KeAbPreAcquire((__int64)v23, 0LL);
    v28 = v27;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v23, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v23, (char *)v27, (__int64)v23);
    }
    if ( v28 )
    {
      *((_BYTE *)v28 + 10) = 1;
    }
    v29 = v42;
    v30 = (_EX_RUNDOWN_REF *)ExpWnfFindScopeInstance((_QWORD **)v42, v13, NumberOfBytes[0]);
    v19 = v30;
    if ( !v30 )
    {
      v31 = *(_QWORD *)&NumberOfBytes[1];
      ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)&NumberOfBytes[1] + 8LL));
      v32 = *v29;
      v33 = (__int64 *)(v31 + 32);
      if ( *(__int64 **)(*v29 + 8) != v29 )
      {
        __fastfail(3u);
      }
      *v33 = v32;
      v33[1] = (__int64)v29;
      *(_QWORD *)(v32 + 8) = v33;
      *v29 = (__int64)v33;
      if ( (_InterlockedExchangeAdd64(v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v23);
      }
      KeAbPostRelease((ULONG_PTR)v23);
      if ( v37 )
      {
        _InterlockedCompareExchange64(v15, *(signed __int64 *)&NumberOfBytes[1], 0LL);
      }
LABEL_19:
      v19 = *(_EX_RUNDOWN_REF **)&NumberOfBytes[1];
LABEL_20:
      *a1 = v19;
      CurrentScopeInstance = 0;
      goto LABEL_21;
    }
    v36 = ExAcquireRundownProtection_0(v30 + 1);
    if ( (_InterlockedExchangeAdd64(v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v23);
    }
    KeAbPostRelease((ULONG_PTR)v23);
    ExpWnfFreeScopeInstance(*(_EX_RUNDOWN_REF **)&NumberOfBytes[1], 0);
    if ( v36 )
    {
      goto LABEL_20;
    }
    CurrentScopeInstance = -1073741772;
  }
LABEL_21:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, ' fnW');
  }
  return (unsigned int)CurrentScopeInstance;
}
