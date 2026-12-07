/*
 * XREFs of ?EnableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_NPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     ?EnableDirectFlip@CGlobalCompositionSurfaceInfo@@UEAAJ_K_NPEAVIOverlaySwapChain@@@Z
 * Callees:
 *     ?EnsureOverlaySwapChainWeakRef@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJPEAVIOverlaySwapChain@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJU_LUID@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::EnableDirectFlip(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        unsigned __int8 a2,
        struct IOverlaySwapChain *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ebx
  struct _LUID *v8; // rax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v5 = NtSetCompositionSurfaceDirectFlipState(*(_QWORD *)(*(_QWORD *)this + 32LL), (__int64)this + 24, 1LL, a2);
  if ( v5 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *))(*(_QWORD *)a3 + 240LL))(a3);
    v8 = (struct _LUID *)(*(__int64 (__fastcall **)(struct IOverlaySwapChain *, char *))(*(_QWORD *)a3 + 232LL))(
                           a3,
                           &v12);
    v9 = CGlobalCompositionSurfaceInfo::CBindInfo::PinResources(this, *v8, v7);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = CGlobalCompositionSurfaceInfo::CBindInfo::EnsureOverlaySwapChainWeakRef(this, a3);
      v6 = v10;
      if ( v10 >= 0 )
      {
        *((_BYTE *)this + 186) = 1;
        return v6;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x499u, 0LL);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x495u, 0LL);
    }
    NtSetCompositionSurfaceDirectFlipState(*(_QWORD *)(*(_QWORD *)this + 32LL), (__int64)this + 24, 0LL, 0LL);
  }
  else
  {
    v6 = v5 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5 | 0x10000000, 0x492u, 0LL);
  }
  return v6;
}
