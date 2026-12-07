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
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // r14
  int v13; // ecx
  __int64 v14; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  LONG MouseMovePoints; // ebx
  __int128 Destination; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int128 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h]
  __int64 v24[7]; // [rsp+60h] [rbp-38h] BYREF

  v5 = (unsigned int)OutputBufferCount;
  v22 = 0LL;
  v23 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v24, 1LL);
  v12 = PtiCurrent(v10, v9);
  if ( MouseMovePointsSize != 24 || (unsigned int)v5 > 0x40 )
  {
    v13 = 87;
    goto LABEL_7;
  }
  if ( *((_QWORD *)v12 + 62) != *(_QWORD *)(W32GetUserSessionState(v11) + 20328) )
  {
    v13 = 5;
LABEL_7:
    UserSetLastError(v13);
    MouseMovePoints = -1;
    goto LABEL_8;
  }
  Destination = 0LL;
  v21 = 0LL;
  RtlCopyFromUser(&Destination, InputBuffer, 0x18uLL);
  v22 = Destination;
  v23 = v21;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v14);
  ProbeForWrite(OutputBuffer, 24 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
  MouseMovePoints = GetMouseMovePointsEx((__int16 *)&v22, (__int64)OutputBuffer, v5, Resolution);
LABEL_8:
  UserSessionSwitchLeaveCrit(v17, v16);
  return MouseMovePoints;
}
