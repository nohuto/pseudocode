/*
 * XREFs of NtUserGetPointerFrameTimes
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerFrameTimes(int a1, unsigned int a2, volatile void *a3)
{
  __int64 v3; // rsi
  int PointerFrameTimesInternal; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct tagTHREADINFO *v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v15, 1LL, (__int64)a3);
  PointerFrameTimesInternal = 0;
  if ( !a1 || HIWORD(a1) || (unsigned int)(v3 - 1) > 0x63 || !a3 || a1 == 1 )
  {
    UserSetLastError(87);
  }
  else
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a3, 144 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
    UserSessionState = W32GetUserSessionState(v8, v7);
    PointerFrameTimesInternal = CTouchProcessor::GetPointerFrameTimesInternal(
                                  *(PERESOURCE **)(UserSessionState + 3256),
                                  v15,
                                  (unsigned __int16)a1,
                                  (unsigned int)v3,
                                  (struct TELEMETRY_POINTER_FRAME_TIMES *)a3);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return PointerFrameTimesInternal;
}
