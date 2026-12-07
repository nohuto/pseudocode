/*
 * XREFs of NtUserSetSystemContentRects
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCapability@UIPrivilegeIsolation@@YAJPEBG@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall NtUserSetSystemContentRects(unsigned int a1, const unsigned __int16 *Source)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  int v5; // ebx
  char v6; // si
  char v7; // r14
  __int64 UserSessionState; // rax
  int v9; // ecx
  __int64 v10; // rdx
  char v11; // si
  char v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  char v15; // si
  char v16; // r14
  __int64 v17; // rax
  struct tagRECT Destination[4]; // [rsp+70h] [rbp-68h] BYREF

  v3 = a1;
  v5 = 0;
  if ( UIPrivilegeIsolation::CheckCapability(L"windowManagementSystem", Source) < 0 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0x78u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    v9 = 5;
    goto LABEL_36;
  }
  if ( (unsigned int)v3 > 4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9536);
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56728),
        2u,
        2u,
        0x79u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        4,
        v3,
        0x20000);
    }
    goto LABEL_35;
  }
  if ( !(_DWORD)v3 || !Source )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56728),
        2u,
        2u,
        0x7Au,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_35;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( 16 * v3 && ((PsGetCurrentProcessWow64Process(v14) == 0 ? 3 : 0) & (unsigned __int8)Source) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyVolatileMemory(Destination, Source, 16 * v3);
  if ( !CContentRects::SetContentRects((unsigned int)v3, Destination) )
  {
LABEL_35:
    v9 = 87;
LABEL_36:
    UserSetLastError(v9);
    return v5;
  }
  return 1;
}
