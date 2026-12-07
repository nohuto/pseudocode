/*
 * XREFs of Menus::SetItem
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     AccessMaskFromMenuItemInfo
 *     HMValidateHandleWithDescriptor
 *     Menus::ApplyMenuItemOperation
 *     Menus::InvalidateMenuLayout
 *     Menus::UpdateCloseButtonIfNeeded
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::SetItem(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r15
  __int64 v6; // rcx
  char v7; // di
  char v8; // bp
  char v9; // si
  __int64 UserSessionState; // rax
  __int64 v11; // r13
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rsi
  int v20; // ebp
  char v21; // bl
  void *v22; // r9
  char result; // al
  char v24; // bl
  void *v25; // r9
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+38h] [rbp-50h]

  v4 = (unsigned int)a2;
  v6 = 0LL;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    UserSessionState = W32GetUserSessionState(0LL);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      v26,
      v27,
      0x27u,
      v28);
  }
  v11 = *((_QWORD *)PtiCurrent(v6, a2) + 62);
  v13 = AccessMaskFromMenuItemInfo(v12, a3[3], a3[5]);
  LOBYTE(v14) = 24;
  v15 = HMValidateHandleWithDescriptor(a1, v14, v13);
  v16 = v15;
  if ( v15
    && (v17 = *(_QWORD *)(v15 + 88), v18 = *(_QWORD *)(v15 + 40), *(_DWORD *)(v18 + 96) == a3[1])
    && (unsigned int)v4 < *(_DWORD *)(v18 + 44)
    && v17 )
  {
    v19 = v17 + 112 * v4;
    v20 = *(_DWORD *)(v19 + 8);
    if ( Menus::ApplyMenuItemOperation(v11, v16, v19, v4, (__int64)a3) )
    {
      Menus::InvalidateMenuLayout(v16);
      Menus::UpdateCloseButtonIfNeeded(v16, v20);
      Menus::UpdateCloseButtonIfNeeded(v16, *(_DWORD *)(v19 + 8));
      result = 1;
      a3[1] = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL);
      return result;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v21,
        v22,
        3u,
        0xEu,
        0x29u,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1,
        v4);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v24,
        v25,
        3u,
        0xEu,
        0x28u,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1,
        v4);
    }
  }
  return 0;
}
