/*
 * XREFs of FdoRemoveDevice @ 0x14002986C
 * Callers:
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 * Callees:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     FreeParentFDOResources @ 0x140029920 (FreeParentFDOResources.c)
 */

__int64 __fastcall FdoRemoveDevice(__int64 a1, _IRP *a2)
{
  unsigned __int32 v4; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 1376),
      4u,
      2u,
      0x29u,
      (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids,
      *(_QWORD *)(a1 + 32),
      a2);
  PrepareParentFDOForRemove(a1, a2);
  a2->IoStatus.Status = 0;
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  v4 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 + 40));
  FreeParentFDOResources(a1);
  return v4;
}
