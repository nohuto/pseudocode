/*
 * XREFs of UserGetLastStatus
 * Callers:
 *     xxxLoadHmodIndex
 * Callees:
 *     <none>
 */

__int64 UserGetLastStatus()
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
    return HIDWORD(Self[200].Self);
  }
  else
  {
    return LODWORD(Self[83].ArbitraryUserPointer);
  }
}
