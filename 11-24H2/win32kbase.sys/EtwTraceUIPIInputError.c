/*
 * XREFs of EtwTraceUIPIInputError
 * Callers:
 *     ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@W4MouseTargetAccessCheck@1@@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     _anonymous_namespace_::ValidateUIPI
 *     _anonymous_namespace_::ValidateUIPI_0
 *     CanLowLevelHookOwnerAccessCapture
 *     NtUserGetAsyncKeyState
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 *     NtUserSetKeyboardState
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nqqq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

int __fastcall EtwTraceUIPIInputError(PETHREAD *a1, PETHREAD *a2, __int64 a3, _DWORD *a4, char a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // bl
  _UNKNOWN **v13; // rax
  char v14; // di
  __int64 UserSessionState; // rax
  _OWORD v17[2]; // [rsp+50h] [rbp-48h] BYREF
  int v18; // [rsp+70h] [rbp-28h]

  v18 = 0;
  memset(v17, 0, sizeof(v17));
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v17,
    5,
    a1,
    0LL,
    a2,
    0LL);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    McTemplateK0nqqq_EtwWriteTransfer(v9, &UIPIInputEvent, v10, v11, (__int64)v17, a5, *a4, a4[1]);
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = &WPP_RECORDER_INITIALIZED;
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
    LODWORD(v13) = WPP_RECORDER_AND_TRACE_SF_qq(
                     WPP_GLOBAL_Control->Logger,
                     v12,
                     v14,
                     *(void **)(UserSessionState + 56728),
                     4u,
                     0xEu,
                     0xEu,
                     (GUID *)&WPP_5f638707f4ce3ad7c6f0f1605cc43b70_Traceguids,
                     a1,
                     a3);
  }
  return (int)v13;
}
