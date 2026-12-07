/*
 * XREFs of ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callers:
 *     _lambda_18de47f5008d7628aefe0bcb3f8d210a_::operator()
 *     W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?RawInputListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@@Z
 *     ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 */

void __fastcall InputCoreProviderCallbackWorker(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const struct tagPROCESS_HID_TABLE **v11; // rdi
  const struct tagPROCESS_HID_TABLE *i; // rbx
  _BYTE v13[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 57448)
    && !(unsigned int)UserIsDisconnectConnection(v2, v1)
    && *(_QWORD *)(W32GetUserSessionState(v3) + 37496) )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v13);
    UserSessionState = W32GetUserSessionState(v4);
    InputTraceLogging::Cursor::SetCursorSuppression(*(unsigned int *)(UserSessionState + 37532));
    v7 = W32GetUserSessionState(v6);
    CursorApiRouter::TraceCurrentState(*(CursorApiRouter **)(v7 + 37496));
    if ( InputTraceLogging::Enabled(0x40000, 0) )
    {
      EnterCrit(1LL, 0LL);
      v11 = (const struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v8) + 216);
      for ( i = *v11; i != (const struct tagPROCESS_HID_TABLE *)v11; i = *(const struct tagPROCESS_HID_TABLE **)i )
      {
        InputTraceLogging::RawInput::RawInputListener(i);
      }
      UserSessionSwitchLeaveCrit(v10, v9);
    }
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v13);
  }
}
