/*
 * XREFs of ?GetAtom@CoreWindowProp@@MEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CoreWindowProp::GetAtom(CoreWindowProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43454);
}
