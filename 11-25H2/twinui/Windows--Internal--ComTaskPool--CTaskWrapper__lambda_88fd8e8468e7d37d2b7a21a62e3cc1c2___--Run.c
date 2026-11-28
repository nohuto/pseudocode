/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x18019E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18019EF1C (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18019F26C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CUploadQueueManager::_FlushAndUploadUserEvents(*(CUploadQueueManager **)(a1 + 16));
  if ( (int)result >= 0 )
    return CUploadQueueManager::_FlushAndUploadErrors(*(CUploadQueueManager **)(a1 + 16));
  return result;
}
