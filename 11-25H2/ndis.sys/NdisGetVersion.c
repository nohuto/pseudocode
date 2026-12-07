/*
 * XREFs of NdisGetVersion
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_SF_D
 */

UINT NdisGetVersion(void)
{
  int v1; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v1 = 393305;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_62bb86a69834379a64d7ef1de53e7034_Traceguids,
      v1);
  }
  return 393305;
}
