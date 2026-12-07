/*
 * XREFs of NtUserGetPriorityClipboardFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetPriorityClipboardFormat
 *     SetLastNtError
 */

__int64 __fastcall NtUserGetPriorityClipboardFormat(volatile void *Address, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int PriorityClipboardFormat; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(&v10, 1LL);
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    ExRaiseAccessViolation();
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v4);
  ProbeForRead(Address, 4 * v2, CurrentProcessWow64Process != 0 ? 1 : 4);
  PriorityClipboardFormat = GetPriorityClipboardFormat((__int64)Address, (unsigned int)v2);
  UserSessionSwitchLeaveCrit(v7, v6);
  return PriorityClipboardFormat;
}
