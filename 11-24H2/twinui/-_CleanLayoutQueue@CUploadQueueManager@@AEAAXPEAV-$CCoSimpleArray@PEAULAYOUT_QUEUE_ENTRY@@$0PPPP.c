/*
 * XREFs of ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x18019F634
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x18019E6F8 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18019FF38 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18019E8B0 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanLayoutQueue(__int64 a1, __int64 *a2)
{
  unsigned __int64 i; // rbx
  __int64 v4; // rcx
  unsigned __int64 j; // rsi
  LAYOUT_QUEUE_ENTRY *v6; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *a2;
    for ( j = 0LL; j < *(_QWORD *)(*(_QWORD *)(*a2 + 8 * i) + 40LL); ++j )
    {
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(*(_QWORD *)(v4 + 8 * i) + 32LL) + 8 * j));
      v4 = *a2;
    }
    v6 = *(LAYOUT_QUEUE_ENTRY **)(v4 + 8 * i);
    if ( v6 )
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v6);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a2);
}
