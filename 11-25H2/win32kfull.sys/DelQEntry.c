/*
 * XREFs of DelQEntry
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?CleanOutOldInputMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     _anonymous_namespace_::RemoveEventMessage
 *     DelegateCoalescePointerMessage
 *     DestroyThreadsMessages
 *     EditionDelQEntry
 *     FindQMsg
 *     FreeMessageList
 *     SuspendThreadQueue
 * Callees:
 *     IsPointerInputClientMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

int __fastcall DelQEntry(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rcx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned int *v8; // rax
  char v9; // bp
  char v10; // r12
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h]

  v6 = *(_QWORD **)(a2 + 8);
  if ( v6 )
  {
    *v6 = *(_QWORD *)a2;
  }
  v7 = *(WPP_TRACE_CONTROL_BLOCK **)a2;
  if ( *(_QWORD *)a2 )
  {
    v7->ControlGuid = *(LPCGUID *)(a2 + 8);
  }
  if ( *(_QWORD *)a1 == a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
  }
  if ( *(_QWORD *)(a1 + 8) == a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  }
  LODWORD(v8) = *(_DWORD *)(a2 + 100);
  if ( ((unsigned __int16)v8 & 0x2000) == 0 && ((unsigned __int16)v8 & 0x4000) == 0 && ((unsigned int)v8 & 0x10000) == 0 )
  {
    --*(_DWORD *)(a1 + 16);
    v7 = WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = &WPP_RECORDER_INITIALIZED;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v8) = WPP_RECORDER_AND_TRACE_SF_qiqdd(
                      WPP_GLOBAL_Control->Logger,
                      v9,
                      v10,
                      *(void **)(UserSessionState + 56744),
                      v15,
                      v16,
                      0x1Bu,
                      (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids);
    }
  }
  if ( a2 == *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 100) & 8) != 0 && !*(_DWORD *)(a2 + 96) )
    {
      v7 = (WPP_TRACE_CONTROL_BLOCK *)*(unsigned int *)(a2 + 24);
      if ( (unsigned int)((_DWORD)v7 - 577) <= 3 || IsPointerInputClientMessage((unsigned int)v7) && (_DWORD)v7 != 595 )
      {
        v13 = W32GetUserSessionState(v7, a2);
        CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(v13 + 3256), *(_QWORD *)(a2 + 40), 2LL, a2);
      }
    }
    v12 = W32GetUserSessionState(v7, a2);
    LODWORD(v8) = Win32FreeToPagedLookasideList(*(_QWORD *)(v12 + 17928), a2);
  }
  return (int)v8;
}
