/*
 * XREFs of SwitchToFiber @ 0x1800E52A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SwitchToFiber(LPVOID lpFiber)
{
  if ( lpFiber != NtCurrentTeb()->NtTib.FiberData )
  {
    if ( *((_QWORD *)lpFiber + 168) != ((unsigned __int64)lpFiber ^ BasepFiberCookie ^ *((_QWORD *)lpFiber + 2)) )
      __fastfail(0xCu);
    ((void (*)(void))SwitchToFiberContext)();
  }
}
