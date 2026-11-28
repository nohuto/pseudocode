/*
 * XREFs of RLedbatUpdateDelaySample @ 0x14009F6E0
 * Callers:
 *     RLedbatDataReceive @ 0x14009F100 (RLedbatDataReceive.c)
 * Callees:
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x14009F920 (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall RLedbatUpdateDelaySample(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r10d
  unsigned int v4; // r8d
  unsigned int v5; // edx
  __int64 result; // rax
  __int64 v7; // r9
  int v8; // eax
  int v9; // [rsp+30h] [rbp-78h]
  int v10; // [rsp+38h] [rbp-70h]
  int v11; // [rsp+40h] [rbp-68h]
  int v12; // [rsp+48h] [rbp-60h]
  int v13; // [rsp+50h] [rbp-58h]
  int v14; // [rsp+58h] [rbp-50h]
  char v15; // [rsp+60h] [rbp-48h]
  int v16; // [rsp+70h] [rbp-38h]
  _QWORD v17[2]; // [rsp+80h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4LL * ((*(_BYTE *)(a1 + 64))++ & 3) + 68) = a2;
  v2 = *(_DWORD *)(a1 + 76);
  v3 = v2;
  v4 = *(_DWORD *)(a1 + 80);
  v5 = *(_DWORD *)(a1 + 68);
  if ( v2 >= v4 )
    v3 = *(_DWORD *)(a1 + 80);
  if ( v5 >= *(_DWORD *)(a1 + 72) )
    v5 = *(_DWORD *)(a1 + 72);
  if ( v5 >= v3 )
  {
    result = v4;
    if ( v2 < v4 )
      result = v2;
  }
  else
  {
    result = v5;
  }
  if ( (_DWORD)result )
  {
    if ( v5 >= v3 )
    {
      v5 = *(_DWORD *)(a1 + 80);
      if ( v2 < v4 )
        v5 = *(_DWORD *)(a1 + 76);
    }
  }
  else
  {
    v5 = 1;
  }
  v7 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 84) = v5;
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(v7 + 804), (result & 0x80u) != 0LL) )
    {
      if ( (byte_1402338A3 & 4) != 0 )
      {
        v16 = *(_DWORD *)(a1 + 60);
        v15 = *(_DWORD *)(a1 + 116);
        v14 = *(_DWORD *)(a1 + 56);
        v13 = *(_DWORD *)(a1 + 104);
        v12 = *(_DWORD *)(a1 + 100);
        v11 = *(_DWORD *)(a1 + 92);
        v10 = *(_DWORD *)(a1 + 112);
        v9 = *(_DWORD *)(a1 + 108);
        v8 = *(_DWORD *)(a1 + 96);
        v17[1] = 0LL;
        v17[0] = v7;
        return McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_RLEDBAT_STATE,
                 (unsigned int)v17,
                 v7,
                 5,
                 v8,
                 v9,
                 v10,
                 v11,
                 v12,
                 v13,
                 v14,
                 v15,
                 v5,
                 v16);
      }
    }
  }
  return result;
}
