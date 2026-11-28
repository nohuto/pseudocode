/*
 * XREFs of NtfsGetStatisticsEx @ 0x1402A72F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  _WORD *v5; // r14
  unsigned int v6; // esi
  unsigned int v7; // ebx
  _WORD *PoolWithTag; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned int i; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v17[7]; // [rsp+60h] [rbp-38h] BYREF
  signed int v18; // [rsp+A8h] [rbp+10h]
  __int64 v19; // [rsp+B0h] [rbp+18h] BYREF
  _WORD *v20; // [rsp+B8h] [rbp+20h]

  v19 = 0LL;
  v4 = a2[23];
  v5 = (_WORD *)a2[3];
  v6 = *(_DWORD *)(v4 + 8);
  if ( v6 >= 0x68 )
  {
    if ( v6 >= 0x2C0 )
    {
      v6 = 704;
      PoolWithTag = (_WORD *)a2[3];
      v20 = PoolWithTag;
      v18 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2C0uLL, 0x6646744Eu);
      v20 = PoolWithTag;
      v18 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v19, v17, &v16, &v15, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121E0Fu);
      v18 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x2C0uLL);
      v10 = v19;
      v11 = *(_QWORD *)(v19 + 808);
      *PoolWithTag = *(_WORD *)v11;
      PoolWithTag[1] = *(_WORD *)(v11 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v11 + 4);
      for ( i = 0; i < NtfsNumberProcessors; ++i )
      {
        v13 = 704LL * i;
        v14 = *(_QWORD *)(v10 + 808);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(v13 + v14 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(v13 + v14 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(v13 + v14 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(v13 + v14 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(v13 + v14 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(v13 + v14 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(v13 + v14 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(v13 + v14 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(v13 + v14 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(v13 + v14 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(v13 + v14 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(v13 + v14 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(v13 + v14 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(v13 + v14 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(v13 + v14 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(v13 + v14 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(v13 + v14 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(v13 + v14 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(v13 + v14 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(v13 + v14 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(v13 + v14 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(v13 + v14 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(v13 + v14 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(v13 + v14 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(v13 + v14 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(v13 + v14 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(v13 + v14 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(v13 + v14 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(v13 + v14 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(v13 + v14 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(v13 + v14 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(v13 + v14 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(v13 + v14 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(v13 + v14 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(v13 + v14 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(v13 + v14 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(v13 + v14 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(v13 + v14 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(v13 + v14 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(v13 + v14 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(v13 + v14 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(v13 + v14 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(v13 + v14 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(v13 + v14 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(v13 + v14 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(v13 + v14 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(v13 + v14 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(v13 + v14 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(v13 + v14 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(v13 + v14 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(v13 + v14 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(v13 + v14 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(v13 + v14 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(v13 + v14 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(v13 + v14 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(v13 + v14 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(v13 + v14 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(v13 + v14 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(v13 + v14 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(v13 + v14 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(v13 + v14 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(v13 + v14 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(v13 + v14 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(v13 + v14 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(v13 + v14 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(v13 + v14 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(v13 + v14 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(v13 + v14 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(v13 + v14 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(v13 + v14 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(v13 + v14 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(v13 + v14 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(v13 + v14 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(v13 + v14 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(v13 + v14 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(v13 + v14 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(v13 + v14 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(v13 + v14 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(v13 + v14 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(v13 + v14 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(v13 + v14 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(v13 + v14 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(v13 + v14 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(v13 + v14 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(v13 + v14 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(v13 + v14 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(v13 + v14 + 568);
        *((_QWORD *)PoolWithTag + 72) += *(_QWORD *)(v13 + v14 + 576);
        *((_QWORD *)PoolWithTag + 73) += *(_QWORD *)(v13 + v14 + 584);
        *((_QWORD *)PoolWithTag + 74) += *(_QWORD *)(v13 + v14 + 592);
      }
      if ( PoolWithTag != v5 )
        memmove(v5, PoolWithTag, v6);
      a2[7] = v6;
    }
    if ( PoolWithTag != v5 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v7 = v18;
    if ( NtfsStatusDebugFlags && v18 && v18 != -2147483643 )
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x121EB3u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v18, a2 != 0LL, v18 >= 0);
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121DEBu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121DECu);
  }
  return v7;
}
