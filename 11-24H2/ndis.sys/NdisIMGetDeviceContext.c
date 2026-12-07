/*
 * XREFs of NdisIMGetDeviceContext
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

NDIS_HANDLE __stdcall NdisIMGetDeviceContext(NDIS_HANDLE MiniportAdapterHandle)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x38u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      MiniportAdapterHandle);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x39u,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        MiniportAdapterHandle,
        *((_QWORD *)MiniportAdapterHandle + 247));
    }
  }
  return (NDIS_HANDLE)*((_QWORD *)MiniportAdapterHandle + 247);
}
