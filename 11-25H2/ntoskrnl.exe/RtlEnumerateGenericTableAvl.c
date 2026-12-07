/*
 * XREFs of RtlEnumerateGenericTableAvl
 * Callers:
 *     CarDeleteDriverRuleViolations
 *     CarDeletePluginRuleViolations
 *     CarDeleteRuleViolationDB
 *     CarWriteEarlyRuleViolationEvents
 *     DifEnumeratePluginData
 *     EtwpFreeKeyNameList
 *     PiDmObjectManagerPopulate
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlEnumerateNodes
 *     VfPtGenerateTraceInformation
 *     ViPtDeleteAvlTrees
 * Callees:
 *     RealSuccessor
 */

PVOID __stdcall RtlEnumerateGenericTableAvl(PRTL_AVL_TABLE Table, BOOLEAN Restart)
{
  void *v2; // r8
  _RTL_BALANCED_LINKS **p_RestartKey; // r9
  _RTL_BALANCED_LINKS *RightChild; // rax
  _RTL_BALANCED_LINKS *v5; // rcx
  _RTL_BALANCED_LINKS *i; // rcx

  v2 = 0LL;
  p_RestartKey = &Table->RestartKey;
  if ( Restart )
  {
    *p_RestartKey = 0LL;
  }
  if ( Table->NumberGenericTableElements )
  {
    if ( !*p_RestartKey )
    {
      RightChild = Table->BalancedRoot.RightChild;
      for ( i = RightChild->LeftChild; i; i = i->LeftChild )
      {
        RightChild = i;
      }
      v5 = RightChild;
      goto LABEL_6;
    }
    RightChild = (_RTL_BALANCED_LINKS *)RealSuccessor(*p_RestartKey);
    v5 = RightChild;
    if ( RightChild )
    {
LABEL_6:
      *p_RestartKey = v5;
      return &RightChild[1];
    }
  }
  return v2;
}
