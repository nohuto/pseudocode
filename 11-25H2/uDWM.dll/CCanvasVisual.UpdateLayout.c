/*
 * XREFs of ?UpdateLayout@CCanvasVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateLayout@CRenderDataVisual@@UEAAJ_N@Z
 */

__int64 __fastcall CCanvasVisual::UpdateLayout(CCanvasVisual *this)
{
  signed __int32 updated; // eax
  unsigned __int32 v2; // ebx

  updated = CRenderDataVisual::UpdateLayout(this, 1);
  v2 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x39u, 0LL);
  }
  return v2;
}
