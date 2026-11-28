/*
 * XREFs of IppInspectAcquireNexthopInterface @ 0x14002331C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x140106290 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     IpNlpGetNextHopFromPath @ 0x140023540 (IpNlpGetNextHopFromPath.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  _QWORD *NextHopFromPath; // rax

  v3 = 0LL;
  NextHopFromPath = (_QWORD *)IpNlpGetNextHopFromPath();
  if ( NextHopFromPath )
  {
    v3 = NextHopFromPath[1];
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 152)) <= 1 )
      __fastfail(0xEu);
    if ( a2 )
      *a2 = NextHopFromPath;
    else
      IpNlpDereferenceNextHop(NextHopFromPath);
  }
  return v3;
}
