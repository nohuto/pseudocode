/*
 * XREFs of ?GetAtom@CWindowMarginProp@WindowMargins@@UEAAGXZ
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMargins::CWindowMarginProp::GetAtom(WindowMargins::CWindowMarginProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43448);
}
