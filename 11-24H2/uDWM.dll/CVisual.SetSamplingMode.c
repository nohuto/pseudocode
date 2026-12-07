/*
 * XREFs of ?SetSamplingMode@CVisual@@QEAAJW4Enum@CompositionResampleMode@@@Z
 * Callers:
 *     ?OnSetDesktopMagnifierSamplingMode@CFullScreenMagnifier@@QEAAJW4Enum@MilMagnifierSamplingMode@@@Z
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetResampleMode@CVisualProxy@@QEAAJW4Enum@CompositionResampleMode@@@Z
 */

__int64 __fastcall CVisual::SetSamplingMode(__int64 a1, unsigned int a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CVisualProxy::SetResampleMode(*(_QWORD *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1A0u, 0LL);
  }
  return v3;
}
