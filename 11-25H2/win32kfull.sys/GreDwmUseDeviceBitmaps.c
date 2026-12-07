/*
 * XREFs of GreDwmUseDeviceBitmaps
 * Callers:
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     xxxDwmStopRedirection
 * Callees:
 *     IsDwmActive
 */

__int64 __fastcall GreDwmUseDeviceBitmaps(Gre::Base *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = 0;
  if ( IsDwmActive(a1) )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 88LL);
  }
  return v1;
}
