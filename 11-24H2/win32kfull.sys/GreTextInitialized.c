/*
 * XREFs of GreTextInitialized
 * Callers:
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     CreateBitmapStrip
 *     GetCharDimensions
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 */

__int64 GreTextInitialized()
{
  __int64 SessionState; // rax
  unsigned int v1; // ebx

  SessionState = W32GetSessionState();
  v1 = 0;
  if ( KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)(SessionState + 96) + 24232LL))
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost() )
  {
    return 1LL;
  }
  LOBYTE(v1) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread();
  return v1;
}
