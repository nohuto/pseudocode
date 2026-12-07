/*
 * XREFs of ExpTypeToPriority
 * Callers:
 *     ExpTryQueueWorkItem
 *     ExpWorkQueueUpdateHealthMetricsOnRemove
 *     ExQueueWorkItemEx
 *     ExQueueWorkItemExFromIo
 *     ExQueueWorkItemToPartition
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpTypeToPriority(unsigned int a1)
{
  if ( a1 >= 7 )
  {
    return a1 - 32;
  }
  else
  {
    return *((unsigned int *)ExpBuiltinPriorities + (int)a1);
  }
}
