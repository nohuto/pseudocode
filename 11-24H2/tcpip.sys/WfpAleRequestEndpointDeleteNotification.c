/*
 * XREFs of WfpAleRequestEndpointDeleteNotification
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpointContextFromHandle
 *     WfpAleDereferenceEndpoint
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        _LIST_ENTRY *Signature,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *Pool2; // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbp
  PKSPIN_LOCK v15; // rdi
  PKSPIN_LOCK v16; // rdi
  char v17; // cl
  void *v18; // rbp
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-48h] BYREF
  _BYTE *v21; // [rsp+38h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  SpinLock = 0LL;
  Pool2 = 0LL;
  v9 = WfpAleAcquireEndpointContextFromHandle(Signature, &SpinLock);
  v10 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAleAcquireEndpointContextFromHandle",
        v9);
    }
    v13 = v10;
    goto LABEL_19;
  }
  v11 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'NDlA');
  if ( !Pool2 )
  {
    v11 = WfpReportSysErrorAsNtStatus(v12, "ExAllocatePool2", -1073741801);
  }
  v13 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpPoolAllocNonPaged",
        v11);
      goto LABEL_26;
    }
LABEL_19:
    if ( !v13 )
    {
LABEL_20:
      v16 = SpinLock;
      goto LABEL_21;
    }
LABEL_26:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    goto LABEL_20;
  }
  ObfReferenceObject(Object);
  Pool2[1] = Object;
  Pool2[2] = a3;
  Pool2[3] = a4;
  v21 = 0LL;
  v14 = 0LL;
  Pool2[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
  if ( gAleDebugEnabled )
  {
    v14 = WfpPoolAllocNonPaged(0x28uLL, 'LelA', &v21);
    if ( !v14 )
    {
      WfpStringCchCopyA((__int64)"WfpAleRequestEndpointDeleteNotification", 0x28uLL, v21);
    }
  }
  v15 = SpinLock;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)v15 + 2) )
  {
    ;
  }
  v16 = SpinLock;
  v17 = gAleDebugEnabled;
  SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v17 == 1 && !v14 )
  {
    v16[3] = (KSPIN_LOCK)v21;
  }
  v18 = 0LL;
  *Pool2 = v16[78];
  v16[78] = (KSPIN_LOCK)Pool2;
  v16[2] = 0LL;
  if ( v17 == 1 )
  {
    v18 = (void *)v16[3];
    v16[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  *a5 = Pool2[4];
LABEL_21:
  if ( v16 )
  {
    WfpAleDereferenceEndpoint((__int64)v16, 15);
  }
  return (unsigned int)v13;
}
