/*
 * XREFs of ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 * Callers:
 *     ForceCapture
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall CMouseProcessor::ForceMouseOwner(CMouseProcessor *this, const struct tagINPUTDEST *a2, __int64 a3)
{
  int v3; // r14d
  char v6; // di
  char v7; // bp
  __int64 UserSessionState; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  _BYTE v12[128]; // [rsp+50h] [rbp-B8h] BYREF

  v3 = a3;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      6u,
      0x16u,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids,
      v3);
  }
  if ( a2 )
  {
    CInputDest::CInputDest((CInputDest *)v12, a2);
    CMouseProcessor::MouseOwner::Set((CMouseProcessor *)((char *)this + 4296), (const struct CInputDest *)v12, v9);
    CInputDest::~CInputDest((CInputDest *)v12, v10, v11);
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) )
  {
    CMouseProcessor::MouseOwner::Clear((CMouseProcessor *)((char *)this + 4296), (__int64)a2, a3);
  }
}
