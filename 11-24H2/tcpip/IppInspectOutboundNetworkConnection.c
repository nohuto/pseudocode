/*
 * XREFs of IppInspectOutboundNetworkConnection @ 0x14011E620
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 * Callees:
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppInspectOutboundNetworkConnection(
        PKSPIN_LOCK SpinLock,
        int a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        char a9,
        char *a10)
{
  __int64 *v12; // rax
  __int64 result; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v29[17]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v29, 0, 0x108uLL);
  v28 = 0LL;
  memset(a10, 0, 0x108uLL);
  if ( a2 == 58 || a2 == 1 )
  {
    BYTE4(v28) = a8;
    BYTE5(v28) = a9;
    v12 = &v28;
  }
  else
  {
    v12 = 0LL;
  }
  result = WfpTlShimInspectOutboundNetworkConnection(SpinLock, a5, a6, a7, (__int64)v12, v29);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)&v29[16] )
      *(_QWORD *)a10 = *(_QWORD *)&v29[16];
    if ( LOWORD(v29[0]) )
    {
      v14 = v29[1];
      *(_OWORD *)(a10 + 136) = v29[0];
      v15 = v29[2];
      *(_OWORD *)(a10 + 152) = v14;
      v16 = v29[3];
      *(_OWORD *)(a10 + 168) = v15;
      v17 = v29[4];
      *(_OWORD *)(a10 + 184) = v16;
      v18 = v29[5];
      *(_OWORD *)(a10 + 200) = v17;
      v19 = v29[6];
      *(_OWORD *)(a10 + 216) = v18;
      v20 = v29[7];
      *(_OWORD *)(a10 + 232) = v19;
      *(_OWORD *)(a10 + 248) = v20;
    }
    if ( LOWORD(v29[8]) )
    {
      v21 = v29[9];
      *(_OWORD *)(a10 + 8) = v29[8];
      v22 = v29[10];
      *(_OWORD *)(a10 + 24) = v21;
      v23 = v29[11];
      *(_OWORD *)(a10 + 40) = v22;
      v24 = v29[12];
      *(_OWORD *)(a10 + 56) = v23;
      v25 = v29[13];
      *(_OWORD *)(a10 + 72) = v24;
      v26 = v29[14];
      *(_OWORD *)(a10 + 88) = v25;
      v27 = v29[15];
      *(_OWORD *)(a10 + 104) = v26;
      *(_OWORD *)(a10 + 120) = v27;
    }
  }
  return result;
}
