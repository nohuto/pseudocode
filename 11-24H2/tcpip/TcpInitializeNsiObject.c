/*
 * XREFs of TcpInitializeNsiObject @ 0x14014A494
 * Callers:
 *     TcpInitializeAf @ 0x140155B50 (TcpInitializeAf.c)
 * Callees:
 *     TcpDefaultGlobalParameters @ 0x1401482DC (TcpDefaultGlobalParameters.c)
 *     TcpInitializeTemplates @ 0x14014A750 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalExParameters @ 0x14014C0C0 (TcpUpdateGlobalExParameters.c)
 *     TcpUpdateGlobalParameters @ 0x14014C1B8 (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalExParameters @ 0x14014C560 (TcpValidateGlobalExParameters.c)
 *     TcpValidateGlobalParameters @ 0x14014C5E8 (TcpValidateGlobalParameters.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  char v5; // al
  __int64 v6; // rcx
  __m128i si128; // xmm0
  __int64 v8; // r8
  _WORD v9[2]; // [rsp+60h] [rbp-9h] BYREF
  int v10; // [rsp+64h] [rbp-5h] BYREF
  int v11; // [rsp+68h] [rbp-1h] BYREF
  __m128i v12; // [rsp+70h] [rbp+7h] BYREF
  _OWORD v13[3]; // [rsp+80h] [rbp+17h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 192LL * MaximumProcessorCount, 1315988308LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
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
      v6 = 7LL;
    }
    else
    {
      v5 = 0;
      v6 = 0LL;
    }
    TcpGlobalDefaultTemplate = v6;
    LOBYTE(v6) = 1;
    byte_14022A2E5 = v5;
    TcpInitializeTemplates(v6);
    v10 = 0;
    v11 = 6;
    if ( (int)NsiGetAllParameters(0LL, qword_140233268, 27LL, &v11, 4, &v10, 4, 0LL, 0, 0LL, 0) >= 0 && v10 < 5 )
    {
      TcpGlobalDefaultTemplate = v10;
      TcpSupplementalRos = 1;
    }
  }
  v9[0] = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  v13[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v13[1] = v13[0];
  v13[2] = v13[0];
  if ( (int)NsiGetAllParameters(0LL, qword_140233268, 0LL, v9, 2, v13, 48, 0LL, 0, 0LL, 0) >= 0
    && (unsigned __int8)TcpValidateGlobalParameters(v13) )
  {
    TcpUpdateGlobalParameters(a1, v13);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_BYTE *)(a1 + 219) = TcpipIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 1000;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 4;
  *(_WORD *)(a1 + 220) = 257;
  *(_BYTE *)(a1 + 222) = 1;
  v12 = si128;
  if ( (int)NsiGetAllParameters(0LL, qword_140233268, 28LL, v9, 2, &v12, 16, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v12) )
    {
      LOBYTE(v8) = 1;
      TcpUpdateGlobalExParameters(a1, &v12, v8);
    }
  }
  return 0LL;
}
