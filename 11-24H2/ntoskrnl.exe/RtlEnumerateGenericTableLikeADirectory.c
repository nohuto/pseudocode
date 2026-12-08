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
  _RTL_BALANCED_LINKS *v11; // rdi
  PULONG v12; // r13
  _RTL_BALANCED_LINKS *v13; // r15
  _RTL_BALANCED_LINKS *v14; // rcx
  int v15; // eax
  int NodeOrParent; // eax

  v7 = Table->NumberGenericTableElements == 0;
  v9 = RestartKey;
  v11 = (_RTL_BALANCED_LINKS *)*RestartKey;
  RestartKey = (PVOID *)*RestartKey;
  if ( v7 )
  {
    *v9 = 0LL;
    return 0LL;
  }
  v12 = DeleteCount;
  v13 = 0LL;
  if ( *DeleteCount == Table->DeleteCount )
  {
    if ( v11 )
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
      v11 = (_RTL_BALANCED_LINKS *)RestartKey;
      goto LABEL_7;
    }
    v14 = (_RTL_BALANCED_LINKS *)RestartKey;
    goto LABEL_6;
  }
  v11 = (_RTL_BALANCED_LINKS *)RestartKey;
LABEL_4:
  if ( !NextFlag )
  {
    goto LABEL_7;
  }
  do
  {
    v14 = v11;
LABEL_6:
    v11 = (_RTL_BALANCED_LINKS *)RealSuccessor(v14);
LABEL_7:
    if ( !v11 )
    {
      return 0LL;
    }
    v15 = guard_dispatch_icall_no_overrides(Table);
  }
  while ( v15 == -1073741198 );
  *v9 = v11;
  if ( !v15 )
  {
    v13 = v11 + 1;
  }
  *v12 = Table->DeleteCount;
  return v13;
}
