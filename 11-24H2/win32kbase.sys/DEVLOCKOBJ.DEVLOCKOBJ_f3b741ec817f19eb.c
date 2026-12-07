/*
 * XREFs of ??0DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     GreGetClipBox
 *     GreGetNearestColor
 * Callees:
 *     _guard_dispatch_icall
 *     PushThreadGuardedObject
 */

DEVLOCKOBJ *__fastcall DEVLOCKOBJ::DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  unsigned __int64 v2; // rbx
  int (*v3)(void); // rax
  void (__fastcall *v4)(DEVLOCKOBJ *, _QWORD); // rax
  DEVLOCKOBJ *result; // rax

  v2 = (unsigned __int64)this + 32;
  *((_QWORD *)this + 6) = *(_QWORD *)(W32GetSessionState(this) + 88);
  *(_QWORD *)(v2 + 24) = 0LL;
  *(_QWORD *)v2 = 0LL;
  *(_DWORD *)(v2 + 8) = 0;
  *(_DWORD *)(v2 + 32) = 0;
  *(_OWORD *)(v2 + 40) = 0LL;
  *(_OWORD *)(v2 + 56) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)(v2 + 40),
    v2 & ((unsigned __int128)-(__int128)(v2 + 40) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  *(_WORD *)(v2 + 72) = 256;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 768LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v4 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 776LL);
      if ( v4 )
      {
        v4(this, 0LL);
      }
    }
  }
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return result;
}
