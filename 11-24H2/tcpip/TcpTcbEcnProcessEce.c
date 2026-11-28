/*
 * XREFs of TcpTcbEcnProcessEce @ 0x1400A17D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400A18D4 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     CcmClientEcnEcho @ 0x14013F030 (CcmClientEcnEcho.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall TcpTcbEcnProcessEce(__int64 a1, int a2, unsigned __int8 a3)
{
  char v3; // di
  int v5; // eax
  _QWORD v7[2]; // [rsp+60h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(v5) = (a3 >> 6) & ((*(_DWORD *)(a1 + 808) & 0x400) != 0);
  if ( (_BYTE)v5 )
  {
    v5 = a2 - *(_DWORD *)(a1 + 820);
    if ( v5 > 0 )
    {
      LOBYTE(v5) = CcmClientEcnEcho(a1, (unsigned int)(a2 - *(_DWORD *)(a1 + 136)));
      ++*(_DWORD *)(a1 + 1156);
      if ( dword_140229424 )
      {
        if ( !TcpipTraceFiltersExist || (LOBYTE(v5) = *(_BYTE *)(a1 + 804), (v5 & 0x80u) != 0) )
        {
          if ( (byte_1402339C3 & 1) != 0 )
          {
            v7[0] = a1;
            v7[1] = 0LL;
            LOBYTE(v5) = McTemplateK0pqqqqqqq_EtwWriteTransfer(
                           (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&TCP_DATA_TRANSFER_ECN,
                           (unsigned int)v7,
                           a1,
                           *(_DWORD *)(a1 + 196),
                           *(_DWORD *)(a1 + 200),
                           *(_DWORD *)(a1 + 136),
                           *(_DWORD *)(a1 + 176),
                           v3,
                           0,
                           0);
          }
        }
      }
    }
  }
  return v5;
}
