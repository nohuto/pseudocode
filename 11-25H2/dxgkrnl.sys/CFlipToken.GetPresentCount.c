/*
 * XREFs of ?GetPresentCount@CFlipToken@@UEBAIXZ
 * Callers:
 *     ?RemoveIndependentFlipSkipTokenFromList@CTokenManager@@IEAAXU_LUID@@IPEAPEAVCToken@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipToken::GetPresentCount(CFlipToken *this)
{
  return *((unsigned int *)this + 31);
}
