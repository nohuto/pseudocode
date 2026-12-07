/*
 * XREFs of ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z
 * Callees:
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

void __fastcall CUploadQueueManager::_CleanErrorQueue(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rbx
  ERROR_QUEUE_ENTRY *v4; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *(ERROR_QUEUE_ENTRY **)(*a2 + 8 * i);
    if ( v4 )
    {
      ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v4);
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a2);
}
