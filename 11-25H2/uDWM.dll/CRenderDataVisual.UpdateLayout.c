/*
 * XREFs of ?UpdateLayout@CRenderDataVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CCanvasVisual@@UEAAJ_N@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderDataVisual::UpdateLayout(CRenderDataVisual *this, char a2)
{
  signed __int32 updated; // eax
  unsigned __int32 v4; // edi
  void (__fastcall *v5)(CVisual *, int); // rax

  updated = CContainerVisual::UpdateLayout(this, a2);
  v4 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x51u, 0LL);
  }
  else
  {
    v5 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)this + 24LL);
    if ( v5 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(this, 4);
    }
    else
    {
      v5(this, 4);
    }
  }
  return v4;
}
