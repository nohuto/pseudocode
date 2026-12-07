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
        unsigned int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        const struct tagINPUT_MESSAGE_SOURCE *a7,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a8,
        const struct _InputDeviceHandle *a9,
        unsigned __int64 a10)
{
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // di
  char v16; // si
  __int64 UserSessionState; // rax
  bool v18; // zf
  __int64 v19; // rdx
  const struct _InputDeviceHandle *v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+48h] [rbp-28h]
  unsigned __int64 v22; // [rsp+58h] [rbp-18h]
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v23; // [rsp+60h] [rbp-10h]

  if ( (*((_DWORD *)a2 + 125) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6644);
  }
  if ( !(unsigned int)HasHidTable(*((_QWORD *)a2 + 14))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 14) + 464LL) + 824LL) + 100LL) & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 56728),
        4u,
        6u,
        0x3Cu,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
    v18 = (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() == 0;
    v19 = *(unsigned __int16 *)a3 | (*((unsigned __int16 *)a3 + 2) << 16);
    v20 = a9;
    v22 = a10;
    v21 = 0LL;
    if ( v18 )
    {
      v23 = 0LL;
    }
    else
    {
      v23 = a8;
    }
    ApiSetEditionPostMouseMoveToQ((__int64)a2, v19, a4, a5, a6, (__int64)a7, (__int64)&v20);
  }
  *((_DWORD *)a2 + 125) &= ~0x20u;
}
