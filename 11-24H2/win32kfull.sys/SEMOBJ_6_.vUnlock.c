/*
 * XREFs of ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 * Callers:
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     EngSetPointerShape
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreRemoveDisplayDriverRealizations
 *     GreSaveScreenBits
 *     NtGdiExtFloodFill
 *     vDrvInvalidateRect
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

_UNKNOWN **__fastcall SEMOBJ<6>::vUnlock(__int64 *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *a1;
  if ( *a1 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", *a1);
    CurrentThread = KeGetCurrentThread();
    v5 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v5 = *ThreadWin32Thread;
      }
    }
    v7 = v5 + 8;
    v8 = -v5;
    v9 = (_QWORD *)(v7 & -(__int64)(v8 != 0));
    if ( v9 )
    {
      if ( (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0xE))-- == 1 )
      {
        *v9 &= ~0x40uLL;
      }
      if ( !*v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    result = (_UNKNOWN **)GreReleaseSemaphoreExclusiveInternal(v2);
    *a1 = 0LL;
  }
  return result;
}
