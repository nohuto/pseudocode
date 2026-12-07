/*
 * XREFs of TcpTcbEcnProcessEce
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     CcmClientEcnEcho
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 */

void __fastcall TcpTcbEcnProcessEce(__int64 a1, int a2, unsigned __int8 a3)
{
  int v5; // [rsp+20h] [rbp-68h]
  int v6; // [rsp+28h] [rbp-60h]
  int v7; // [rsp+30h] [rbp-58h]
  int v8; // [rsp+38h] [rbp-50h]
  int v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+48h] [rbp-40h]
  int v11; // [rsp+50h] [rbp-38h]
  GUID v12; // [rsp+60h] [rbp-28h] BYREF

  if ( ((a3 >> 6) & ((*(_DWORD *)(a1 + 808) & 0x400) != 0)) != 0 && a2 - *(_DWORD *)(a1 + 820) > 0 )
  {
    CcmClientEcnEcho(a1, a2 - *(_DWORD *)(a1 + 136));
    ++*(_DWORD *)(a1 + 1156);
    if ( dword_140229424 )
    {
      if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C3 & 1) != 0 )
      {
        *(_QWORD *)&v12.Data1 = a1;
        v11 = 0;
        v10 = 0;
        *(_QWORD *)v12.Data4 = 0LL;
        v9 = a2;
        v8 = *(_DWORD *)(a1 + 176);
        v7 = *(_DWORD *)(a1 + 136);
        v6 = *(_DWORD *)(a1 + 200);
        v5 = *(_DWORD *)(a1 + 196);
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_ECN,
          &v12,
          a1,
          v5,
          v6,
          v7,
          v8,
          v9,
          v10,
          v11);
      }
    }
  }
}
