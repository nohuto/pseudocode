/*
 * XREFs of ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z
 * Callees:
 *     ??1XLS_QUEUE_ENTRY@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

XLS_QUEUE_ENTRY *__fastcall XLS_QUEUE_ENTRY::`scalar deleting destructor'(XLS_QUEUE_ENTRY *this)
{
  XLS_QUEUE_ENTRY::~XLS_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
