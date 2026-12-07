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

DEVLOCKOBJ *__fastcall DEVLOCKOBJ::DEVLOCKOBJ(DEVLOCKOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  void (__fastcall *v15)(DEVLOCKOBJ *, _QWORD); // rax
  DEVLOCKOBJ *result; // rax

  v5 = (unsigned __int64)this + 32;
  *((_QWORD *)this + 6) = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)v5 = 0LL;
  *(_DWORD *)(v5 + 8) = 0;
  *(_DWORD *)(v5 + 32) = 0;
  *(_OWORD *)(v5 + 40) = 0LL;
  *(_OWORD *)(v5 + 56) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)(v5 + 40),
    v5 & ((unsigned __int128)-(__int128)(v5 + 40) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  *(_WORD *)(v5 + 72) = 256;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24) + 768LL);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      v15 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14)
                                                                    + 24)
                                                        + 776LL);
      if ( v15 )
      {
        v15(this, 0LL);
      }
    }
  }
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return result;
}
