/*
 * XREFs of UserGetLastError
 * Callers:
 *     NtUserCloseClipboard
 *     NtUserGetClipboardData
 *     NtUserInjectTouchInput
 *     NtUserOpenClipboard
 *     NtUserSendInput
 *     NtUserSetClipboardData
 *     NtUserSetCursorPos
 *     xxxCreateWindowEx
 *     xxxLoadHmodIndex
 * Callees:
 *     <none>
 */

__int64 UserGetLastError()
{
  __int64 v0; // rcx
  __int64 CurrentProcessWow64Process; // rax
  _NT_TIB *Self; // rcx

  if ( (unsigned __int8)KeIsAttachedProcess() )
  {
    return 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v0);
  Self = KeGetPcr()->NtTib.Self;
  if ( CurrentProcessWow64Process )
  {
    return HIDWORD(Self[147].StackBase);
  }
  else
  {
    return LODWORD(Self[1].Self);
  }
}
