/*
 * XREFs of ?GetCustomDuration@CIFlipPresentHistoryTokenFlipManager@@UEBA?BIXZ
 * Callers:
 *     ?GetUseCustomDuration@CIFlipPresentHistoryTokenFlipManager@@UEBA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CIFlipPresentHistoryTokenFlipManager::GetCustomDuration(CIFlipPresentHistoryTokenFlipManager *this)
{
  unsigned int v1; // edx
  unsigned int *v2; // rax

  v1 = 0;
  v2 = *(unsigned int **)(*(_QWORD *)(*((_QWORD *)this + 1) + 80LL) + 8LL);
  if ( v2 )
  {
    return *v2;
  }
  return v1;
}
