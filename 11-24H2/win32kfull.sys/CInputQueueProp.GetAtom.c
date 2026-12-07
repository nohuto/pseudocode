/*
 * XREFs of ?GetAtom@CInputQueueProp@@MEAAGXZ
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputQueueProp::GetAtom(CInputQueueProp *this)
{
  return *(unsigned __int16 *)(W32GetUserSessionState(this) + 43456);
}
