/*
 * XREFs of NtUserGetMouseMovePointsEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetMouseMovePointsEx
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

LONG NtUserGetMouseMovePointsEx(
        ULONG MouseMovePointsSize,
        LPMOUSEMOVEPOINT InputBuffer,
        LPMOUSEMOVEPOINT OutputBuffer,
        LONG OutputBufferCount,
        ULONG Resolution)
{
  __int64 v5; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // r14
  int v12; // ecx
  __int64 v13; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  LONG MouseMovePoints; // ebx
  __int128 Destination; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int128 v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+58h] [rbp-40h]
  __int64 v23[7]; // [rsp+60h] [rbp-38h] BYREF

  v5 = (unsigned int)OutputBufferCount;
  v21 = 0LL;
  v22 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v23, 1LL);
  v11 = PtiCurrent();
  if ( MouseMovePointsSize != 24 || (unsigned int)v5 > 0x40 )
  {
    v12 = 87;
    goto LABEL_7;
  }
  if ( *((_QWORD *)v11 + 62) != *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20328) )
  {
    v12 = 5;
LABEL_7:
    UserSetLastError(v12);
    MouseMovePoints = -1;
    goto LABEL_8;
  }
  Destination = 0LL;
  v20 = 0LL;
  RtlCopyFromUser(&Destination, InputBuffer, 0x18uLL);
  v21 = Destination;
  v22 = v20;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v13);
  ProbeForWrite(OutputBuffer, 24 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
  MouseMovePoints = GetMouseMovePointsEx((__int16 *)&v21, (__int64)OutputBuffer, v5, Resolution);
LABEL_8:
  UserSessionSwitchLeaveCrit(v16, v15);
  return MouseMovePoints;
}
