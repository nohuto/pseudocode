/*
 * XREFs of ?UpdateLayout@CButton@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateAtlasPositionAndSize@CButton@@AEAAXXZ
 *     ?UpdateLayout@CAtlasedRectsVisual@@UEAAJ_N@Z
 */

__int64 __fastcall CButton::UpdateLayout(CButton *this)
{
  signed __int32 updated; // eax
  unsigned __int32 v3; // ebx

  updated = CAtlasedRectsVisual::UpdateLayout(this);
  v3 = updated;
  if ( updated >= 0 )
  {
    CButton::UpdateAtlasPositionAndSize(this);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xCCu, 0LL);
  }
  return v3;
}
