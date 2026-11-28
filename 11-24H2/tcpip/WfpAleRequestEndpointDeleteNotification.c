/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x14003EE30
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x14003F140 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x1400C190C (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        ULONG_PTR Signature,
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
  char v15; // cl
  void *v16; // rbp
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = 0LL;
  v9 = WfpAleAcquireEndpointContextFromHandle(Signature);
  v10 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"WfpAleAcquireEndpointContextFromHandle",
        v9);
    }
    v13 = v10;
    goto LABEL_19;
  }
  v11 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1313107009LL);
  if ( !Pool2 )
    v11 = WfpReportSysErrorAsNtStatus(v12, (int)"ExAllocatePool2", -1073741801);
  v13 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"WfpPoolAllocNonPaged",
        v11);
LABEL_23:
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0);
      return (unsigned int)v13;
    }
LABEL_19:
    if ( !v13 )
      return (unsigned int)v13;
    goto LABEL_23;
  }
  ObfReferenceObject(Object);
  Pool2[1] = Object;
  Pool2[2] = a3;
  Pool2[3] = a4;
  v18 = 0LL;
  v14 = 0LL;
  Pool2[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
  if ( gAleDebugEnabled )
  {
    v14 = WfpPoolAllocNonPaged(40LL, 1281715265LL, &v18);
    if ( !v14 )
      WfpStringCchCopyA("WfpAleRequestEndpointDeleteNotification", 40LL, v18);
  }
  KeAcquireInStackQueuedSpinLock(0LL, &LockHandle);
  while ( MEMORY[8] )
    ;
  v15 = gAleDebugEnabled;
  MEMORY[0x10] = KeGetCurrentThread();
  if ( gAleDebugEnabled == 1 && !v14 )
    MEMORY[0x18] = v18;
  v16 = 0LL;
  *Pool2 = MEMORY[0x270];
  MEMORY[0x270] = Pool2;
  MEMORY[0x10] = 0LL;
  if ( v15 == 1 )
  {
    v16 = (void *)MEMORY[0x18];
    MEMORY[0x18] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v16 )
    ExFreePoolWithTag(v16, 0);
  *a5 = Pool2[4];
  return (unsigned int)v13;
}
