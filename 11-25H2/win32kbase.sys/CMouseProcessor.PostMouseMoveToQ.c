/*
 * XREFs of ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@_K22PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@PEBU_InputDeviceHandle@@2@Z
 * Callers:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callees:
 *     ApiSetEditionPostMouseMoveToQ
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HasHidTable
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::PostMouseMoveToQ(
        CMouseProcessor *this,
        struct tagQ *a2,
        const struct tagLOGICALPOINT *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        const struct tagINPUT_MESSAGE_SOURCE *a7,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a8,
        const struct _InputDeviceHandle *a9,
        unsigned __int64 a10)
{
  unsigned int v10; // r15d
  __int64 v13; // rdx
  char v14; // di
  char v15; // si
  __int64 UserSessionState; // rax
  bool v17; // zf
  __int64 v18; // rdx
  const struct _InputDeviceHandle *v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+48h] [rbp-28h]
  unsigned __int64 v21; // [rsp+58h] [rbp-18h]
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v22; // [rsp+60h] [rbp-10h]

  v10 = a4;
  if ( (*((_DWORD *)a2 + 125) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6778);
  }
  if ( !(unsigned int)HasHidTable(*((_QWORD *)a2 + 14), (__int64)a2, (__int64)a3, a4)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 14) + 464LL) + 824LL) + 100LL) & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 56728),
        4u,
        6u,
        0x3Eu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    v17 = (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() == 0;
    v18 = *(unsigned __int16 *)a3 | (*((unsigned __int16 *)a3 + 2) << 16);
    v19 = a9;
    v21 = a10;
    v20 = 0LL;
    if ( v17 )
    {
      v22 = 0LL;
    }
    else
    {
      v22 = a8;
    }
    ApiSetEditionPostMouseMoveToQ((__int64)a2, v18, v10, a5, a6, (__int64)a7, (__int64)&v19);
  }
  *((_DWORD *)a2 + 125) &= ~0x20u;
}
