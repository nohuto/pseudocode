/*
 * XREFs of ??0CModifiedState@@QEAA@XZ
 * Callers:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 * Callees:
 *     ?Reset@CModifiedState@@QEAAXXZ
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
