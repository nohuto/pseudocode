/*
 * XREFs of ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 * Callers:
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?LivePreviewAnimation_Animated@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSetOpacity@CVisual@@MEAAJN@Z
 */

__int64 __fastcall CTopLevelWindow::SetLivePreviewAlpha(CVisualProxy **this, double a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CVisual::SendSetOpacity(this, a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x11E7u, 0LL);
  }
  return v3;
}
