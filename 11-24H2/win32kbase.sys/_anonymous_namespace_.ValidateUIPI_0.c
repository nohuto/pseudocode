/*
 * XREFs of _anonymous_namespace_::ValidateUIPI_0
 * Callers:
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?CanAccessMouseOwner@CMouseProcessor@@QEBA_NUtagUIPI_INFO@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     EtwTraceUIPIInputError
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall anonymous_namespace_::ValidateUIPI_0(const struct tagUIPI_INFO *a1, CInputDest *a2, __int64 a3)
{
  __int64 PtiFromInputDest; // rax
  __int64 v6; // rsi
  char v8; // bp
  __int64 v9; // rdi
  int v10; // ebx
  PETHREAD *v11; // rax
  char v12; // bl
  __int64 v13; // rdx
  char v14; // di
  __int64 UserSessionState; // rax
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-20h]

  if ( !*(_DWORD *)a2 )
  {
    LODWORD(v16) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 187);
  }
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(a2, 2LL, a3);
  v6 = PtiFromInputDest;
  if ( !PtiFromInputDest )
  {
    return 1;
  }
  v8 = UIPrivilegeIsolation::CheckAccess(
         a1,
         (const struct tagUIPI_INFO *)(*(_QWORD *)(PtiFromInputDest + 464) + 296LL),
         0);
  if ( !v8 )
  {
    v9 = *(_QWORD *)(v6 + 472);
    v10 = *(_DWORD *)(v9 + 8);
    v16 = *(_QWORD *)v9;
    v11 = (PETHREAD *)PtiCurrent();
    v17 = v10;
    v12 = 1;
    EtwTraceUIPIInputError(v11, (PETHREAD *)v6, v9, &v16, 1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v12 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v14,
        *(void **)(UserSessionState + 56728),
        3u,
        6u,
        0xAu,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
  }
  return v8;
}
