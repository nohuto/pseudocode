/*
 * XREFs of NtUserSetCursorPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     UserGetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

BOOL NtUserSetCursorPos(LONG X, LONG Y)
{
  char v4; // di
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  unsigned __int8 v8; // al
  WPP_TRACE_CONTROL_BLOCK *v9; // rdx
  __int64 v10; // rcx
  int v11; // ebp
  __int64 v12; // rdx
  char v14; // si
  int LastError; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp-38h]
  const size_t **v19; // [rsp+90h] [rbp+18h] BYREF

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(X);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      0x14u,
      0x30u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
      X,
      Y);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v19, (const size_t *)"SetCursorPos", 0LL);
  EnterCrit(0LL, 0LL);
  v8 = zzzSetCursorPos((unsigned int)X, (unsigned int)Y);
  v11 = v8;
  if ( !v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v17 = W32GetUserSessionState(v16);
      LODWORD(v18) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v14,
        *(void **)(v17 + 56744),
        2u,
        0x14u,
        0x31u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v18);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v19, v12);
  return v11;
}
