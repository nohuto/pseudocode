/*
 * XREFs of NtUserGetKeyboardLayoutList
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetKeyboardLayoutList
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyboardLayoutList(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 CurrentProcessWow64Process; // rax
  unsigned int KeyboardLayoutList; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v11, 1LL, a3);
  if ( a2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a2, 8 * v4, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  else
  {
    LODWORD(v4) = 0;
  }
  KeyboardLayoutList = (unsigned int)GetKeyboardLayoutList(v4, a2);
  UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  return KeyboardLayoutList;
}
