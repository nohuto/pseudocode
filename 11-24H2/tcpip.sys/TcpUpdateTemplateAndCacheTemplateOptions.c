/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     CcmClientInitialize
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     TcpConvertCwndLevelToCwnd
 *     TcpTcbSelectDelAckParameters
 */

NTSTATUS __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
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
  NTSTATUS result; // eax
  __int64 v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+28h] [rbp-80h]
  int v16; // [rsp+30h] [rbp-78h]
  int v17; // [rsp+38h] [rbp-70h]
  int v18; // [rsp+40h] [rbp-68h]
  int v19; // [rsp+48h] [rbp-60h]
  int v20; // [rsp+50h] [rbp-58h]
  int v21; // [rsp+58h] [rbp-50h]
  int v22; // [rsp+68h] [rbp-40h]
  unsigned __int128 v23; // [rsp+70h] [rbp-38h] BYREF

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
      {
        v5 = 1;
      }
    }
    v6 = v3 | v5;
    *(_DWORD *)(a1 + 756) = v6;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402339C7 & 1) != 0 )
    {
      v23 = (unsigned __int64)a1;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v6 & 0xFFFFFF,
        (const GUID *)&v23,
        a1,
        v6 & 0xFFFFFF,
        L"Updating Template Automatic heuristic.");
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
  {
    *(_BYTE *)(a1 + 792) = v12 ^ (*((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 756) << 8) >> 8) + 12) ^ v12) & 7;
  }
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a1 + 176) * v10;
  CcmClientInitialize(a1);
  if ( (*(_BYTE *)(a1 + 792) & 7) == 4 && *(_WORD *)(a1 + 782) > 2u )
  {
    *(_WORD *)(a1 + 782) = 2;
    *(_DWORD *)(a1 + 196) = 2 * *(_DWORD *)(a1 + 176);
  }
  result = *(unsigned __int8 *)(a1 + 752);
  if ( (_BYTE)result == STATUS_WAIT_1 )
  {
    if ( *(_WORD *)(a1 + 782) > 4u )
    {
      *(_WORD *)(a1 + 782) = 4;
LABEL_30:
      result = *(_DWORD *)(a1 + 176) * *(unsigned __int16 *)(a1 + 782);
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
    result = STATUS_VALID_IMAGE_HASH;
    if ( *(_WORD *)(a1 + 778) != 300 && !*(_DWORD *)(a1 + 772) )
    {
      *(_DWORD *)(a1 + 772) = 18900;
    }
  }
  if ( *(_WORD *)(a1 + 812) )
  {
    *(_BYTE *)(a1 + 797) &= ~8u;
  }
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 804), (result & 0x80u) != 0) )
    {
      if ( (unk_1402339C3 & 0x10) != 0 )
      {
        v22 = (*(unsigned __int8 *)(a1 + 797) >> 3) & 1;
        v21 = *(unsigned __int8 *)(a1 + 787);
        v20 = *(unsigned __int16 *)(a1 + 784);
        v19 = *(unsigned __int8 *)(a1 + 788);
        v18 = *(_BYTE *)(a1 + 792) & 7;
        v17 = *(unsigned __int16 *)(a1 + 782);
        v16 = (*(unsigned __int8 *)(a1 + 796) >> 1) & 1;
        LODWORD(v15) = *(unsigned __int16 *)(a1 + 778);
        LODWORD(v14) = (int)(*(_DWORD *)(a1 + 756) << 8) >> 8;
        v23 = (unsigned __int64)a1;
        return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_TEMPLATE_PARAMETERS,
                 (const GUID *)&v23,
                 a1,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18,
                 v19,
                 v20,
                 v21,
                 1,
                 v22);
      }
    }
  }
  return result;
}
