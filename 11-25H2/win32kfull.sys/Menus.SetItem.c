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
  char v6; // di
  char v7; // bp
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // r13
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rsi
  int v20; // ebp
  __int64 v21; // rdx
  char v22; // bl
  void *v23; // r9
  char result; // al
  char v25; // bl
  void *v26; // r9
  __int64 v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+28h] [rbp-60h]
  __int64 v29; // [rsp+38h] [rbp-50h]

  v4 = (unsigned int)a2;
  v6 = 1;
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
    UserSessionState = W32GetUserSessionState(0LL, a2);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      v27,
      v28,
      0x27u,
      v29);
  }
  v10 = *((_QWORD *)PtiCurrent() + 62);
  v12 = AccessMaskFromMenuItemInfo(v11, a3[3], a3[5]);
  LOBYTE(v13) = 24;
  v14 = HMValidateHandleWithDescriptor(a1, v13, v12);
  v16 = v14;
  if ( v14
    && (v17 = *(_QWORD *)(v14 + 88), v18 = *(_QWORD *)(v14 + 40), *(_DWORD *)(v18 + 96) == a3[1])
    && (unsigned int)v4 < *(_DWORD *)(v18 + 44)
    && v17 )
  {
    v19 = v17 + 112 * v4;
    v20 = *(_DWORD *)(v19 + 8);
    if ( Menus::ApplyMenuItemOperation(v10, v16, v19, v4, (__int64)a3) )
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
      v6 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v22,
        v23,
        3u,
        0xEu,
        0x29u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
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
      v6 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15) + 56744);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v25,
        v26,
        3u,
        0xEu,
        0x28u,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1,
        v4);
    }
  }
  return 0;
}
