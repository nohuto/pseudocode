/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400A1290
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpConvertCwndLevelToCwnd @ 0x1400378D8 (TcpConvertCwndLevelToCwnd.c)
 *     CcmClientInitialize @ 0x1400A1670 (CcmClientInitialize.c)
 *     TcpTcbSelectDelAckParameters @ 0x1400A18F0 (TcpTcbSelectDelAckParameters.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1400A19C4 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1401070AC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // ecx
  char v4; // r8
  int v5; // edx
  int v6; // edx
  char v7; // dl
  char v8; // cl
  char v9; // dl
  unsigned __int16 v10; // r8
  int v11; // eax
  char v12; // dl
  __int64 result; // rax
  _QWORD v14[2]; // [rsp+70h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 756);
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v3 = v2 & 0xFF000000;
    v4 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 212LL);
    if ( (*(_DWORD *)(a1 + 712) & 0xFFFFFFF8) >= 0x13880 )
    {
      v5 = v4 != 0 ? 4 : 0;
    }
    else
    {
      v5 = 3;
      if ( !v4 )
        v5 = 1;
    }
    v6 = v3 | v5;
    *(_DWORD *)(a1 + 756) = v6;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A7 & 1) != 0 )
    {
      v14[1] = 0LL;
      v14[0] = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v6 & 0xFFFFFF,
        (unsigned int)v14,
        a1,
        v6,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  v7 = *(_BYTE *)(a1 + 796);
  *(_WORD *)(a1 + 778) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8));
  v8 = v7 ^ (v7 ^ (2 * *((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8) + 16))) & 2;
  v9 = *(_BYTE *)(a1 + 797);
  *(_BYTE *)(a1 + 796) = v8;
  v10 = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8) + 2);
  *(_WORD *)(a1 + 782) = v10;
  v11 = *(unsigned __int8 *)(a1 + 786);
  *(_BYTE *)(a1 + 797) = v9 ^ (v9 ^ (8
                                   * *((_BYTE *)&TcpTemplates
                                     + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8)
                                     + 18))) & 8;
  if ( (_BYTE)v11 )
  {
    v10 = TcpConvertCwndLevelToCwnd(v11);
    *(_WORD *)(a1 + 782) = v10;
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    TcpTcbSelectDelAckParameters(a1);
    v10 = *(_WORD *)(a1 + 782);
  }
  v12 = *(_BYTE *)(a1 + 792);
  if ( (v12 & 7) == 0 )
    *(_BYTE *)(a1 + 792) = v12 ^ (*((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8) + 12) ^ v12) & 7;
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a1 + 176) * v10;
  CcmClientInitialize(a1);
  if ( (*(_BYTE *)(a1 + 792) & 7) == 4 && *(_WORD *)(a1 + 782) > 2u )
  {
    *(_WORD *)(a1 + 782) = 2;
    *(_DWORD *)(a1 + 196) = 2 * *(_DWORD *)(a1 + 176);
  }
  result = *(unsigned __int8 *)(a1 + 752);
  if ( (_BYTE)result == 1 )
  {
    if ( *(_WORD *)(a1 + 782) > 4u )
    {
      *(_WORD *)(a1 + 782) = 4;
LABEL_30:
      result = *(_DWORD *)(a1 + 176) * (unsigned int)*(unsigned __int16 *)(a1 + 782);
      *(_DWORD *)(a1 + 196) = result;
    }
  }
  else if ( (unsigned __int8)result >= 2u && *(_WORD *)(a1 + 782) > 1u )
  {
    *(_WORD *)(a1 + 782) = 1;
    goto LABEL_30;
  }
  if ( *(_BYTE *)(a1 + 788) == 5 )
  {
    result = 300LL;
    if ( *(_WORD *)(a1 + 778) != 300 && !*(_DWORD *)(a1 + 772) )
      *(_DWORD *)(a1 + 772) = 18900;
  }
  if ( *(_WORD *)(a1 + 812) )
    *(_BYTE *)(a1 + 797) &= ~8u;
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 804), (result & 0x80u) != 0LL) )
    {
      if ( (byte_1402338A3 & 0x10) != 0 )
        return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                 (unsigned int)v14,
                 a1,
                 *(_DWORD *)(a1 + 756),
                 *(_WORD *)(a1 + 778),
                 (*(_BYTE *)(a1 + 796) & 2) != 0,
                 *(_WORD *)(a1 + 782),
                 *(_BYTE *)(a1 + 792) & 7,
                 *(_BYTE *)(a1 + 788),
                 *(_WORD *)(a1 + 784),
                 *(_BYTE *)(a1 + 787),
                 1,
                 (*(unsigned __int8 *)(a1 + 797) >> 3) & 1,
                 a1,
                 0LL);
    }
  }
  return result;
}
