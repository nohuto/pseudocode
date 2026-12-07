/*
 * XREFs of ExpWnfCreateNameInstance
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtCreateWnfStateName
 *     NtQueryWnfStateData
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfFindStateName
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfPopulateStateData
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObDereferenceSecurityDescriptor
 *     ObLogSecurityDescriptor
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall ExpWnfCreateNameInstance(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        _EX_RUNDOWN_REF **a5)
{
  __int64 v6; // r15
  POOL_FLAGS v9; // rcx
  SIZE_T v10; // rdx
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v12; // rdi
  __int64 *v13; // r12
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 *v16; // rax
  __int64 *v17; // rbp
  _EX_RUNDOWN_REF *StateName; // rax
  _EX_RUNDOWN_REF *v19; // rbp
  _QWORD *v20; // rdx
  bool v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // r14
  __int64 *v24; // rax
  __int64 *v25; // rbp
  _EX_RUNDOWN_REF **v26; // r8
  _EX_RUNDOWN_REF *v27; // rdx
  void *Ptr; // rcx

  v6 = (a2 >> 4) & 3;
  if ( (_DWORD)v6 != 3 || (v9 = POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, PsInitialSystemProcess == (PEPROCESS)a4) )
  {
    v9 = POOL_FLAG_PAGED;
  }
  v10 = 184LL;
  if ( !*(_QWORD *)(a3 + 8) )
  {
    v10 = 168LL;
  }
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(v9, v10, ' fnW');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, 0xA8uLL);
  LODWORD(v12->Count) = 11012355;
  v12[6].Count = a1;
  v12[5].Count = a2;
  LODWORD(v12[7].Count) = *(_DWORD *)a3;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v12[8].Count = (unsigned __int64)&v12[21];
    *(_OWORD *)&v12[21].Count = *(_OWORD *)*(_QWORD *)(a3 + 8);
  }
  v13 = (__int64 *)&v12[9];
  if ( (int)ObLogSecurityDescriptor(*(__int16 **)(a3 + 16), &v12[9].Count, 1u) < 0 )
  {
    ExFreePoolWithTag(v12, ' fnW');
    return 3221225626LL;
  }
  v12[16].Count = (unsigned __int64)&v12[15];
  v12[15].Count = (unsigned __int64)&v12[15];
  v12[14].Count = 0LL;
  v12[10].Count = 0LL;
  if ( (a2 & 0x400) != 0 && (int)ExpWnfGetPermanentDataStore(a1, v6, 1, &v12[13].Count) < 0 )
  {
    v15 = -1073741670;
    goto LABEL_41;
  }
  v15 = ExpWnfPopulateStateData((__int64)v12, v14);
  if ( v15 )
  {
LABEL_41:
    ObDereferenceSecurityDescriptor(*v13, 1u);
    ExFreePoolWithTag(v12, ' fnW');
    return v15;
  }
  v16 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  v17 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 48), (char *)v16, a1 + 48);
  }
  if ( v17 )
  {
    *((_BYTE *)v17 + 10) = 1;
  }
  StateName = (_EX_RUNDOWN_REF *)ExpWnfFindStateName(a1, a2);
  v19 = StateName;
  if ( StateName )
  {
    ExAcquireRundownProtection_0(StateName + 1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 48), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 48));
    }
    KeAbPostRelease(a1 + 48);
    ObDereferenceSecurityDescriptor(*v13, 1u);
    Ptr = v12[11].Ptr;
    if ( Ptr )
    {
      ExFreePoolWithTag(Ptr, ' fnW');
    }
    ExFreePoolWithTag(v12, ' fnW');
    *a5 = v19;
    return 0LL;
  }
  ExAcquireRundownProtection_0(v12 + 1);
  v20 = *(_QWORD **)(a1 + 56);
  v21 = 0;
  if ( !v20 )
  {
    goto LABEL_21;
  }
  while ( v12[5].Count < v20[3] )
  {
    v22 = (_QWORD *)*v20;
    if ( !*v20 )
    {
      goto LABEL_21;
    }
LABEL_29:
    v20 = v22;
  }
  v22 = (_QWORD *)v20[1];
  if ( v22 )
  {
    goto LABEL_29;
  }
  v21 = 1;
LABEL_21:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a1 + 56), (unsigned __int64)v20, v21, &v12[2].Count);
  if ( (_DWORD)v6 == 3 )
  {
    v12[19].Count = a4;
    v23 = *(_QWORD *)(a4 + 1512);
    v24 = KeAbPreAcquire(v23 + 56, 0LL, 0LL);
    v25 = v24;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 56), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v23 + 56), (char *)v24, v23 + 56);
    }
    if ( v25 )
    {
      *((_BYTE *)v25 + 10) = 1;
    }
    v26 = *(_EX_RUNDOWN_REF ***)(v23 + 72);
    v27 = v12 + 17;
    if ( *v26 != (_EX_RUNDOWN_REF *)(v23 + 64) )
    {
      __fastfail(3u);
    }
    v27->Count = v23 + 64;
    v12[18].Count = (unsigned __int64)v26;
    *v26 = v27;
    *(_QWORD *)(v23 + 72) = v27;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v23 + 56));
    }
    KeAbPostRelease(v23 + 56);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 48), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 48));
  }
  KeAbPostRelease(a1 + 48);
  *a5 = v12;
  return 0LL;
}
