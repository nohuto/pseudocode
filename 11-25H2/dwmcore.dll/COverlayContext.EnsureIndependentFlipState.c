/*
 * XREFs of ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callees:
 *     ?GetPresentDuration@CGlobalCompositionSurfaceInfo@@UEBAIXZ
 *     ?IsCustomPresentDurationSupported@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COverlayContext::EnsureIndependentFlipState(
        COverlayContext *this,
        struct COverlayContext::OverlayPlaneInfo *a2,
        char a3)
{
  int v6; // edi
  __int64 v7; // rax
  CGlobalCompositionSurfaceInfo *v8; // rsi
  __int64 v9; // r14
  char v10; // al
  unsigned int v11; // r14d
  __int64 (__fastcall *v12)(CGlobalCompositionSurfaceInfo *); // rax
  int PresentDuration; // eax
  signed __int32 v15; // eax
  unsigned int v16; // ebx
  __int64 (__fastcall *v17)(CGlobalCompositionSurfaceInfo *, _QWORD, _QWORD, _QWORD); // rdi
  unsigned int v18; // eax
  signed __int32 v19; // eax
  __int64 v20; // r8
  signed __int32 v21; // eax
  int v22; // ebx

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this);
  v8 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)a2 + 2);
  v9 = v7;
  v10 = (*(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v8 + 360LL))(v8);
  if ( a3 )
  {
    if ( !v10 )
    {
      v16 = *((_DWORD *)a2 + 94);
      v17 = *(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 392LL);
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 224LL))(v9);
      v19 = v17(v8, *((_QWORD *)a2 + 3), v18, v16);
      v6 = v19;
      if ( v19 >= 0 )
      {
        if ( !*((_BYTE *)a2 + 369) )
        {
          LOBYTE(v20) = 1;
          (*(void (__fastcall **)(CGlobalCompositionSurfaceInfo *, __int64, __int64))(*(_QWORD *)v8 + 496LL))(
            v8,
            3LL,
            v20);
        }
        *((_BYTE *)a2 + 369) = 1;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xEE7u, 0LL);
      }
    }
  }
  else if ( v10 )
  {
    v15 = (*(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *, _QWORD))(*(_QWORD *)v8 + 424LL))(
            v8,
            *((_QWORD *)a2 + 3));
    v6 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xEFEu, 0LL);
    }
    (*(void (__fastcall **)(CGlobalCompositionSurfaceInfo *, __int64))(*(_QWORD *)v8 + 496LL))(v8, 3LL);
    *((_DWORD *)a2 + 97) = 0;
    *((_BYTE *)a2 + 369) = 0;
  }
  if ( *((_BYTE *)a2 + 369) )
  {
    v11 = 0;
    v12 = *(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v8 + 96LL);
    if ( v12 == CGlobalCompositionSurfaceInfo::GetPresentDuration )
    {
      PresentDuration = CGlobalCompositionSurfaceInfo::GetPresentDuration(v8);
    }
    else
    {
      PresentDuration = v12(v8);
    }
    if ( PresentDuration && COverlayContext::IsCustomPresentDurationSupported(this, a2) )
    {
      v11 = (*(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *, _QWORD))(*(_QWORD *)v8 + 384LL))(
              v8,
              *(_QWORD *)this);
    }
    if ( *((_DWORD *)a2 + 97) != v11 )
    {
      v21 = (*(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *, _QWORD, _QWORD))(*(_QWORD *)v8 + 408LL))(
              v8,
              *((_QWORD *)a2 + 3),
              v11);
      v22 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xF1Cu, 0LL);
      }
      if ( !v6 || v6 >= 0 && v22 < 0 )
      {
        v6 = v22;
      }
      *((_DWORD *)a2 + 97) = v11;
    }
  }
  return (unsigned int)v6;
}
