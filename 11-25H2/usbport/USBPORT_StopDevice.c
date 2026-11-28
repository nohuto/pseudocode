/*
 * XREFs of USBPORT_StopDevice @ 0x18002C224
 * Callers:
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     MPf_StopController @ 0x180028AF8 (MPf_StopController.c)
 *     MPf_StopControllerWithInterrupts @ 0x180028B5C (MPf_StopControllerWithInterrupts.c)
 *     USBPORT_Xdpc_Disable @ 0x180029114 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x180029DF8 (USBPORT_FreeControllerCommonBuffers.c)
 *     USBPORT_StopDM_Timer @ 0x180031BA0 (USBPORT_StopDM_Timer.c)
 *     USBPORT_DisableDeviceInterface @ 0x1800333B8 (USBPORT_DisableDeviceInterface.c)
 *     USBPORT_FlushCachedRegistryKeys @ 0x180033548 (USBPORT_FlushCachedRegistryKeys.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003AA10 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003C4C8 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_DeregisterUSB1fdo @ 0x18003E930 (USBPORT_DeregisterUSB1fdo.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_StopDevice(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rdi
  void *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  void *v7; // rbx
  KIRQL v8; // al
  int *v9; // rbx
  int *v10; // rbx
  char v11; // bl
  KIRQL v12; // al
  void *v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // eax
  PVOID *v20; // rbx
  __int64 v21; // rbp
  _BYTE *v22; // rbx
  void *v23; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v3 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v3 + 5) )
  {
    v4 = *((_QWORD *)v3 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v3 + 6) & *((_DWORD *)v3 + 8));
    *(_DWORD *)v4 = 1148220531;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  USBPORT_FlushCachedRegistryKeys(DeviceObject);
  v5 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    USBPORT_RootHub_RemoveDevice(DeviceObject, v5);
    USBPORT_DerefRootHubPdo((__int64)DeviceObject, v6, 6);
  }
  USBPORT_AbortAllTransfersAndCloseAllPipes(DeviceObject);
  v7 = DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 584);
  KeReleaseSpinLock((PKSPIN_LOCK)v7 + 584, v8);
  v9 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F444648u);
  Object[0] = v9 + 1102;
  Object[1] = v9 + 1112;
  KeWaitForMultipleObjects(2u, Object, WaitAll, Executive, 0, 0, 0LL, 0LL);
  if ( (DeviceExtension[1324] & 1) != 0 && (DeviceExtension[1328] & 0x10) == 0 )
    MPf_StopControllerWithInterrupts((__int64)DeviceExtension);
  v10 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v10, *v10, 0x4F444648u);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 636));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 750));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 864));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 978));
  if ( (*((_DWORD *)DeviceExtension + 331) & 1) != 0 )
  {
    v11 = 1;
    if ( (DeviceExtension[1896] & 4) != 0 && (DeviceExtension[1328] & 1) != 0 )
      USBPORT_MpInterrupts(DeviceObject, 0LL);
    *((_DWORD *)DeviceExtension + 331) &= ~1u;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
    if ( (*((_DWORD *)DeviceExtension + 332) & 0x10) != 0 )
    {
      *((_DWORD *)DeviceExtension + 333) |= 2u;
      v11 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v12);
    MPf_StopController((__int64)DeviceExtension, v11);
  }
  USBPORT_StopDM_Timer(DeviceObject);
  if ( (*((_DWORD *)DeviceExtension + 332) & 1) != 0 )
  {
    IoDisconnectInterrupt(*((PKINTERRUPT *)DeviceExtension + 236));
    v13 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v13 + 5) )
    {
      v14 = *((_QWORD *)v13 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v13 + 6) & *((_DWORD *)v13 + 8));
      *(_DWORD *)v14 = 1682132809;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    *((_DWORD *)DeviceExtension + 332) &= ~1u;
    *((_QWORD *)DeviceExtension + 236) = 0LL;
    *((_QWORD *)DeviceExtension + 241) = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 470) == -1 )
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 730, 1);
  }
  v15 = *((_DWORD *)DeviceExtension + 332);
  if ( (v15 & 0x800) != 0 )
  {
    *((_DWORD *)DeviceExtension + 332) = v15 & 0xFFFFF7FF;
    USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 76, 1);
    KeWaitForSingleObject(DeviceExtension + 664, Executive, 0, 0, 0LL);
  }
  v16 = (void *)*((_QWORD *)DeviceExtension + 242);
  if ( v16 && (*((_DWORD *)DeviceExtension + 474) & 0xA) != 0 )
  {
    MmUnmapIoSpace(v16, *((unsigned int *)DeviceExtension + 486));
    *((_QWORD *)DeviceExtension + 242) = 0LL;
    *((_DWORD *)DeviceExtension + 486) = 0;
  }
  USBPORT_FreeControllerCommonBuffers((__int64)DeviceObject);
  v17 = *((_QWORD *)DeviceExtension + 268);
  if ( v17 )
  {
    if ( v17 != *((_QWORD *)DeviceExtension + 266) )
      (*(void (**)(void))(*(_QWORD *)(v17 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 268) = 0LL;
  }
  v18 = *((_QWORD *)DeviceExtension + 266);
  if ( v18 )
  {
    (*(void (**)(void))(*(_QWORD *)(v18 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 266) = 0LL;
  }
  v19 = *((_DWORD *)DeviceExtension + 332);
  if ( (v19 & 8) != 0 )
  {
    IoDeleteSymbolicLink((PUNICODE_STRING)DeviceExtension + 145);
    RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 145);
    v19 = *((_DWORD *)DeviceExtension + 332) & 0xFFFFFFF7;
    *((_DWORD *)DeviceExtension + 332) = v19;
  }
  if ( (v19 & 0x4000) != 0 )
  {
    ExFreePoolWithTag(*((PVOID *)DeviceExtension + 135), 0x70627375u);
    *((_DWORD *)DeviceExtension + 332) &= ~0x4000u;
    *((_QWORD *)DeviceExtension + 135) = 0LL;
  }
  USBPORT_DisableDeviceInterface(DeviceExtension);
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x200) != 0 )
    USBPORT_DeregisterUSB1fdo(DeviceObject);
  if ( *((_WORD *)DeviceExtension + 688) == 64 )
  {
    (*((void (__fastcall **)(_QWORD))DeviceExtension + 175))(*((_QWORD *)DeviceExtension + 173));
    memset(DeviceExtension + 1376, 0, 0x40uLL);
  }
  v20 = (PVOID *)(DeviceExtension + 992);
  v21 = 2LL;
  do
  {
    if ( *v20 )
    {
      ExFreePoolWithTag(*v20, 0);
      *v20 = 0LL;
    }
    ++v20;
    --v21;
  }
  while ( v21 );
  v22 = DeviceObject->DeviceExtension;
  if ( IoWMIRegistrationControl(DeviceObject, 2u) >= 0 )
    v22[5778] = 0;
  v23 = (void *)*((_QWORD *)DeviceExtension + 189);
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0x70627375u);
    *((_QWORD *)DeviceExtension + 189) = 0LL;
  }
  return 0LL;
}
