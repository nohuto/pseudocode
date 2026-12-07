/*
 * XREFs of EtwTraceUIPISystemError
 * Callers:
 *     CheckSystemParametersAccess
 *     NtUserEnableTouchPad
 *     NtUserSystemParametersInfo
 * Callees:
 *     ?EtwpSetTraceHeader@@YAXPEAU_tagW32KUIPI_Msg_Template_UIPI_Trace_Header@_W32KUIPI_Msg_Template@@KPEAUtagTHREADINFO@@PEBUtagPROCESSINFO@@PEBU3@2@Z
 *     __security_check_cookie
 *     McTemplateK0nq_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

void __fastcall EtwTraceUIPISystemError(PEPROCESS *a1, const struct tagPROCESSINFO *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // di
  char v10; // si
  int v11; // ebx
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+28h] [rbp-70h]
  _OWORD v14[2]; // [rsp+50h] [rbp-48h] BYREF
  int v15; // [rsp+70h] [rbp-28h]

  v15 = 0;
  memset(v14, 0, sizeof(v14));
  EtwpSetTraceHeader(
    (struct _W32KUIPI_Msg_Template::_tagW32KUIPI_Msg_Template_UIPI_Trace_Header *)v14,
    7,
    0LL,
    a1,
    0LL,
    a2);
  if ( (Microsoft_Windows_Win32kEnableBits & 4) != 0 )
  {
    LODWORD(v13) = a3;
    McTemplateK0nq_EtwWriteTransfer(v6, v5, v7, v8, (__int64)v14, v13);
  }
  if ( a1 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *((_DWORD *)a1 + 14);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 56728),
        3u,
        8u,
        0x10u,
        (GUID *)&WPP_5f638707f4ce3ad7c6f0f1605cc43b70_Traceguids,
        v11,
        a3);
    }
  }
}
