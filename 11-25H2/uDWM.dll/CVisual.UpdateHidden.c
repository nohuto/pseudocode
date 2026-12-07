/*
 * XREFs of ?UpdateHidden@CVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisualPostSubgraph@CVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetExcludeSubtree@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CVisual::UpdateHidden(CVisualProxy **this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  v1 = CVisualProxy::SetExcludeSubtree(this[2], *((_DWORD *)this + 10) != 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x33Fu, 0LL);
  }
  return v2;
}
