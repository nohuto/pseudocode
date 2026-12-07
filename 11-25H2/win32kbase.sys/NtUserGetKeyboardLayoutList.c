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

__int64 __fastcall NtUserGetKeyboardLayoutList(unsigned int a1, volatile void *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 CurrentProcessWow64Process; // rax
  unsigned int KeyboardLayoutList; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL, a3);
  if ( a2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a2, 8 * v4, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  else
  {
    LODWORD(v4) = 0;
  }
  KeyboardLayoutList = (unsigned int)GetKeyboardLayoutList((unsigned int)v4, (__int64)a2, v5, v6);
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return KeyboardLayoutList;
}
