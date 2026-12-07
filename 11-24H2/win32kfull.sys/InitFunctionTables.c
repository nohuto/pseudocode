/*
 * XREFs of InitFunctionTables
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 InitFunctionTables()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  __int64 v1; // rdi
  char v2; // bl
  char v3; // si
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int16 v10; // bx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int16 v13; // bx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int16 v17; // bx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int16 v20; // bx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  v1 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xBu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(v0) + 21056);
  *(_QWORD *)(v5 + 280) = 0LL;
  v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
  *(_QWORD *)(v6 + 288) = 2LL;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  *(_QWORD *)(v7 + 296) = 1LL;
  v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  *(_QWORD *)(v8 + 304) = 0LL;
  v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  *(_QWORD *)(v9 + 312) = 0LL;
  v10 = *(_WORD *)(W32GetUserSessionState(v9) + 58668);
  v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
  *(_WORD *)(v12 + 334) = v10;
  v13 = *(_WORD *)(W32GetUserSessionState(v12) + 58668) + 24;
  v15 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
  *(_WORD *)(v15 + 332) = v13;
  v16 = 32LL;
  v17 = *(_WORD *)(W32GetUserSessionState(v15) + 58668) + 32;
  v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
  *(_WORD *)(v19 + 340) = v17;
  v20 = *(_WORD *)(W32GetUserSessionState(v19) + 58668);
  v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 21056);
  *(_WORD *)(v22 + 330) = v20;
  do
  {
    v23 = W32GetUserSessionState(v22);
    v22 = v1++ & 0x1F;
    *(_QWORD *)(v23 + 8 * v22 + 58408) = xxxUnusedFunctionId;
    --v16;
  }
  while ( v16 );
  *(_QWORD *)(W32GetUserSessionState(v22) + 58416) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v24) + 58424) = xxxWrapMenuWindowProc;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapMenuWindowProc) + 58432) = xxxWrapDesktopWndProc;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapDesktopWndProc) + 58440) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v25) + 58448) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v26) + 58592) = xxxWrapSendMessage;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapSendMessage) + 58544) = fnHkINLPCWPEXSTRUCT;
  *(_QWORD *)(W32GetUserSessionState(fnHkINLPCWPEXSTRUCT) + 58552) = fnHkINLPCWPRETEXSTRUCT;
  *(_QWORD *)(W32GetUserSessionState(fnHkINLPCWPRETEXSTRUCT) + 58600) = xxxSendMessageFF;
  *(_QWORD *)(W32GetUserSessionState(xxxSendMessageFF) + 58608) = xxxSendMessageEx;
  *(_QWORD *)(W32GetUserSessionState(xxxSendMessageEx) + 58616) = xxxWrapCallWindowProc;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapCallWindowProc) + 58624) = xxxWrapSendMessageBSM;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapSendMessageBSM) + 58640) = xxxWrapSendNotifyMessage;
  result = W32GetUserSessionState(xxxWrapSendNotifyMessage);
  *(_QWORD *)(result + 58648) = xxxWrapSendMessageCallback;
  return result;
}
