/*
 * XREFs of CiSchedulerRemoveDeadline
 * Callers:
 *     CiSchedulerCancelTaskIndexYield
 *     CiSchedulerRemoveTaskIndex
 *     CiSchedulerThreadFunction
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall CiSchedulerRemoveDeadline(PRTL_BALANCED_NODE Node)
{
  bool v2; // zf
  BOOLEAN result; // al

  if ( Node[1].Children[0] )
  {
    v2 = BYTE4(Node[1].Right) == 0;
    Node[1].Children[0] = 0LL;
    if ( !v2 )
    {
      BYTE4(Node[1].Right) = 0;
    }
    result = RtlRbRemoveNode(&CiSchedulerDeadlineQueue, Node);
    if ( (PRTL_BALANCED_NODE)CiSchedulerTimerNode == Node )
    {
      CiSchedulerTimerNode = 2LL;
    }
  }
  return result;
}
