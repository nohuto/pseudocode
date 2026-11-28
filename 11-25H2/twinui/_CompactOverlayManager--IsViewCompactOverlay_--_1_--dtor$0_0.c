/*
 * XREFs of _CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor$0_0 @ 0x1803BA52E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F663C (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 */

void __fastcall CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~1u;
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a2 + 32);
  }
}
