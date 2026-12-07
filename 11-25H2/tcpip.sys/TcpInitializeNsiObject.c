/*
 * XREFs of TcpInitializeNsiObject
 * Callers:
 *     TcpInitializeAf
 * Callees:
 *     __security_check_cookie
 *     TcpDefaultGlobalParameters
 *     TcpInitializeTemplates
 *     TcpUpdateGlobalExParameters
 *     TcpUpdateGlobalParameters
 *     TcpValidateGlobalExParameters
 *     TcpValidateGlobalParameters
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  PVOID Pool2; // rax
  char v5; // al
  int v6; // ecx
  __m128i si128; // xmm0
  __int64 v8; // [rsp+20h] [rbp-49h]
  __int64 v9; // [rsp+20h] [rbp-49h]
  __int64 v10; // [rsp+30h] [rbp-39h]
  __int64 v11; // [rsp+30h] [rbp-39h]
  __int64 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+50h] [rbp-19h]
  _WORD v16[2]; // [rsp+60h] [rbp-9h] BYREF
  int v17; // [rsp+64h] [rbp-5h] BYREF
  int v18; // [rsp+68h] [rbp-1h] BYREF
  __m128i v19; // [rsp+70h] [rbp+7h] BYREF
  _OWORD v20[3]; // [rsp+80h] [rbp+17h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192LL * MaximumProcessorCount, 'NpcT');
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)(a1 + 136) = 4;
  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 148) = -1;
  *(_DWORD *)(a1 + 140) = 5;
  *(_BYTE *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    if ( TcpipIsServerSKU )
    {
      v5 = 1;
      v6 = 7;
    }
    else
    {
      v5 = 0;
      v6 = 0;
    }
    TcpGlobalDefaultTemplate = v6;
    byte_14022A2E5 = v5;
    TcpInitializeTemplates(1);
    LODWORD(v14) = 0;
    LODWORD(v12) = 0;
    LODWORD(v10) = 4;
    LODWORD(v8) = 4;
    v17 = 0;
    v18 = 6;
    if ( (int)NsiGetAllParameters(0LL, qword_140233148, 27LL, (__int64)&v18, v8, (__int64)&v17, v10, 0LL, v12, 0LL, v14) >= 0
      && v17 < 5 )
    {
      TcpGlobalDefaultTemplate = v17;
      TcpSupplementalRos = 1;
    }
  }
  v16[0] = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  LODWORD(v14) = 0;
  LODWORD(v12) = 0;
  LODWORD(v10) = 48;
  LODWORD(v8) = 2;
  v20[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v20[1] = v20[0];
  v20[2] = v20[0];
  if ( (int)NsiGetAllParameters(0LL, qword_140233148, 0LL, (__int64)v16, v8, (__int64)v20, v10, 0LL, v12, 0LL, v14) >= 0
    && TcpValidateGlobalParameters((__int64)v20) )
  {
    TcpUpdateGlobalParameters(a1, (__int64)v20);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  LODWORD(v15) = 0;
  LODWORD(v13) = 0;
  *(_BYTE *)(a1 + 219) = TcpipIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 1000;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  *(_BYTE *)(a1 + 222) = 1;
  LODWORD(v11) = 16;
  LODWORD(v9) = 2;
  v19 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_140233148, 28LL, (__int64)v16, v9, (__int64)&v19, v11, 0LL, v13, 0LL, v15) >= 0
    && TcpValidateGlobalExParameters((__int64)&v19) )
  {
    TcpUpdateGlobalExParameters(a1, (__int64)&v19, 1);
  }
  return 0LL;
}
