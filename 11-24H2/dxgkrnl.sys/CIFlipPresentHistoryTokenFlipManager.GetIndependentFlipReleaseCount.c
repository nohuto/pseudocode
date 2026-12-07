/*
 * XREFs of ?GetIndependentFlipReleaseCount@CIFlipPresentHistoryTokenFlipManager@@UEBAIXZ
 * Callers:
 *     DxgkGetPresentHistoryInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall CIFlipPresentHistoryTokenFlipManager::GetIndependentFlipReleaseCount(
        CIFlipPresentHistoryTokenFlipManager *this)
{
  return *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 1) + 80LL) + 88LL);
}
