/*
 * XREFs of NtUserConvertMemHandle
 * Callers:
 *     <none>
 * Callees:
 *     _ConvertMemHandle
 */

__int64 __fastcall NtUserConvertMemHandle(volatile void *Address, SIZE_T Length)
{
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = Length;
  EnterCrit(0LL, 0LL);
  ProbeForRead(Address, v2, 1u);
  v5 = ConvertMemHandle((const void *)Address, v2, v4);
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
