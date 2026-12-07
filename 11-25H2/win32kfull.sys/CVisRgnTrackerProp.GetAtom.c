/*
 * XREFs of ?GetAtom@CVisRgnTrackerProp@@MEAAGXZ
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVisRgnTrackerProp::GetAtom(CVisRgnTrackerProp *this, __int64 a2)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this, a2) + 43460);
}
