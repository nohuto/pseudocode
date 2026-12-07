/*
 * XREFs of IppInspectAcquireNexthopInterface
 * Callers:
 *     WfpAleStreamLayerChanged
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     IpNlpDereferenceNextHop
 *     IpNlpGetNextHopFromPath
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( a2 )
    {
      *a2 = NextHopFromPath;
    }
    else
    {
      IpNlpDereferenceNextHop((volatile signed __int64 *)NextHopFromPath);
    }
  }
  return v3;
}
