/*
 * XREFs of ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     NtGdiSwapBuffers
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     UserGetHwnd
 */

DEVLOCKOBJ_WNDOBJ *__fastcall DEVLOCKOBJ_WNDOBJ::DEVLOCKOBJ_WNDOBJ(DEVLOCKOBJ_WNDOBJ *this, struct XDCOBJ *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  HDC v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  UserEnterUserCritSec();
  v4 = 0LL;
  *(_DWORD *)this = 0;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ_WNDOBJ *)((char *)this + 8));
  *((_QWORD *)this + 18) = 0LL;
  DEVLOCKOBJ::bLock((__int64)this + 8, (__int64)a2, 0LL);
  v5 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 1) == 0 || *(_DWORD *)(v5 + 32) )
  {
    v7 = *(_QWORD *)(v5 + 496);
    if ( v7 )
    {
      v4 = *(_QWORD *)(v7 + 136);
    }
    *((_QWORD *)this + 18) = v4;
  }
  else
  {
    v6 = *(HDC *)v5;
    v9 = 0LL;
    if ( !(unsigned int)UserGetHwnd(v6, &v9, (__int64 *)this + 18) )
    {
      EngSetLastError(6u);
    }
  }
  return this;
}
