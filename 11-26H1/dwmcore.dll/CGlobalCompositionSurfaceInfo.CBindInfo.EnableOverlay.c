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
  int v6; // eax
  unsigned int v7; // ebx
  DWORD v8; // r9d
  unsigned int v10; // [rsp+20h] [rbp-18h]
  char v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_WORD *)this + 93) || *((_BYTE *)this + 184) )
  {
    v7 = -2003292412;
    v8 = -2003292412;
    v10 = 1226;
    goto LABEL_10;
  }
  v4 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *))(*(_QWORD *)a2 + 240LL))(a2);
  v5 = (struct _LUID *)(*(__int64 (__fastcall **)(struct IOverlaySwapChain *, char *))(*(_QWORD *)a2 + 232LL))(a2, &v11);
  v6 = CGlobalCompositionSurfaceInfo::CBindInfo::PinResources(this, *v5, v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 1231;
    goto LABEL_7;
  }
  v6 = CGlobalCompositionSurfaceInfo::CBindInfo::EnsureOverlaySwapChainWeakRef(this, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 1232;
LABEL_7:
    v8 = v6;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v10, 0LL);
    return v7;
  }
  *((_BYTE *)this + 187) = 1;
  return v7;
}
