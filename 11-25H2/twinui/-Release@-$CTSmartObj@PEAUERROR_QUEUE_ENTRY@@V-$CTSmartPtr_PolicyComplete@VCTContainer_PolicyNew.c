/*
 * XREFs of ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18019E798
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019DF70 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18019DEF8 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

ERROR_QUEUE_ENTRY *__fastcall CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        ERROR_QUEUE_ENTRY **a1)
{
  ERROR_QUEUE_ENTRY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return ERROR_QUEUE_ENTRY::`scalar deleting destructor'(result);
  return result;
}
