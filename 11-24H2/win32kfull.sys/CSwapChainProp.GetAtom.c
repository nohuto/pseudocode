/*
 * XREFs of ?GetAtom@CSwapChainProp@@MEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwapChainProp::GetAtom(CSwapChainProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43458);
}
