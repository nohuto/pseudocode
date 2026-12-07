/*
 * XREFs of ?UpdateOffset@CButton@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateAtlasPositionAndSize@CButton@@AEAAXXZ
 *     ?UpdateOffset@CVisual@@MEAAJXZ
 */

__int64 __fastcall CButton::UpdateOffset(CVisualProxy **this)
{
  signed __int32 updated; // eax
  unsigned __int32 v3; // ebx

  updated = CVisual::UpdateOffset(this);
  v3 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xD8u, 0LL);
  }
  else
  {
    CButton::UpdateAtlasPositionAndSize((CButton *)this);
  }
  return v3;
}
