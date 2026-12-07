/*
 * XREFs of ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ApiSetEditionPostInputMessage
 *     EtwTraceUIPIInputError
 *     flagString
 *     GetPointerInputSource
 *     HMValidateHandleNoSecure
 *     messageString
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL
 */

__int64 __fastcall CTouchProcessor::PostPointerMessage(
        CTouchProcessor *this,
        const struct CInputDest *a2,
        const struct CPointerInputFrame *a3,
        const struct CPointerInfoNode *a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        int a9)
{
  const struct CPointerInfoNode *v10; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 Queue; // r14
  char v16; // bl
  struct tagTHREADINFO *ThreadInfo; // rsi
  __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // xmm0_8
  int v23; // eax
  char v24; // di
  __int64 v25; // rax
  __int64 v26; // xmm6_8
  int v27; // ebx
  PETHREAD *v28; // rax
  unsigned int v30; // r14d
  unsigned __int64 v31; // r13
  __int64 v32; // rdx
  __int64 v33; // r8
  bool v34; // al
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 UserSessionState; // rax
  __int64 v39; // r8
  void *v40; // r9
  __int64 v41; // rdx
  bool v42; // cf
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // r14d
  char v46; // di
  __int64 v47; // rax
  __int64 v48; // [rsp+28h] [rbp-C9h]
  __int64 v49; // [rsp+30h] [rbp-C1h]
  __int64 v50; // [rsp+38h] [rbp-B9h]
  __int64 v51; // [rsp+40h] [rbp-B1h]
  char v52; // [rsp+98h] [rbp-59h]
  __int64 v53; // [rsp+A0h] [rbp-51h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-49h] BYREF
  int v55; // [rsp+B0h] [rbp-41h]
  __int128 v56; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-29h]
  __int64 v58; // [rsp+D0h] [rbp-21h]
  __int64 v59; // [rsp+D8h] [rbp-19h]
  char v60; // [rsp+138h] [rbp+47h]

  v53 = 0LL;
  v10 = a4;
  Queue = CInputDest::GetQueue(a2, 0);
  v16 = 1;
  if ( !Queue )
  {
    goto LABEL_24;
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v13, v12, v14) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10247);
  }
  ThreadInfo = CInputDest::GetThreadInfo(a2);
  if ( !ThreadInfo )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10250);
  }
  if ( !a8 || (*(_DWORD *)v10 & 0x800) != 0 || a9 )
  {
    goto LABEL_24;
  }
  v18 = HMValidateHandleNoSecure(*((_QWORD *)v10 + 23), 19);
  if ( !v18 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10261);
  }
  if ( UIPrivilegeIsolation::CheckAccess(
         (const struct tagUIPI_INFO *)(*(_QWORD *)(v18 + 480) + 960LL),
         (const struct tagUIPI_INFO *)Queue,
         0)
    || (v20 = *(_QWORD *)(*(_QWORD *)(v18 + 368) + 88LL)) != 0
    && (*(_BYTE *)(v20 + 808) & 0x30) == 0x10
    && (v21 = *((_QWORD *)ThreadInfo + 58), v20 == v21)
    && (v22 = *(_QWORD *)(v21 + 296),
        v23 = *(_DWORD *)(v21 + 304),
        v54 = v22,
        v55 = v23,
        (unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, (__int64)ThreadInfo, (__int64)&v54, 0LL)) )
  {
LABEL_24:
    v30 = a6;
    v31 = *((unsigned __int16 *)v10 + 86);
    if ( a6 != 595 )
    {
      v31 = *((unsigned __int16 *)v10 + 86) | ((unsigned __int64)(*((_WORD *)v10 + 90) & 0xE1F7) << 16);
    }
    GetPointerInputSource(*((_DWORD *)v10 + 42), a8, a9, &v53);
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v60 = v34;
    v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      flagString(WORD1(v31), v32, v33);
      UserSessionState = W32GetUserSessionState(v36, v35, v37);
      messageString(a6, a6, v39, *(_QWORD *)(UserSessionState + 56728));
      WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL(WPP_GLOBAL_Control->Logger, v60, v52, v40, v48, v49, v50, v51);
      v10 = a4;
      v30 = a6;
      v16 = 1;
    }
    v41 = *((_QWORD *)v10 + 31);
    v58 = -1LL;
    v59 = 0LL;
    v42 = *((_DWORD *)v10 + 78) != 0;
    v57 = 0LL;
    v56 = 0LL;
    v45 = ApiSetEditionPostInputMessage((__int64)a2, 0LL, v30, v31, a5, a7, v41, 0LL, v42 ? 8 : 0, &v53, (__int64)&v56);
    if ( v45 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v43 = WPP_GLOBAL_Control->Flags[0], (v43 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v16 = 0;
      }
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(v43, WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v46,
          *(void **)(v47 + 56728),
          4u,
          4u,
          0x112u,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
    }
    return v45;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v16 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v24,
        *(void **)(v25 + 56728),
        3u,
        4u,
        0x110u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    InputTraceLogging::Pointer::DropInput((__int64)a3, (__int64)v10 + 160, 6LL);
    v26 = *(_QWORD *)Queue;
    v27 = *(_DWORD *)(Queue + 8);
    v28 = (PETHREAD *)PtiCurrent();
    v54 = v26;
    v55 = v27;
    EtwTraceUIPIInputError(v28, (PETHREAD *)ThreadInfo, Queue, &v54, 8);
    return 0LL;
  }
}
