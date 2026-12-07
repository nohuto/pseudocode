/*
 * XREFs of ?CheckUpdatePendStats@ResourceSet@ExecutionModel@@AEAAXK@Z
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     CempQueryUnbiasedInterruptTimeMs64
 */

void __fastcall ExecutionModel::ResourceSet::CheckUpdatePendStats(ExecutionModel::ResourceSet *this, int a2)
{
  int v2; // eax

  if ( a2 )
  {
    v2 = *((_DWORD *)this + 333);
    if ( (v2 & 0x10) == 0 )
    {
      *((_DWORD *)this + 333) = v2 | 0x10;
      *((_DWORD *)this + 433) = CempQueryUnbiasedInterruptTimeMs64();
    }
  }
}
