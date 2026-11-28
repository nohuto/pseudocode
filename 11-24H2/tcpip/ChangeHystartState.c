/*
 * XREFs of ChangeHystartState @ 0x1400B5380
 * Callers:
 *     CubicCumulativeAck @ 0x1400AF170 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     CubicEnterLossRecovery @ 0x140100FC0 (CubicEnterLossRecovery.c)
 *     CubicTimeout @ 0x14011090C (CubicTimeout.c)
 *     CubicEcnEcho @ 0x140154F64 (CubicEcnEcho.c)
 * Callees:
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x140132630 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall ChangeHystartState(__int64 a1, __int16 a2, int a3, char a4)
{
  __int64 v6; // r9
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = a1 - 208;
  switch ( a2 )
  {
    case 0:
      goto LABEL_2;
    case 1:
      *(_DWORD *)(v6 + 1148) = a3;
      break;
    case 2:
LABEL_2:
      *(_DWORD *)(a1 + 48) = 1;
      break;
  }
  if ( *(_WORD *)(a1 + 36) != a2 )
  {
    if ( dword_140229424 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(v6 + 804), (result & 0x80u) != 0LL) )
      {
        result = (unsigned __int8)byte_1402339C2;
        if ( byte_1402339C2 < 0 )
        {
          v9[1] = 0LL;
          v9[0] = a1 - 208;
          result = McTemplateK0phqq_EtwWriteTransfer(
                     (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                     a2,
                     (unsigned int)v9,
                     v6,
                     a2,
                     a3,
                     a4);
        }
      }
    }
  }
  *(_WORD *)(a1 + 36) = a2;
  return result;
}
