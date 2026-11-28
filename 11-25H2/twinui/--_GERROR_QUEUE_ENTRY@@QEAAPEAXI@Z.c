/*
 * XREFs of ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18019DEF8
 * Callers:
 *     ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18019E798 (-Release@-$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x18019EC5C (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1ERROR_QUEUE_ENTRY@@QEAA@XZ @ 0x18019DE1C (--1ERROR_QUEUE_ENTRY@@QEAA@XZ.c)
 */

ERROR_QUEUE_ENTRY *__fastcall ERROR_QUEUE_ENTRY::`scalar deleting destructor'(ERROR_QUEUE_ENTRY *this)
{
  ERROR_QUEUE_ENTRY::~ERROR_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
