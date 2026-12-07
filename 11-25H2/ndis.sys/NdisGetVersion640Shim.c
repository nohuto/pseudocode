/*
 * XREFs of ?NdisGetVersion640Shim@@YAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 NdisGetVersion640Shim(void)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_de660bc3d878310dfb6252d632ae88c1_Traceguids);
  }
  return 393256LL;
}
