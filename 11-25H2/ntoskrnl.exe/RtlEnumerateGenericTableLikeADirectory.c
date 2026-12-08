/*
 * XREFs of RtlEnumerateGenericTableLikeADirectory
 * Callers:
 *     PiDmEnumObjectsWithCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FindNodeOrParent
 *     RealSuccessor
 */

PVOID __stdcall RtlEnumerateGenericTableLikeADirectory(
        PRTL_AVL_TABLE Table,
        PRTL_AVL_MATCH_FUNCTION MatchFunction,
        PVOID MatchData,
        ULONG NextFlag,
        PVOID *RestartKey,
        PULONG DeleteCount,
        PVOID Buffer)
{
  bool v7; // zf
  PVOID *v9; // rsi
  _RTL_BALANCED_LINKS *v12; // rdi
  PULONG v13; // r13
  _RTL_BALANCED_LINKS *v14; // r15
  _RTL_BALANCED_LINKS *v15; // rcx
  int v16; // eax
  int NodeOrParent; // eax

  v7 = Table->NumberGenericTableElements == 0;
  v9 = RestartKey;
  v12 = (_RTL_BALANCED_LINKS *)*RestartKey;
  RestartKey = (PVOID *)*RestartKey;
  if ( v7 )
  {
    *v9 = 0LL;
    return 0LL;
  }
  v13 = DeleteCount;
  v14 = 0LL;
  if ( *DeleteCount == Table->DeleteCount )
  {
    if ( v12 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    RestartKey = 0LL;
  }
  NodeOrParent = FindNodeOrParent(Table, (__int64 *)Buffer, (_RTL_BALANCED_LINKS **)&RestartKey);
  if ( NodeOrParent != 1 )
  {
    if ( NodeOrParent != 3 )
    {
      v12 = (_RTL_BALANCED_LINKS *)RestartKey;
      goto LABEL_7;
    }
    v15 = (_RTL_BALANCED_LINKS *)RestartKey;
    goto LABEL_6;
  }
  v12 = (_RTL_BALANCED_LINKS *)RestartKey;
LABEL_4:
  if ( !NextFlag )
  {
    goto LABEL_7;
  }
  do
  {
    v15 = v12;
LABEL_6:
    v12 = (_RTL_BALANCED_LINKS *)RealSuccessor(v15);
LABEL_7:
    if ( !v12 )
    {
      return 0LL;
    }
    v16 = guard_dispatch_icall_no_overrides((__int64)Table, &v12[1], MatchData);
  }
  while ( v16 == -1073741198 );
  *v9 = v12;
  if ( !v16 )
  {
    v14 = v12 + 1;
  }
  *v13 = Table->DeleteCount;
  return v14;
}
