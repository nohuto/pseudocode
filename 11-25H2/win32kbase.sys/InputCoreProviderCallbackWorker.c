/*
 * XREFs of ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callers:
 *     _lambda_651b33e2fe6a2bdcb95226f96e252a2c_::operator()
 *     W32AttachToProcessAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?ButtonState@Mouse@InputTraceLogging@@SAXK@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?SessionInfo@Win32k@InputTraceLogging@@SAXXZ
 *     ?SetAppClip@Mouse@InputTraceLogging@@SAXAEBUtagRECT@@@Z
 *     ?SetShellClip@Mouse@InputTraceLogging@@SAXPEAUtagRECT@@K@Z
 *     ?Settings@PTP@InputTraceLogging@@SAXAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 *     ?TraceCurrentConfig@InputConfig@@SAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     RIMSyncWalkRimObjList
 *     TraceRawMouseThrottlingThresholds
 *     UserIsDisconnectConnection
 */

void __fastcall InputCoreProviderCallbackWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  _BYTE v29[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 57448) && !UserIsDisconnectConnection(v3, v2, v4) )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29);
    InputTraceLogging::Win32k::SessionInfo();
    InputConfig::TraceCurrentConfig(v6, v5);
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 37424) )
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      InputTraceLogging::Mouse::SetAppClip(
        (const struct tagRECT *)(*(_QWORD *)(UserSessionState + 37424) + 16LL),
        v12,
        v13,
        v14);
      v17 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 37424);
      v18 = *(_DWORD *)(v17 + 264);
      v20 = W32GetUserSessionState(v17, v19);
      InputTraceLogging::Mouse::SetShellClip(*(struct tagRECT **)(*(_QWORD *)(v20 + 37424) + 256LL), v18);
    }
    if ( anonymous_namespace_::GetMouseProcessor(v10, v9) )
    {
      InputTraceLogging::Mouse::ButtonState();
    }
    TraceRawMouseThrottlingThresholds(v22, v21);
    v25 = W32GetUserSessionState(v24, v23);
    InputTraceLogging::PTP::Settings((const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)(v25 + 17816));
    if ( InputTraceLogging::Enabled(256, 0) )
    {
      RIMSyncWalkRimObjList(
        1LL,
        0LL,
        (void (__fastcall *)(unsigned __int64 *, __int64))lambda_c51e6e2186cc259f124bbf87b89b0c07_::_lambda_invoker_cdecl_);
    }
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29, v26, v27, v28);
  }
}
