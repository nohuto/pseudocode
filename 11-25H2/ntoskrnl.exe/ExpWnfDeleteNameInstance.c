/*
 * XREFs of ExpWnfDeleteNameInstance
 * Callers:
 *     ExpWnfDeleteNameInstanceCallback
 *     ExpWnfDeleteProcessContext
 *     NtDeleteWnfStateName
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteStateData
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObDereferenceSecurityDescriptor
 *     RtlAvlRemoveNode
 */

__int64 __fastcall ExpWnfDeleteNameInstance(__int64 a1, _EX_RUNDOWN_REF *a2, char a3)
{
  unsigned __int64 *v3; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  volatile signed __int64 *v9; // rdi
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 *v12; // rax
  __int64 *v13; // rsi
  _EX_RUNDOWN_REF *Count; // rsi
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // rdi
  __int64 *v17; // rax
  __int64 *v18; // rsi
  unsigned __int64 v19; // rdx
  _EX_RUNDOWN_REF **v20; // rcx
  unsigned __int64 v21; // r14
  unsigned __int64 *v22; // r14
  __int64 *v23; // rax
  __int64 *v24; // r13
  __int64 *v25; // rax
  __int64 *v26; // r13
  _EX_RUNDOWN_REF v28; // rcx
  _EX_RUNDOWN_REF **v29; // rax

  v3 = (unsigned __int64 *)(a1 + 48);
  v7 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v7, (__int64)v3);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( a2[6].Count )
  {
    v9 = (volatile signed __int64 *)&a2[14];
    v10 = KeAbPreAcquire((__int64)&a2[14], 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&a2[14], 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&a2[14].Count, (char *)v10, (__int64)&a2[14]);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    if ( a3 )
    {
      RtlAvlRemoveNode((unsigned __int64 *)(a1 + 56), (__int64)&a2[2]);
    }
    a2[6].Count = 0LL;
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&a2[14]);
    }
    KeAbPostRelease((ULONG_PTR)&a2[14]);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    v12 = KeAbPreAcquire((__int64)&a2[14], 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&a2[14].Count, (char *)v12, (__int64)&a2[14]);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    while ( 1 )
    {
      Count = (_EX_RUNDOWN_REF *)a2[15].Count;
      if ( Count == &a2[15] )
      {
        break;
      }
      ExAcquireRundownProtection_0(Count - 7);
      v21 = Count[-3].Count;
      if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&a2[14]);
      }
      KeAbPostRelease((ULONG_PTR)&a2[14]);
      v22 = (unsigned __int64 *)(*(_QWORD *)(v21 + 1512) + 80LL);
      v23 = KeAbPreAcquire((__int64)v22, 0LL, 0LL);
      v24 = v23;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v22, (char *)v23, (__int64)v22);
      }
      if ( v24 )
      {
        *((_BYTE *)v24 + 10) = 1;
      }
      v25 = KeAbPreAcquire((__int64)&a2[14], 0LL, 0LL);
      v26 = v25;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&a2[14].Count, (char *)v25, (__int64)&a2[14]);
      }
      if ( v26 )
      {
        *((_BYTE *)v26 + 10) = 1;
      }
      if ( Count[-2].Count )
      {
        v28.Count = Count->Count;
        if ( *(_EX_RUNDOWN_REF **)(Count->Count + 8) != Count )
        {
          goto LABEL_30;
        }
        v29 = (_EX_RUNDOWN_REF **)Count[1].Count;
        if ( *v29 != Count )
        {
          goto LABEL_30;
        }
        *v29 = (_EX_RUNDOWN_REF *)v28.Count;
        *(_QWORD *)(v28.Count + 8) = v29;
        Count[-2].Count = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v22, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v22);
      }
      KeAbPostRelease((ULONG_PTR)v22);
      ExReleaseRundownProtection_0(Count - 7);
    }
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&a2[14]);
    }
    KeAbPostRelease((ULONG_PTR)&a2[14]);
    v15 = a2[19].Count;
    if ( v15 )
    {
      v16 = (unsigned __int64 *)(*(_QWORD *)(v15 + 1512) + 56LL);
      v17 = KeAbPreAcquire((__int64)v16, 0LL, 0LL);
      v18 = v17;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v16, (char *)v17, (__int64)v16);
      }
      if ( v18 )
      {
        *((_BYTE *)v18 + 10) = 1;
      }
      v19 = a2[17].Count;
      if ( *(_EX_RUNDOWN_REF **)(v19 + 8) != &a2[17] || (v20 = (_EX_RUNDOWN_REF **)a2[18].Count, *v20 != &a2[17]) )
      {
LABEL_30:
        __fastfail(3u);
      }
      *v20 = (_EX_RUNDOWN_REF *)v19;
      *(_QWORD *)(v19 + 8) = v20;
      a2[19].Count = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v16);
      }
      KeAbPostRelease((ULONG_PTR)v16);
    }
    ExReleaseRundownProtection_0(a2 + 1);
    ExWaitForRundownProtectionRelease(a2 + 1);
    ExpWnfDeleteStateData((__int64)a2);
    ObDereferenceSecurityDescriptor(a2[9].Count, 1u);
    ExFreePoolWithTag(a2, ' fnW');
    return 1LL;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    return 0LL;
  }
}
