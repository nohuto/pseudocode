/*
 * XREFs of NdisCompleteUnbindAdapterEx
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisCompleteUnbindAdapterEx(NDIS_HANDLE UnbindContext)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x49u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      UnbindContext);
  }
  *((_DWORD *)UnbindContext + 22) = 0;
  KeSetEvent((PRKEVENT)UnbindContext + 4, 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x4Au,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      UnbindContext);
  }
}
