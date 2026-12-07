/*
 * XREFs of ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 * Callers:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

__int64 DxgIsRemoteSessionUsingWddmMonitors(void)
{
  struct DXGPROCESS *Current; // rax
  __int64 v1; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    return 0LL;
  }
  v1 = *((_QWORD *)Current + 11);
  if ( !v1 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(v1 + 240))(0LL, 0LL, &v3);
  return v3;
}
