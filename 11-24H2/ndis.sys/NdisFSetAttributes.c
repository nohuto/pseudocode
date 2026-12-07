/*
 * XREFs of NdisFSetAttributes
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisSetupLwfMiniportHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

NDIS_STATUS __stdcall NdisFSetAttributes(
        NDIS_HANDLE NdisFilterHandle,
        NDIS_HANDLE FilterModuleContext,
        PNDIS_FILTER_ATTRIBUTES FilterAttributes)
{
  struct _NDIS_MINIPORT_BLOCK *v3; // rbp
  KIRQL v6; // al
  KIRQL v7; // di

  v3 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisFilterHandle + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x21u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      NdisFilterHandle);
  }
  *((_QWORD *)NdisFilterHandle + 3) = FilterModuleContext;
  v6 = KeAcquireSpinLockRaiseToDpc(&v3->Lock);
  v3->MiniportThread = KeGetCurrentThread();
  v7 = v6;
  ndisSetupLwfMiniportHandlers(v3);
  v3->MiniportThread = 0LL;
  KeReleaseSpinLock(&v3->Lock, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x22u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      NdisFilterHandle);
  }
  return 0;
}
