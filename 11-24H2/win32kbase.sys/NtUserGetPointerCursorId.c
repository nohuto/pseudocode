/*
 * XREFs of NtUserGetPointerCursorId
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerCursorId(int a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  ULONG64 v8; // rdx
  ULONG64 v9; // rcx
  int PointerCursorId; // edi
  __int64 v11; // r8
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  struct tagTHREADINFO *v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v14, 1LL, a3);
  if ( a1 && !HIWORD(a1) && a2 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    PointerCursorId = CTouchProcessor::GetPointerCursorId(
                        *(CTouchProcessor **)(UserSessionState + 3256),
                        v14,
                        (unsigned __int16)a1,
                        &v13);
    if ( PointerCursorId )
    {
      v9 = MmUserProbeAddress;
      v8 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_DWORD *)MmUserProbeAddress;
      }
      *a2 = v13;
    }
  }
  else
  {
    PointerCursorId = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v11);
  return PointerCursorId;
}
