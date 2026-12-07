/*
 * XREFs of ?GetAtom@CVisRgnTrackerProp@@MEAAGXZ
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVisRgnTrackerProp::GetAtom(CVisRgnTrackerProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43460);
}
