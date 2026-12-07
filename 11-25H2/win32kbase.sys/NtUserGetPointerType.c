/*
 * XREFs of NtUserGetPointerType
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerType@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerType(int a1, _DWORD *a2, __int64 a3)
{
  int PointerType; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  ULONG64 v10; // rdx
  ULONG64 v11; // rcx
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  struct tagTHREADINFO *v14; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  PointerType = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v14, 1LL, a3);
  if ( !a1 || HIWORD(a1) || !a2 )
  {
    PointerType = 0;
    UserSetLastError(87);
    goto LABEL_11;
  }
  if ( a1 == 1 )
  {
    v13 = 4;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    PointerType = CTouchProcessor::GetPointerType(
                    *(CTouchProcessor **)(UserSessionState + 3256),
                    v14,
                    (unsigned __int16)a1,
                    &v13);
    if ( !PointerType )
    {
      goto LABEL_11;
    }
  }
  v11 = MmUserProbeAddress;
  v10 = MmUserProbeAddress;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  *a2 = v13;
LABEL_11:
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v8);
  return PointerType;
}
