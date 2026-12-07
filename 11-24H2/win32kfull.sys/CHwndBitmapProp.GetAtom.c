/*
 * XREFs of ?GetAtom@CHwndBitmapProp@@MEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHwndBitmapProp::GetAtom(CHwndBitmapProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43446);
}
