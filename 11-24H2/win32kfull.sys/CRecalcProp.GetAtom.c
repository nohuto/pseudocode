/*
 * XREFs of ?GetAtom@CRecalcProp@@UEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecalcProp::GetAtom(CRecalcProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43450);
}
