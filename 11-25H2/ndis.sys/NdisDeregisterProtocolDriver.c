/*
 * XREFs of NdisDeregisterProtocolDriver
 * Callers:
 *     <none>
 * Callees:
 *     NdisDeregisterProtocol
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qZ
 */

void __stdcall NdisDeregisterProtocolDriver(NDIS_HANDLE NdisProtocolHandle)
{
  __int64 v1; // rdx
  int v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v1,
      0xDu,
      0xEu,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      (char)NdisProtocolHandle,
      (unsigned __int16 *)NdisProtocolHandle + 36);
  }
  NdisDeregisterProtocol(&v3, (_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xFu,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      NdisProtocolHandle);
  }
}
