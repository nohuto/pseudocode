/*
 * XREFs of ?hFindIcmDIB@BRUSH@@QEAAPEAUHBITMAP__@@PEAX@Z
 * Callers:
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 * Callees:
 *     <none>
 */

HBITMAP __fastcall BRUSH::hFindIcmDIB(BRUSH *this, void *a2, __int64 a3, __int64 a4)
{
  _FAST_MUTEX **v7; // rdi
  __int64 i; // rbx

  if ( !a2 )
  {
    return (HBITMAP)*((_QWORD *)this + 3);
  }
  v7 = *(_FAST_MUTEX ***)(W32GetSessionState(this, a2, a3, a4) + 88);
  KeAcquireGuardedMutex(*v7 + 26);
  for ( i = *((_QWORD *)this + 11); i; i = *(_QWORD *)(i + 16) )
  {
    if ( *(void **)i == a2 )
    {
      KeReleaseGuardedMutex(*v7 + 26);
      return *(HBITMAP *)(i + 8);
    }
  }
  KeReleaseGuardedMutex(*v7 + 26);
  return 0LL;
}
