/*
 * XREFs of ?IsCompositionThread@CComposition@@QEBA_NXZ
 * Callers:
 *     ?AddDelayDeleteResource@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?DecreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?GetTargetResource@?$CWeakReference@VCAnimation@@@@QEBAPEAVCAnimation@@XZ
 *     ?IncreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?IsCompositionThread@@YA_NXZ
 *     ?UnmapSharedMemory@CSharedSectionBase@@IEBAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CComposition::IsCompositionThread(CComposition *this)
{
  return GetCurrentThreadId() == CComposition::s_compositionThreadId;
}
