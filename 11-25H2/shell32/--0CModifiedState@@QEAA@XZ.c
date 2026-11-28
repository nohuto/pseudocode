/*
 * XREFs of ??0CModifiedState@@QEAA@XZ @ 0x180509B5C
 * Callers:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CAC24 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964 (-Reset@CModifiedState@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
CModifiedState *__fastcall CModifiedState::CModifiedState(CModifiedState *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  CModifiedState::Reset((CFileSource **)this);
  return this;
}
