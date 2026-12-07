/*
 * XREFs of NtUserRemoveVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 *     ?RemoveMapping@InputObjectMap@@SAJAEBU_LUID@@W4RemoveRestriction@1@@Z
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRemoveVisualIdentifier(volatile void *Source)
{
  int v1; // ebx
  __int64 v2; // rdx
  NTSTATUS v4; // eax
  ULONG v5; // eax
  struct _LUID v6; // [rsp+58h] [rbp+10h] BYREF
  struct _LUID Destination; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v6 = 0LL;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v6 = Destination;
  if ( CDesktopInputSink::IsEqualByLuid(&v6, v2) )
  {
    return -1073741790LL;
  }
  v4 = InputObjectMap::RemoveMapping(&v6, 0);
  if ( v4 >= 0 )
  {
    return 1;
  }
  else
  {
    v5 = RtlNtStatusToDosError(v4);
    UserSetLastError(v5);
  }
  return v1;
}
