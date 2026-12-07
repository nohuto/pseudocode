/*
 * XREFs of ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 * Callers:
 *     ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 * Callees:
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall PDEVOBJ::ulLogPixelsX(PDEVOBJ *this)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    return (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    return *(unsigned int *)(*(_QWORD *)this + 2160LL);
  }
}
