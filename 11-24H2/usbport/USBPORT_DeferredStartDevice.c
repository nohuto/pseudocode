/*
 * XREFs of USBPORT_DeferredStartDevice @ 0x18003328C
 * Callers:
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 *     USBPORT_GetResources @ 0x180033BB0 (USBPORT_GetResources.c)
 */

__int64 __fastcall USBPORT_DeferredStartDevice(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  unsigned int *DeviceExtension; // rsi
  int Resources; // r8d
  char *v5; // rbx
  int v6; // edx
  _LIST_ENTRY *v7; // rcx
  void *v8; // rdx
  __int64 v9; // rcx

  DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
  Resources = USBPORT_GetResources(DeviceObject, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL), DeviceExtension + 474);
  if ( Resources >= 0 )
  {
    Resources = USBPORT_StartDevice(DeviceObject, DeviceExtension + 474);
    if ( Resources >= 0 )
    {
      v5 = (char *)DeviceObject->DeviceExtension;
      v6 = *(_DWORD *)v5;
      if ( (DeviceExtension[330] & 0x10) != 0 )
      {
        USBPORT_AssertSig((ULONG_PTR)v5, v6, 0x4F444648u);
        v7 = (_LIST_ENTRY *)&USBPORT_USB2fdoList;
      }
      else
      {
        USBPORT_AssertSig((ULONG_PTR)v5, v6, 0x4F444648u);
        v7 = &USBPORT_USB1fdoList;
      }
      *((_DWORD *)v5 + 332) |= 0x200u;
      ExInterlockedInsertTailList(v7, (PLIST_ENTRY)(v5 + 5272), &USBPORT_GlobalsSpinLock);
      Resources = 0;
    }
  }
  v8 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v8 + 5) )
  {
    v9 = *((_QWORD *)v8 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v8 + 6) & *((_DWORD *)v8 + 8));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_DWORD *)v9 = 1414751844;
    *(_QWORD *)(v9 + 24) = Resources;
  }
  return (unsigned int)Resources;
}
