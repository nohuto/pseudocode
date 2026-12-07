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

char __fastcall Menus::DecThreadDesktopMenusLock(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  struct tagTHREADINFO *v3; // rsi
  __int64 v5; // rdi
  int v6; // r14d
  char v7; // bp
  char v8; // bl
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  PVOID *v12; // rbx

  v3 = PtiCurrent(a1, a2);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0) & 2) == 0 )
  {
    return 0;
  }
  v5 = *((_QWORD *)v3 + 63);
  v6 = *(_DWORD *)(v5 + 5536) - 1;
  *(_DWORD *)(v5 + 5536) = v6;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x10u,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      v5,
      v6);
  }
  if ( !v6 )
  {
    v10 = *(_QWORD *)(v5 + 5544);
    if ( v10 )
    {
      do
      {
        v11 = *(_QWORD *)(v10 + 128);
        *(_QWORD *)(v10 + 128) = 0LL;
        *(_DWORD *)(v10 + 136) = 0;
        DereferenceUMenuObject(v10);
        v10 = v11;
      }
      while ( v11 );
    }
    *(_QWORD *)(v5 + 5544) = 0LL;
    while ( 1 )
    {
      v12 = *(PVOID **)(v5 + 5552);
      if ( !v12 )
      {
        break;
      }
      *(_QWORD *)(v5 + 5552) = *v12;
      RtlFreeHeap(*(PVOID *)(v5 + 136), 0, v12[1]);
      Win32FreePool(v12);
    }
  }
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)v3 + 63, v2);
  _InterlockedAnd((volatile signed __int32 *)v3 + 134, 0xFFFFFFFD);
  return 1;
}
