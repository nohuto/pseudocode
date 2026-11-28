/*
 * XREFs of ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ @ 0x18019DCA0
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019E21C (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x18019E3C8 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019E5CC (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 * Callees:
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18019DF20 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

LAYOUT_QUEUE_ENTRY *__fastcall CAutoMemPtr<LAYOUT_QUEUE_ENTRY>::~CAutoMemPtr<LAYOUT_QUEUE_ENTRY>(
        LAYOUT_QUEUE_ENTRY **a1,
        unsigned int a2)
{
  LAYOUT_QUEUE_ENTRY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (LAYOUT_QUEUE_ENTRY *)LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(result, a2);
  return result;
}
