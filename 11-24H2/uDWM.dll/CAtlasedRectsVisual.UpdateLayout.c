/*
 * XREFs of ?UpdateLayout@CAtlasedRectsVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CButton@@UEAAJ_N@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAtlasedRectsVisual::UpdateLayout(CAtlasedRectsVisual *this)
{
  signed __int32 updated; // eax
  unsigned __int32 v3; // edi
  void (__fastcall *v4)(CVisual *); // rax

  updated = CContainerVisual::UpdateLayout(this, 1);
  v3 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x79u, 0LL);
  }
  else
  {
    v4 = *(void (__fastcall **)(CVisual *))(*(_QWORD *)this + 24LL);
    if ( v4 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      ((void (__fastcall *)(CAtlasedRectsVisual *, __int64))v4)(this, 4096LL);
    }
  }
  return v3;
}
