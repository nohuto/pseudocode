/*
 * XREFs of ?Release@?$RESOURCE_LOCK@VDXGMONITOR@@@@IEAAXXZ
 * Callers:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?DetermineHdrPixelFormatFromColorSpace@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEAUHDXGMONITOR__@@@Z
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 */

void __fastcall RESOURCE_LOCK<DXGMONITOR>::Release(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v2 + 40));
    *a1 = 0LL;
  }
}
