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

__int64 __fastcall Menus::CreateMenu(unsigned __int8 a1)
{
  int v1; // ebp
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rdx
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

  v1 = a1;
  v2 = PtiCurrent();
  v4 = (__int64)v2;
  if ( *((_QWORD *)v2 + 80) && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v2 + 236), 4u) )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        3u,
        0xEu,
        0x11u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids);
    }
    return 0LL;
  }
  LOBYTE(v3) = 24;
  v9 = (__int64 *)HMAllocObject(v4, *(_QWORD *)(v4 + 496), v3, 144LL);
  if ( !v9 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        3u,
        0xEu,
        0x12u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids);
    }
    return 0LL;
  }
  v14 = *v9;
  *v9 = *v9;
  UMenuMutationGeneration = Menus::NextUMenuMutationGeneration();
  v17 = 1;
  *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL) = UMenuMutationGeneration;
  if ( (_BYTE)v1 )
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v18,
      v17,
      *(void **)(UserSessionState + 56744),
      5u,
      0xEu,
      0x13u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      v14,
      v1);
  }
  return v14;
}
