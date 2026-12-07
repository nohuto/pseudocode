/*
 * XREFs of ?_HasLegacyForegroundActivateRight@CForegroundLaunch@@AEBA_NPEAU_EPROCESS@@@Z
 * Callers:
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall CForegroundLaunch::_HasLegacyForegroundActivateRight(CForegroundLaunch *this, struct _EPROCESS *a2)
{
  __int64 ProcessInheritedFromUniqueProcessId; // rax
  char v4; // bl
  int v5; // r14d
  __int64 v6; // rdx
  char v7; // di
  char v8; // si
  __int64 v9; // rax
  char v11; // si
  char v12; // bp
  __int64 UserSessionState; // rax

  ProcessInheritedFromUniqueProcessId = PsGetProcessInheritedFromUniqueProcessId((__int64)a2);
  v4 = 0;
  v5 = ProcessInheritedFromUniqueProcessId;
  v6 = 0LL;
  v7 = 1;
  while ( (unsigned int)v6 < 5 )
  {
    if ( *((_QWORD *)this + 2 * (unsigned int)v6 + 1) == ProcessInheritedFromUniqueProcessId )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x35u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          v5);
      }
      return 1;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 56744),
      4u,
      2u,
      0x36u,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v5);
  }
  return v4;
}
