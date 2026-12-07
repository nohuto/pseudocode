/*
 * XREFs of ?GetAtom@CHwndTargetProp@@MEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHwndTargetProp::GetAtom(CHwndTargetProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43442);
}
