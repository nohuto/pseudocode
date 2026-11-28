/*
 * XREFs of NtfsGetStatistics @ 0x14028D100
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  char *v5; // r15
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  unsigned int v9; // esi
  char *PoolWithTag; // rbx
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rax
  int v14; // ecx
  int v15; // eax
  __int64 i; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  signed int v20; // [rsp+88h] [rbp+10h]

  v4 = a2[23];
  v5 = (char *)a2[3];
  v6 = *(_DWORD *)(v4 + 8);
  if ( v6 >= 0x38 )
  {
    v9 = 320 * NtfsNumberProcessors;
    if ( v6 >= 320 * NtfsNumberProcessors )
    {
      v6 = 320 * NtfsNumberProcessors;
      PoolWithTag = (char *)a2[3];
      v20 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x6646744Eu);
      v20 = -2147483643;
    }
    v11 = *(_QWORD *)(v4 + 48);
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v11 + 32);
      v12 = *(_QWORD *)(v12 + 192);
      v14 = *(_DWORD *)(v12 + 4);
      if ( (v14 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v14 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      if ( v13 )
        v15 = *(unsigned __int8 *)(v13 + 88);
      else
        v15 = 5;
    }
    else
    {
      v15 = 1;
    }
    if ( v15 == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121D14u);
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v9);
      for ( i = 0LL; (unsigned int)i < NtfsNumberProcessors; i = (unsigned int)(i + 1) )
      {
        v17 = 320 * i;
        v18 = 704LL * (unsigned int)i;
        v19 = *(_QWORD *)(v12 + 808);
        *(_WORD *)&PoolWithTag[v17] = *(_WORD *)(v18 + v19);
        *(_WORD *)&PoolWithTag[v17 + 2] = *(_WORD *)(v18 + v19 + 2);
        *(_DWORD *)&PoolWithTag[v17 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v17 + 8] = *(_DWORD *)(v18 + v19 + 8);
        *(_DWORD *)&PoolWithTag[v17 + 12] = *(_DWORD *)(v18 + v19 + 16);
        *(_DWORD *)&PoolWithTag[v17 + 16] = *(_DWORD *)(v18 + v19 + 24);
        *(_DWORD *)&PoolWithTag[v17 + 20] = *(_DWORD *)(v18 + v19 + 32);
        *(_DWORD *)&PoolWithTag[v17 + 24] = *(_DWORD *)(v18 + v19 + 40);
        *(_DWORD *)&PoolWithTag[v17 + 28] = *(_DWORD *)(v18 + v19 + 48);
        *(_DWORD *)&PoolWithTag[v17 + 32] = *(_DWORD *)(v18 + v19 + 56);
        *(_DWORD *)&PoolWithTag[v17 + 36] = *(_DWORD *)(v18 + v19 + 64);
        *(_DWORD *)&PoolWithTag[v17 + 40] = *(_DWORD *)(v18 + v19 + 72);
        *(_DWORD *)&PoolWithTag[v17 + 44] = *(_DWORD *)(v18 + v19 + 80);
        *(_DWORD *)&PoolWithTag[v17 + 48] = *(_DWORD *)(v18 + v19 + 88);
        *(_DWORD *)&PoolWithTag[v17 + 52] = *(_DWORD *)(v18 + v19 + 96);
        *(_DWORD *)&PoolWithTag[v17 + 56] = *(_DWORD *)(v18 + v19 + 104);
        *(_DWORD *)&PoolWithTag[v17 + 60] = *(_DWORD *)(v18 + v19 + 108);
        *(_DWORD *)&PoolWithTag[v17 + 64] = *(_DWORD *)(v18 + v19 + 112);
        *(_DWORD *)&PoolWithTag[v17 + 68] = *(_DWORD *)(v18 + v19 + 120);
        *(_DWORD *)&PoolWithTag[v17 + 72] = *(_DWORD *)(v18 + v19 + 128);
        *(_DWORD *)&PoolWithTag[v17 + 76] = *(_DWORD *)(v18 + v19 + 136);
        *(_WORD *)&PoolWithTag[v17 + 80] = *(_WORD *)(v18 + v19 + 144);
        *(_WORD *)&PoolWithTag[v17 + 82] = *(_WORD *)(v18 + v19 + 148);
        *(_WORD *)&PoolWithTag[v17 + 84] = *(_WORD *)(v18 + v19 + 152);
        *(_WORD *)&PoolWithTag[v17 + 86] = *(_WORD *)(v18 + v19 + 156);
        *(_WORD *)&PoolWithTag[v17 + 88] = *(_WORD *)(v18 + v19 + 160);
        *(_WORD *)&PoolWithTag[v17 + 90] = *(_WORD *)(v18 + v19 + 164);
        *(_WORD *)&PoolWithTag[v17 + 92] = *(_WORD *)(v18 + v19 + 168);
        *(_DWORD *)&PoolWithTag[v17 + 96] = *(_DWORD *)(v18 + v19 + 176);
        *(_DWORD *)&PoolWithTag[v17 + 100] = *(_DWORD *)(v18 + v19 + 184);
        *(_WORD *)&PoolWithTag[v17 + 104] = *(_WORD *)(v18 + v19 + 192);
        *(_WORD *)&PoolWithTag[v17 + 106] = *(_WORD *)(v18 + v19 + 196);
        *(_WORD *)&PoolWithTag[v17 + 108] = *(_WORD *)(v18 + v19 + 200);
        *(_WORD *)&PoolWithTag[v17 + 110] = *(_WORD *)(v18 + v19 + 204);
        *(_WORD *)&PoolWithTag[v17 + 112] = *(_WORD *)(v18 + v19 + 208);
        *(_WORD *)&PoolWithTag[v17 + 114] = *(_WORD *)(v18 + v19 + 212);
        *(_WORD *)&PoolWithTag[v17 + 116] = *(_WORD *)(v18 + v19 + 216);
        *(_DWORD *)&PoolWithTag[v17 + 120] = *(_DWORD *)(v18 + v19 + 224);
        *(_DWORD *)&PoolWithTag[v17 + 124] = *(_DWORD *)(v18 + v19 + 232);
        *(_DWORD *)&PoolWithTag[v17 + 128] = *(_DWORD *)(v18 + v19 + 240);
        *(_DWORD *)&PoolWithTag[v17 + 132] = *(_DWORD *)(v18 + v19 + 248);
        *(_DWORD *)&PoolWithTag[v17 + 136] = *(_DWORD *)(v18 + v19 + 256);
        *(_DWORD *)&PoolWithTag[v17 + 140] = *(_DWORD *)(v18 + v19 + 264);
        *(_DWORD *)&PoolWithTag[v17 + 144] = *(_DWORD *)(v18 + v19 + 272);
        *(_DWORD *)&PoolWithTag[v17 + 148] = *(_DWORD *)(v18 + v19 + 280);
        *(_WORD *)&PoolWithTag[v17 + 152] = *(_WORD *)(v18 + v19 + 288);
        *(_WORD *)&PoolWithTag[v17 + 154] = *(_WORD *)(v18 + v19 + 292);
        *(_WORD *)&PoolWithTag[v17 + 156] = *(_WORD *)(v18 + v19 + 296);
        *(_WORD *)&PoolWithTag[v17 + 158] = *(_WORD *)(v18 + v19 + 300);
        *(_WORD *)&PoolWithTag[v17 + 160] = *(_WORD *)(v18 + v19 + 304);
        *(_WORD *)&PoolWithTag[v17 + 162] = *(_WORD *)(v18 + v19 + 308);
        *(_DWORD *)&PoolWithTag[v17 + 164] = *(_DWORD *)(v18 + v19 + 320);
        *(_DWORD *)&PoolWithTag[v17 + 168] = *(_DWORD *)(v18 + v19 + 328);
        *(_DWORD *)&PoolWithTag[v17 + 172] = *(_DWORD *)(v18 + v19 + 336);
        *(_DWORD *)&PoolWithTag[v17 + 176] = *(_DWORD *)(v18 + v19 + 344);
        *(_WORD *)&PoolWithTag[v17 + 180] = *(_WORD *)(v18 + v19 + 352);
        *(_WORD *)&PoolWithTag[v17 + 182] = *(_WORD *)(v18 + v19 + 356);
        *(_WORD *)&PoolWithTag[v17 + 184] = *(_WORD *)(v18 + v19 + 360);
        *(_WORD *)&PoolWithTag[v17 + 186] = *(_WORD *)(v18 + v19 + 364);
        *(_WORD *)&PoolWithTag[v17 + 188] = *(_WORD *)(v18 + v19 + 368);
        *(_WORD *)&PoolWithTag[v17 + 190] = *(_WORD *)(v18 + v19 + 372);
        *(_WORD *)&PoolWithTag[v17 + 192] = *(_WORD *)(v18 + v19 + 376);
        *(_DWORD *)&PoolWithTag[v17 + 196] = *(_DWORD *)(v18 + v19 + 384);
        *(_DWORD *)&PoolWithTag[v17 + 200] = *(_DWORD *)(v18 + v19 + 392);
        *(_DWORD *)&PoolWithTag[v17 + 204] = *(_DWORD *)(v18 + v19 + 400);
        *(_DWORD *)&PoolWithTag[v17 + 208] = *(_DWORD *)(v18 + v19 + 408);
        *(_DWORD *)&PoolWithTag[v17 + 212] = *(_DWORD *)(v18 + v19 + 416);
        *(_DWORD *)&PoolWithTag[v17 + 216] = *(_DWORD *)(v18 + v19 + 424);
        *(_DWORD *)&PoolWithTag[v17 + 220] = *(_DWORD *)(v18 + v19 + 432);
        *(_DWORD *)&PoolWithTag[v17 + 224] = *(_DWORD *)(v18 + v19 + 440);
        *(_DWORD *)&PoolWithTag[v17 + 228] = *(_DWORD *)(v18 + v19 + 448);
        *(_DWORD *)&PoolWithTag[v17 + 232] = *(_DWORD *)(v18 + v19 + 472);
        *(_DWORD *)&PoolWithTag[v17 + 236] = *(_DWORD *)(v18 + v19 + 456);
        *(_DWORD *)&PoolWithTag[v17 + 240] = *(_DWORD *)(v18 + v19 + 452);
        *(_DWORD *)&PoolWithTag[v17 + 244] = *(_DWORD *)(v18 + v19 + 460);
        *(_DWORD *)&PoolWithTag[v17 + 248] = *(_DWORD *)(v18 + v19 + 480);
        *(_DWORD *)&PoolWithTag[v17 + 252] = *(_DWORD *)(v18 + v19 + 464);
        *(_DWORD *)&PoolWithTag[v17 + 256] = *(_DWORD *)(v18 + v19 + 488);
        *(_DWORD *)&PoolWithTag[v17 + 260] = *(_DWORD *)(v18 + v19 + 468);
        *(_DWORD *)&PoolWithTag[v17 + 264] = *(_DWORD *)(v18 + v19 + 496);
        *(_DWORD *)&PoolWithTag[v17 + 268] = *(_DWORD *)(v18 + v19 + 504);
      }
      if ( PoolWithTag != v5 )
        memmove(v5, PoolWithTag, v6);
      a2[7] = v6;
    }
    if ( PoolWithTag != v5 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v7 = v20;
    if ( NtfsStatusDebugFlags && v20 && v20 != -2147483643 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x121DA6u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v20, a2 != 0LL, v20 >= 0);
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121CF0u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121CF1u);
  }
  return v7;
}
