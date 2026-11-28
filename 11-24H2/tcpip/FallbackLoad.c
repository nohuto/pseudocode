/*
 * XREFs of FallbackLoad @ 0x1401868CC
 * Callers:
 *     IppPopulateNetworkTable @ 0x14017F890 (IppPopulateNetworkTable.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B555C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall FallbackLoad(int *a1, __int64 a2)
{
  int v2; // eax
  int v5; // eax
  int v6; // eax
  unsigned __int8 v7; // cl
  char result; // al
  char v9; // dl
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h]
  int v15; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  GUID v18; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 9);
  a1[3] = v2;
  if ( (_BYTE)v2 && dword_140229424 && byte_1402339CB < 0 )
  {
    v5 = a1[2];
    *(_QWORD *)v18.Data4 = 0LL;
    v15 = v5;
    v6 = *a1;
    *(_QWORD *)&v18.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      &v18,
      a1,
      v6,
      1,
      a1[4] & 1,
      v15,
      0,
      0);
  }
  v7 = *(_BYTE *)(a2 + 8);
  result = *((_BYTE *)a1 + 16);
  v9 = result ^ (result ^ (v7 >> 2)) & 1;
  *((_BYTE *)a1 + 16) = v9;
  if ( (v7 & 4) != 0 && dword_140229424 && (byte_1402339CC & 0x20) != 0 )
  {
    v10 = a1[2];
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a1;
    LODWORD(v17) = 0;
    LODWORD(v16) = 0;
    LODWORD(v14) = v10;
    LODWORD(v13) = v9 & 1;
    LODWORD(v12) = a1[3] != 0;
    LODWORD(v11) = *a1;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &FEATURE_FALLBACK_ENABLE,
             &v18,
             a1,
             v11,
             v12,
             v13,
             v14,
             v16,
             v17);
  }
  return result;
}
