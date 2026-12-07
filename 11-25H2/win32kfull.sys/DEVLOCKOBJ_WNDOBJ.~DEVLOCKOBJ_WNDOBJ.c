/*
 * XREFs of ??1DEVLOCKOBJ_WNDOBJ@@QEAA@XZ
 * Callers:
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     NtGdiSwapBuffers
 * Callees:
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 */

void __fastcall DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ(DEVLOCKOBJ_WNDOBJ *this, __int64 a2)
{
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ_WNDOBJ *)((char *)this + 8), a2);
  if ( !*(_DWORD *)this )
  {
    UserLeaveUserCritSec();
  }
}
