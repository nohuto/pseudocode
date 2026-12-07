/*
 * XREFs of ??1ResourceSet@ExecutionModel@@UEAA@XZ
 * Callers:
 *     ??_GResourceSet@ExecutionModel@@UEAAPEAXI@Z
 * Callees:
 *     ?clear@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAAXXZ
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ExecutionModel::ResourceSet::~ResourceSet(ExecutionModel::ResourceSet *this)
{
  char *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &ExecutionModel::ResourceSet::`vftable';
  v2 = (char *)*((_QWORD *)this + 165);
  if ( v2 )
  {
    RmpObjectRelease(v2);
  }
  v3 = *((_QWORD *)this + 214);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *(_QWORD *)this = &ExecutionModel::BaseResourceSet::`vftable';
  utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::clear((__int64)this + 40);
}
