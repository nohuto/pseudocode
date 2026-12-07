/*
 * XREFs of ?EnableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     ?EnableOverlay@CGlobalCompositionSurfaceInfo@@UEAAJ_KPEAVIOverlaySwapChain@@@Z
 * Callees:
 *     ?EnsureOverlaySwapChainWeakRef@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJPEAVIOverlaySwapChain@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJU_LUID@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::EnableOverlay(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        struct IOverlaySwapChain *a2)
{
  int v4; // ebx
  struct _LUID *v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // ebx
  signed __int32 v9; // eax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_WORD *)this + 109) || *((_BYTE *)this + 216) )
  {
    v7 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x4F4u, 0LL);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *))(*(_QWORD *)a2 + 224LL))(a2);
    v5 = (struct _LUID *)(*(__int64 (__fastcall **)(struct IOverlaySwapChain *, char *))(*(_QWORD *)a2 + 216LL))(
                           a2,
                           &v10);
    v6 = CGlobalCompositionSurfaceInfo::CBindInfo::PinResources(this, *v5, v4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v9 = CGlobalCompositionSurfaceInfo::CBindInfo::EnsureOverlaySwapChainWeakRef(this, a2);
      v7 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x4FAu, 0LL);
      }
      else
      {
        *((_BYTE *)this + 219) = 1;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x4F9u, 0LL);
    }
  }
  return v7;
}
