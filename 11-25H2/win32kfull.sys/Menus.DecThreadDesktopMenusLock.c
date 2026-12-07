/*
 * XREFs of Menus::DecThreadDesktopMenusLock
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 *     CleanupThreadDesktopMenusLock
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char Menus::DecThreadDesktopMenusLock()
{
  __int64 v0; // rdx
  struct tagTHREADINFO *v1; // rsi
  __int64 v3; // rdi
  int v4; // r14d
  char v5; // bp
  char v6; // bl
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  PVOID *v10; // rbx

  v1 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v1 + 134, 0, 0) & 2) == 0 )
  {
    return 0;
  }
  v3 = *((_QWORD *)v1 + 63);
  v4 = *(_DWORD *)(v3 + 5536) - 1;
  *(_DWORD *)(v3 + 5536) = v4;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v0);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x10u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      v3,
      v4);
  }
  if ( !v4 )
  {
    v8 = *(_QWORD *)(v3 + 5544);
    if ( v8 )
    {
      do
      {
        v9 = *(_QWORD *)(v8 + 128);
        *(_QWORD *)(v8 + 128) = 0LL;
        *(_DWORD *)(v8 + 136) = 0;
        DereferenceUMenuObject(v8);
        v8 = v9;
      }
      while ( v9 );
    }
    *(_QWORD *)(v3 + 5544) = 0LL;
    while ( 1 )
    {
      v10 = *(PVOID **)(v3 + 5552);
      if ( !v10 )
      {
        break;
      }
      *(_QWORD *)(v3 + 5552) = *v10;
      RtlFreeHeap(*(PVOID *)(v3 + 136), 0, v10[1]);
      Win32FreePool(v10);
    }
  }
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)v1 + 63);
  _InterlockedAnd((volatile signed __int32 *)v1 + 134, 0xFFFFFFFD);
  return 1;
}
