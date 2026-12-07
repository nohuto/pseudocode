/*
 * XREFs of NdisOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_dDq
 *     WPP_RECORDER_SF_Dqq
 */

NDIS_STATUS __stdcall NdisOidRequest(NDIS_HANDLE NdisBindingHandle, PNDIS_OID_REQUEST OidRequest)
{
  __int64 v2; // r8
  __int64 v3; // r9
  NDIS_OID Oid; // esi
  NDIS_STATUS result; // eax
  NDIS_STATUS v8; // edi
  int MessageGuid; // [rsp+20h] [rbp-28h]
  char v10[4]; // [rsp+28h] [rbp-20h]
  char v11[8]; // [rsp+30h] [rbp-18h]

  Oid = OidRequest->DATA.QUERY_INFORMATION.Oid;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)&v11[4] = HIDWORD(NdisBindingHandle);
    WPP_RECORDER_SF_Dqq(WPP_GLOBAL_Control->AutoLogContext, (__int64)OidRequest, v2, v3, MessageGuid);
  }
  result = (*((__int64 (__fastcall **)(NDIS_HANDLE, PNDIS_OID_REQUEST))NdisBindingHandle + 24))(
             NdisBindingHandle,
             OidRequest);
  v8 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = Oid;
    *(_DWORD *)v10 = result;
    WPP_RECORDER_SF_dDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      *(_DWORD *)v10,
      *(_QWORD *)v11,
      OidRequest);
    return v8;
  }
  return result;
}
