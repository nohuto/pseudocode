/*
 * XREFs of RIMConfigurePointerDevice
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     RIMDeliverConfigRequest
 *     RIMFindConfigDeviceForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int16 __fastcall RIMConfigurePointerDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  ULONG v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r15d
  char v11; // bl
  char v12; // bp
  void *v13; // r9
  const char *v14; // rax
  char v15; // bl
  char v16; // bp
  __int64 UserSessionState; // rax
  struct RIMDEV *v18; // rcx
  struct RIMDEV *v20; // [rsp+90h] [rbp+18h] BYREF

  v20 = 0LL;
  LOWORD(v4) = *(_WORD *)(a3 + 40) - 4;
  if ( (unsigned __int16)v4 <= 1u )
  {
    v7 = 3;
    if ( (*(_DWORD *)(a2 + 168) & 0x80u) == 0 )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(UserSessionState + 20520),
          3u,
          1u,
          0x48u,
          (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
      }
    }
    v10 = RIMFindConfigDeviceForInput(a1, a3, a2, (__int64 *)&v20);
    v11 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = WPP_GLOBAL_Control->Flags[0];
      if ( (v8 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v11 = 1;
      }
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(v8, WPP_GLOBAL_Control, v9) + 20520);
      v14 = "found config device";
      if ( !v10 )
      {
        v14 = "NO config device found";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        4u,
        1u,
        0x49u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v14);
    }
    if ( !v10
      || ((v18 = v20, *(_WORD *)(a3 + 40) == 4)
        ? (*((_DWORD *)v20 + 42) |= 0x800u, v7 = 2)
        : (*((_DWORD *)v20 + 42) |= 0x1000u),
          LODWORD(v4) = RIMDeliverConfigRequest(v18, *((_QWORD *)v18 + 58), 82, v7),
          *(_DWORD *)(*(_QWORD *)(a2 + 480) + 368LL) &= ~0x1000u,
          (int)v4 < 0) )
    {
      v4 = *(_QWORD *)(a2 + 480);
      *(_DWORD *)(v4 + 368) |= 0x1000u;
    }
  }
  return v4;
}
