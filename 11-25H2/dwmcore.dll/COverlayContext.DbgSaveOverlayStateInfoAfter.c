/*
 * XREFs of ?DbgSaveOverlayStateInfoAfter@COverlayContext@@AEAAXXZ
 * Callers:
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callees:
 *     ?GetLastIndependentFlipState@CGlobalCompositionSurfaceInfo@@UEBA?AW4IndependentFlipState@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::DbgSaveOverlayStateInfoAfter(COverlayContext *this)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  char *i; // rsi
  __int64 v5; // rbp
  __int64 v6; // r9
  char *v7; // rcx
  __int128 *v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64); // rax
  int v13; // eax

  v1 = *((_QWORD *)this + 1585);
  v2 = 0;
  for ( i = (char *)this + 1776 * *((int *)this + 7566);
        v2 < 438261969 * (unsigned int)((*((_QWORD *)this + 1586) - v1) >> 3);
        v1 = *((_QWORD *)this + 1585) )
  {
    if ( v2 >= 2 )
    {
      break;
    }
    v5 = 816LL * v2;
    v6 = 392LL * v2;
    v7 = &i[v5 + 20008];
    v8 = (__int128 *)(v6 + v1);
    v9 = 3LL;
    do
    {
      v10 = *v8;
      v8 += 8;
      *(_OWORD *)v7 = v10;
      v7 += 128;
      *((_OWORD *)v7 - 7) = *(v8 - 7);
      *((_OWORD *)v7 - 6) = *(v8 - 6);
      *((_OWORD *)v7 - 5) = *(v8 - 5);
      *((_OWORD *)v7 - 4) = *(v8 - 4);
      *((_OWORD *)v7 - 3) = *(v8 - 3);
      *((_OWORD *)v7 - 2) = *(v8 - 2);
      *((_OWORD *)v7 - 1) = *(v8 - 1);
      --v9;
    }
    while ( v9 );
    *(_QWORD *)v7 = *(_QWORD *)v8;
    *(_QWORD *)&i[v5 + 20408] = &i[v5 + 20008];
    v11 = *(_QWORD *)(v6 + *((_QWORD *)this + 1585) + 16);
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 376LL);
    v13 = v12 == CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState
        ? CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState(v11)
        : ((__int64 (*)(void))v12)();
    *(_DWORD *)&i[v5 + 20420] = v13;
    ++v2;
  }
}
