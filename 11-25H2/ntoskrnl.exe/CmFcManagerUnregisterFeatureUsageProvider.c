/*
 * XREFs of CmFcManagerUnregisterFeatureUsageProvider
 * Callers:
 *     RtlUnregisterFeatureUsageProvider
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmFcManagerFlushFeatureUsage
 *     CmFcpManagerFreeUsageProviderSubscription
 *     CmFcpReleaseUsageProviderSubscription
 *     CmpWorkItemRundown
 *     ExBlockOnAddressPushLock
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcManagerUnregisterFeatureUsageProvider(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  __int64 v3; // rcx
  char v4; // al
  struct _KTHREAD *CurrentThread; // rcx
  int Ptr_high; // ebp
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // r15
  unsigned __int64 Count; // rcx
  _EX_RUNDOWN_REF **v11; // rax
  struct _KTHREAD *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rbp
  unsigned __int64 v15; // rcx
  _EX_RUNDOWN_REF **v16; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = a1;
  if ( (unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
  {
    _m_prefetchw((char *)&a2[12].Ptr + 4);
    v4 = _InterlockedOr((volatile signed __int32 *)&a2[12].Ptr + 1, 4u);
    CurrentThread = KeGetCurrentThread();
    LOBYTE(Ptr_high) = v4;
    --CurrentThread->KernelApcDisable;
    v7 = KeAbPreAcquire((__int64)&stru_140EF78C8, 0LL, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF78C8, 0LL);
    v9 = v7;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF78C8, (char *)v7, (__int64)&stru_140EF78C8);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    Count = a2->Count;
    if ( *(_EX_RUNDOWN_REF **)(a2->Count + 8) == a2 )
    {
      v11 = (_EX_RUNDOWN_REF **)a2[1].Count;
      if ( *v11 == a2 )
      {
        *v11 = (_EX_RUNDOWN_REF *)Count;
        *(_QWORD *)(Count + 8) = v11;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF78C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF78C8);
        }
        KeAbPostRelease((ULONG_PTR)&stru_140EF78C8);
        KeLeaveCriticalRegion();
        if ( (Ptr_high & 8) != 0 )
        {
          while ( 1 )
          {
            Ptr_high = HIDWORD(a2[12].Ptr);
            LODWORD(v18) = Ptr_high;
            if ( (Ptr_high & 8) == 0 )
            {
              break;
            }
            ExBlockOnAddressPushLock((signed __int64 *)&a2[13], (_BYTE *)&a2[12].Ptr + 4, &v18, 4LL, 0LL);
          }
        }
        if ( (Ptr_high & 1) != 0 )
        {
          _InterlockedIncrement(&dword_140EF7C8C);
          guard_dispatch_icall_no_overrides(1LL, 0LL, a2[9].Count);
          if ( _InterlockedExchangeAdd(&dword_140EF7C8C, 0xFFFFFFFF) == 1 )
          {
            _InterlockedOr(v17, 0);
            if ( (_QWORD)xmmword_140EF7AF0 )
            {
              ExfUnblockPushLock((__int64)&xmmword_140EF7AF0, 0LL);
            }
          }
        }
        CmFcpReleaseUsageProviderSubscription((__int64)a2);
        return;
      }
    }
LABEL_28:
    __fastfail(3u);
  }
  CmFcManagerFlushFeatureUsage(v3, 1, (__int64)a2);
  v12 = KeGetCurrentThread();
  --v12->KernelApcDisable;
  v13 = KeAbPreAcquire((__int64)&stru_140EF78C8, 0LL, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF78C8, 0LL);
  v14 = v13;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF78C8, (char *)v13, (__int64)&stru_140EF78C8);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  v15 = a2->Count;
  if ( *(_EX_RUNDOWN_REF **)(a2->Count + 8) != a2 )
  {
    goto LABEL_28;
  }
  v16 = (_EX_RUNDOWN_REF **)a2[1].Count;
  if ( *v16 != a2 )
  {
    goto LABEL_28;
  }
  *v16 = (_EX_RUNDOWN_REF *)v15;
  *(_QWORD *)(v15 + 8) = v16;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF78C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF78C8);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EF78C8);
  KeLeaveCriticalRegion();
  CmpWorkItemRundown(a2 + 2);
  CmFcpManagerFreeUsageProviderSubscription((__int64)CmFcSystemManager, a2);
}
