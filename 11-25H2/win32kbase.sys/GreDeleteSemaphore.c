/*
 * XREFs of GreDeleteSemaphore
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?DrvSetSharedDevLock@@YAXPEAU_MDEV@@@Z
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     EngDeleteSafeSemaphore
 *     EngDeleteSemaphore
 *     vUnreferencePdevWorker
 * Callees:
 *     GreDeleteFastMutex
 *     MultiUserGreTrackRemoveEngResource
 */

void __fastcall GreDeleteSemaphore(PERESOURCE Resource, __int64 a2, __int64 a3, __int64 a4)
{
  if ( Resource )
  {
    MultiUserGreTrackRemoveEngResource((__int64 *)&Resource[-1].NumberOfSharedWaiters, a2, a3, a4);
    ExDeleteResourceLite(Resource);
    GreDeleteFastMutex((char *)&Resource[-1].NumberOfSharedWaiters);
  }
}
