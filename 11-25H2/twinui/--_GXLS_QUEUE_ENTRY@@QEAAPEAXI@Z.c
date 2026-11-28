/*
 * XREFs of ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18019DF48
 * Callers:
 *     ??1?$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ @ 0x18019DCC4 (--1-$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x18019EC14 (-_CleanDefaultUserQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUXLS_QUEUE_ENTRY@@$0PP.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1XLS_QUEUE_ENTRY@@QEAA@XZ @ 0x18019DE8C (--1XLS_QUEUE_ENTRY@@QEAA@XZ.c)
 */

XLS_QUEUE_ENTRY *__fastcall XLS_QUEUE_ENTRY::`scalar deleting destructor'(XLS_QUEUE_ENTRY *this)
{
  XLS_QUEUE_ENTRY::~XLS_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
