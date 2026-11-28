/*
 * XREFs of RLedbatEtwEvent @ 0x14009F830
 * Callers:
 *     RLedbatDataReceive @ 0x14009F100 (RLedbatDataReceive.c)
 * Callees:
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x14009F920 (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall RLedbatEtwEvent(__int64 a1, char a2)
{
  __int64 v2; // r9
  int v3; // eax
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp-78h]
  int v6; // [rsp+38h] [rbp-70h]
  int v7; // [rsp+40h] [rbp-68h]
  int v8; // [rsp+48h] [rbp-60h]
  int v9; // [rsp+50h] [rbp-58h]
  int v10; // [rsp+58h] [rbp-50h]
  int v11; // [rsp+60h] [rbp-48h]
  int v12; // [rsp+68h] [rbp-40h]
  int v13; // [rsp+70h] [rbp-38h]
  _QWORD v14[2]; // [rsp+80h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 120);
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(v2 + 804), (result & 0x80u) != 0LL) )
    {
      if ( (byte_1402338A3 & 4) != 0 )
      {
        v13 = *(_DWORD *)(a1 + 60);
        v12 = *(_DWORD *)(a1 + 84);
        v11 = *(_DWORD *)(a1 + 116);
        v10 = *(_DWORD *)(a1 + 56);
        v9 = *(_DWORD *)(a1 + 104);
        v8 = *(_DWORD *)(a1 + 100);
        v7 = *(_DWORD *)(a1 + 92);
        v6 = *(_DWORD *)(a1 + 112);
        v5 = *(_DWORD *)(a1 + 108);
        v3 = *(_DWORD *)(a1 + 96);
        v14[1] = 0LL;
        v14[0] = v2;
        return McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_RLEDBAT_STATE,
                 (unsigned int)v14,
                 v2,
                 a2,
                 v3,
                 v5,
                 v6,
                 v7,
                 v8,
                 v9,
                 v10,
                 v11,
                 v12,
                 v13);
      }
    }
  }
  return result;
}
