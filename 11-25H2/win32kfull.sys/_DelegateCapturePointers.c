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
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  unsigned __int16 v18; // bx
  unsigned int v19; // edi
  __int64 v20; // rax
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  char v25; // bp
  char v26; // r14
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  __int64 v30; // [rsp+38h] [rbp-50h]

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
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v6,
            v7,
            *(void **)(UserSessionState + 56744),
            v28,
            v29,
            0x20u,
            v30);
        }
        v9 = *(struct tagWND **)(v5 + 84);
        v10 = *((_QWORD *)v9 + 2);
        v13 = DeferNotifyDelegateCapture(
                (struct _LIST_ENTRY *)(v10 + 1224),
                *(unsigned __int16 *)(v5 - 4),
                *(_DWORD *)v5,
                v9);
        if ( v13 )
        {
          v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v24 = W32GetUserSessionState(v12, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v24 + 56744),
              4u,
              0xAu,
              0x21u,
              (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
          }
          SetWakeBit(v10, 4096LL);
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              *(void **)(v17 + 56744),
              4u,
              0xAu,
              0x22u,
              (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
          }
          v18 = *(_WORD *)(v5 - 4);
          v19 = *(_DWORD *)v5;
          v20 = W32GetUserSessionState(v14, v11);
          CTouchProcessor::SetPointerInfoNodeFlagFromEdition(*(_QWORD *)(v20 + 3256), v19, v18, 0x200000LL);
        }
        DelegateDiscardMessages(
          *(struct tagQ **)(v10 + 472),
          v13,
          (struct tagDELEGATEPOINTERMAP *)(a2 + ((unsigned __int64)v2 << 7)));
      }
      else
      {
        v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v27 + 56744),
            v28,
            v29,
            0x1Fu,
            v30);
        }
      }
      ++v2;
      v5 += 128LL;
    }
    while ( v2 < a1 );
  }
  return 1LL;
}
