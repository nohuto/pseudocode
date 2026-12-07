/*
 * XREFs of NdisLWMDeregisterMiniportDriver
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisInternalDeregisterMiniportDriver@@YAXPEAX@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisLWMDeregisterMiniportDriver(struct _NDIS_M_DRIVER_BLOCK *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x88u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      a1);
  }
  if ( SLOBYTE(a1->Flags) >= 0 )
  {
    ndisBugCheckEx(0x29uLL, 1uLL, (ULONG_PTR)a1, 0LL);
  }
  ndisInternalDeregisterMiniportDriver(a1);
  ExFreePoolWithTag(a1, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x89u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids);
  }
}
