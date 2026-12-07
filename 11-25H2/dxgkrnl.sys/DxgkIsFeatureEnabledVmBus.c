/*
 * XREFs of ?DxgkIsFeatureEnabledVmBus@@YAJPEAXW4_DXGK_FEATURE_ID@@PEAUDXGK_FEATURE_DESC@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callers:
 *     IsFeatureEnabledHost
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendIsFeatureEnabled@DXG_GUEST_GLOBAL_VMBUS@@QEAAJW4_DXGK_FEATURE_ID@@PEAUDXGK_FEATURE_DESC@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     ?VmBusSendIsFeatureEnabled@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJW4_DXGK_FEATURE_ID@@PEAUDXGK_FEATURE_DESC@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkIsFeatureEnabledVmBus(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  struct DXGGLOBAL *Global; // rax

  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x2Bu )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 1746;
    return 0LL;
  }
  if ( a1 )
  {
    if ( (unsigned int)Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledDeviceUsageNoInline()
      && !*(_BYTE *)(a1 + 209) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1757;
      return 0LL;
    }
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsFeatureEnabled(
             (struct DXG_VMBUS_CHANNEL_BASE *)(a1 + 4712),
             a2,
             a3,
             a4);
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    return DXG_GUEST_GLOBAL_VMBUS::VmBusSendIsFeatureEnabled(
             *((struct DXG_VMBUS_CHANNEL_BASE **)Global + 210),
             a2,
             a3,
             a4);
  }
}
