/*
 * XREFs of ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 * Callers:
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 * Callees:
 *     <none>
 */

__int64 __fastcall SFMLOGICALSURFACE::uiDxPresentFlags(SFMLOGICALSURFACE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  Gre::Base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = 0;
  if ( *((_QWORD *)Gre::Base::Globals(this) + 17)
    && *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 100LL)
    && *((_QWORD *)Gre::Base::Globals(v5) + 17)
    && *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v7, v6) + 96) + 124LL) )
  {
    v4 = 8;
  }
  return *((_DWORD *)this + 53) | (unsigned int)v4;
}
