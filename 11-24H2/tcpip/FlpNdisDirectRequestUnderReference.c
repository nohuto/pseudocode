/*
 * XREFs of FlpNdisDirectRequestUnderReference @ 0x140117534
 * Callers:
 *     FlpNdisDirectRequest @ 0x14011748C (FlpNdisDirectRequest.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall FlpNdisDirectRequestUnderReference(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  void *v11; // rcx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  v11 = *(void **)(a1 + 1200);
  *(_QWORD *)&OidRequest[40] = a6;
  *(_DWORD *)&OidRequest[48] = a7;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = 1;
  *(_DWORD *)&OidRequest[32] = a4;
  v12 = NdisDirectOidRequest(v11, (PNDIS_OID_REQUEST)OidRequest);
  if ( v12 == 259 )
  {
    if ( !a5 )
    {
      NdisCancelDirectOidRequest(*(NDIS_HANDLE *)(a1 + 1200), OidRequest);
      v12 = -1073741267;
      goto LABEL_12;
    }
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(_DWORD *)&OidRequest[272];
  }
  if ( v12 == -1073676268 || v12 == -1073676266 )
  {
    if ( a8 )
      *a8 = *(_DWORD *)&OidRequest[56];
    v12 = -1073676266;
  }
  else if ( v12 == -1073676265 )
  {
    v12 = -1073741637;
  }
LABEL_12:
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 && (byte_1402339CD & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_OID_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a4,
      v13);
  return v14;
}
