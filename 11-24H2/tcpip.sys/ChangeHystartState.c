/*
 * XREFs of ChangeHystartState
 * Callers:
 *     CubicCumulativeAck
 *     CubicEcnEcho
 *     CubicEnterLossRecovery
 *     CubicTimeout
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0phqq_EtwWriteTransfer
 */

NTSTATUS __fastcall ChangeHystartState(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // di
  __int64 v4; // r9
  NTSTATUS result; // eax
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 - 208;
  if ( !(_WORD)a2 )
  {
    goto LABEL_2;
  }
  if ( (unsigned __int16)a2 == 1 )
  {
    *(_DWORD *)(v4 + 1148) = a3;
    goto LABEL_3;
  }
  if ( (unsigned __int16)a2 == 2 )
  {
LABEL_2:
    *(_DWORD *)(a1 + 48) = 1;
  }
LABEL_3:
  if ( *(_WORD *)(a1 + 36) != (_WORD)a2 )
  {
    if ( dword_140229424 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(v4 + 804), (result & 0x80u) != 0) )
      {
        result = unk_1402339C2;
        if ( unk_1402339C2 < 0 )
        {
          *(_QWORD *)v7.Data4 = 0LL;
          *(_QWORD *)&v7.Data1 = a1 - 208;
          result = McTemplateK0phqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v7);
        }
      }
    }
  }
  *(_WORD *)(a1 + 36) = v3;
  return result;
}
