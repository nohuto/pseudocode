/*
 * XREFs of ?CreateInstance@CAnimationEngine@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ??0CAnimationEngine@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimationEngine::CreateInstance(struct CAnimationEngine **a1)
{
  unsigned int v2; // ebx
  CAnimationEngine *v3; // rax
  struct CAnimationEngine *v5; // rax

  v2 = 0;
  v3 = (CAnimationEngine *)DefaultHeap::AllocClear(0x80uLL);
  if ( v3 && (v5 = CAnimationEngine::CAnimationEngine(v3)) != 0LL )
  {
    *a1 = v5;
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x40u, 0LL);
  }
  return v2;
}
