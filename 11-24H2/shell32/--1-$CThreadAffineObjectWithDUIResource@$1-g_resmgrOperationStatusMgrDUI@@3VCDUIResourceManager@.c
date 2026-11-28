/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803B3480
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$0 @ 0x1805F0879 (_COperationStatusService--COperationStatusService_--_1_--dtor$0.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1801518DC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)g_resmgrOperationStatusMgrDUI);
    *a1 = -2147024875;
  }
}
