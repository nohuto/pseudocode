/*
 * XREFs of _DelegateCapturePointers
 * Callers:
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 *     EditionDelegateCapturePointers
 * Callees:
 *     ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LHL
 */

__int64 __fastcall DelegateCapturePointers(unsigned int a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 v5; // rsi
  char v6; // bp
  char v7; // r14
  __int64 UserSessionState; // rax
  struct tagWND *v9; // r9
  __int64 v10; // rbp
  __int64 v11; // rcx
  int v12; // r14d
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  unsigned __int16 v17; // bx
  unsigned int v18; // edi
  __int64 v19; // rax
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  char v24; // bp
  char v25; // r14
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+28h] [rbp-60h]
  __int64 v29; // [rsp+38h] [rbp-50h]

  v2 = 0;
  if ( a1 )
  {
    v5 = a2 + 4;
    do
    {
      if ( *(_DWORD *)(v5 + 116) )
      {
        v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v6,
            v7,
            *(void **)(UserSessionState + 56744),
            v27,
            v28,
            0x20u,
            v29);
        }
        v9 = *(struct tagWND **)(v5 + 84);
        v10 = *((_QWORD *)v9 + 2);
        v12 = DeferNotifyDelegateCapture((struct _LIST_ENTRY *)(v10 + 1224), *(_WORD *)(v5 - 4), *(_DWORD *)v5, v9);
        if ( v12 )
        {
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = W32GetUserSessionState(v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(v23 + 56744),
              4u,
              0xAu,
              0x21u,
              (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
          }
          SetWakeBit(v10, 0x1000u);
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              *(void **)(v16 + 56744),
              4u,
              0xAu,
              0x22u,
              (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
          }
          v17 = *(_WORD *)(v5 - 4);
          v18 = *(_DWORD *)v5;
          v19 = W32GetUserSessionState(v13);
          CTouchProcessor::SetPointerInfoNodeFlagFromEdition(*(_QWORD *)(v19 + 3256), v18, v17, 0x200000LL);
        }
        DelegateDiscardMessages(
          *(struct tagQ **)(v10 + 472),
          v12,
          (struct tagDELEGATEPOINTERMAP *)(a2 + ((unsigned __int64)v2 << 7)));
      }
      else
      {
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 56744),
            v27,
            v28,
            0x1Fu,
            v29);
        }
      }
      ++v2;
      v5 += 128LL;
    }
    while ( v2 < a1 );
  }
  return 1LL;
}
