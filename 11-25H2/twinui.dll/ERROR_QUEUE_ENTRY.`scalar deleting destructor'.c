/*
 * XREFs of ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z
 * Callers:
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 *     ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callees:
 *     ??1ERROR_QUEUE_ENTRY@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

ERROR_QUEUE_ENTRY *__fastcall ERROR_QUEUE_ENTRY::`scalar deleting destructor'(ERROR_QUEUE_ENTRY *this)
{
  ERROR_QUEUE_ENTRY::~ERROR_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
