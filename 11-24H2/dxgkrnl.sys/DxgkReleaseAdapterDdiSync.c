/*
 * XREFs of DxgkReleaseAdapterDdiSync
 * Callers:
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiGetMonitorDescriptor
 *     DpiGetWholeMonitorDescriptor
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 *     DpiPdoGetDeviceDescriptor
 *     DpiPdoIsChildConnected
 *     DpiPdoSetDevicePower
 *     DpiQueryDisplayIDDescriptor
 * Callees:
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReleaseAdapterDdiSync(DXGADAPTER *a1)
{
  if ( a1 )
  {
    DXGADAPTER::ReleaseDdiSync(a1);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 460;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
