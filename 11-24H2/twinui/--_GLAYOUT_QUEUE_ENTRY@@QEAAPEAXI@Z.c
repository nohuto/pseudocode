/*
 * XREFs of ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18019E8B0
 * Callers:
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ @ 0x18019E630 (--1-$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x18019F634 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1LAYOUT_QUEUE_ENTRY@@QEAA@XZ @ 0x18019E7EC (--1LAYOUT_QUEUE_ENTRY@@QEAA@XZ.c)
 */

LAYOUT_QUEUE_ENTRY *__fastcall LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(LAYOUT_QUEUE_ENTRY *this)
{
  LAYOUT_QUEUE_ENTRY::~LAYOUT_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
