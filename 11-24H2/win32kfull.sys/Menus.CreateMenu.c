/*
 * XREFs of Menus::CreateMenu
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckGrantedAccess
 *     Menus::NextUMenuMutationGeneration
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall Menus::CreateMenu(__int64 a1, __int64 a2)
{
  int v2; // ebp
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  char v6; // bl
  char v7; // di
  void *v8; // r9
  __int64 *v9; // rax
  char v10; // bl
  char v11; // di
  void *v12; // r9
  __int64 v14; // rsi
  int UMenuMutationGeneration; // eax
  __int64 v16; // rdx
  char v17; // bl
  char v18; // di
  __int64 UserSessionState; // rax

  v2 = (unsigned __int8)a1;
  v3 = PtiCurrent(a1, a2);
  v5 = (__int64)v3;
  if ( *((_QWORD *)v3 + 80) && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v3 + 236), 4u) )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        3u,
        0xEu,
        0x11u,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids);
    }
    return 0LL;
  }
  LOBYTE(v4) = 24;
  v9 = (__int64 *)HMAllocObject(v5, *(_QWORD *)(v5 + 496), v4, 144LL);
  if ( !v9 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        3u,
        0xEu,
        0x12u,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids);
    }
    return 0LL;
  }
  v14 = *v9;
  *v9 = *v9;
  UMenuMutationGeneration = Menus::NextUMenuMutationGeneration();
  v17 = 1;
  *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL) = UMenuMutationGeneration;
  if ( (_BYTE)v2 )
  {
    *(_DWORD *)(*(_QWORD *)(v16 + 40) + 40LL) = 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v17 = 0;
  }
  if ( v18 || v17 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v18,
      v17,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x13u,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      v14,
      v2);
  }
  return v14;
}
