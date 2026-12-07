/*
 * XREFs of ?CreateResourceManager@ExecutionModel@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@PEAPEAVResourceManager@1@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ??0ResourceManager@ExecutionModel@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CreatePendingRequestWorkItems@ResourceManager@ExecutionModel@@QEAAJXZ
 *     ?InitializePools@ResourceManager@ExecutionModel@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ExecutionModel::CreateResourceManager(
        IUnknownVtbl *this,
        struct IUnknown **a2,
        struct ModernResourceEnforcer *a3,
        struct ExecutionModel::ResourceManager **a4)
{
  ExecutionModel::ResourceManager *v7; // rax
  unsigned int v8; // ebx
  struct IUnknown *v9; // rax
  struct IUnknown **v10; // rdi
  int PendingRequestWorkItems; // esi

  v7 = (ExecutionModel::ResourceManager *)operator new(0xD0uLL);
  v8 = 0;
  if ( v7
    && (v9 = (struct IUnknown *)ExecutionModel::ResourceManager::ResourceManager(v7),
        (v10 = (struct IUnknown **)v9) != 0LL) )
  {
    v9[16].lpVtbl = this;
    if ( a2 && a2[36] != &v9[1] )
    {
      ATL::AtlComPtrAssign(a2 + 36, v9 + 1);
    }
    PendingRequestWorkItems = ExecutionModel::ResourceManager::InitializePools(v10);
    if ( PendingRequestWorkItems < 0
      || (PendingRequestWorkItems = ExecutionModel::ResourceManager::CreatePendingRequestWorkItems((ExecutionModel::ResourceManager *)v10),
          PendingRequestWorkItems < 0) )
    {
      ((void (__fastcall *)(struct IUnknown **))(*v10)[2].lpVtbl)(v10);
      return (unsigned int)PendingRequestWorkItems;
    }
    else
    {
      *(_QWORD *)a3 = v10;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
