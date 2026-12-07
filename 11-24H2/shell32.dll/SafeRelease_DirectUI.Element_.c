/*
 * XREFs of ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ??_ECAnimationCallback@@UEAAPEAXI@Z
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<DirectUI::Element>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return DirectUI::Element::Release(result);
  }
  return result;
}
