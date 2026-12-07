/*
 * XREFs of ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callees:
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z
 */

ERROR_QUEUE_ENTRY *__fastcall CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        ERROR_QUEUE_ENTRY **a1)
{
  ERROR_QUEUE_ENTRY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return ERROR_QUEUE_ENTRY::`scalar deleting destructor'(result);
  }
  return result;
}
