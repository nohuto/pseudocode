/*
 * XREFs of _anonymous_namespace_::ValidateUIPI
 * Callers:
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     EtwTraceUIPIInputError
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

bool __fastcall anonymous_namespace_::ValidateUIPI(UIPrivilegeIsolation *this, CInputDest *a2, __int64 a3)
{
  __int64 PtiFromInputDest; // rax
  const struct UIPIAccessor *v6; // r8
  __int64 v7; // rsi
  bool v9; // bp
  __int64 v10; // rdi
  int v11; // ebx
  PETHREAD *v12; // rax
  char v13; // bl
  __int64 v14; // rdx
  char v15; // di
  __int64 UserSessionState; // rax
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  int v18; // [rsp+48h] [rbp-20h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 217);
  }
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(a2, 2LL, a3);
  v7 = PtiFromInputDest;
  if ( !PtiFromInputDest )
  {
    return *((_DWORD *)this + 4) != 0;
  }
  v9 = UIPrivilegeIsolation::CheckAccess(
         this,
         (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)(*(_QWORD *)(PtiFromInputDest + 464) + 296LL),
         v6);
  if ( !v9 )
  {
    v10 = *(_QWORD *)(v7 + 472);
    v11 = *(_DWORD *)(v10 + 8);
    v19 = *(_QWORD *)v10;
    v12 = (PETHREAD *)PtiCurrent();
    v18 = v11;
    v13 = 1;
    v17 = v19;
    EtwTraceUIPIInputError(v12, (PETHREAD *)v7, v10, &v17, 1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v13 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v15,
        *(void **)(UserSessionState + 56728),
        3u,
        6u,
        0xBu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
  }
  return v9;
}
