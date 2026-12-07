/*
 * XREFs of ?remove@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEAA_KAEBV?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@Z
 * Callers:
 *     ?AcquireResources@BaseResourceSet@ExecutionModel@@QEAAJPEAU_RM_ACTIVITY_HOST@@KPEBU_ResourceInfo@2@W4Enum@Priority@2@KW45PendType@2@PEA_NW4_RM_ACQUIRE_PEND_POLICY@@PEAVExternalResourceSet@2@@Z
 *     ?RecursiveVisit@BaseResourceSet@ExecutionModel@@AEAAJW4Action@12@KPEAU_ResourceInfo@2@K_NPEA_N3PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@PEAV12@@Z
 * Callees:
 *     ??1?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::remove(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rbp
  _QWORD *v4; // rdi
  __int64 *v6; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rax

  v2 = a1[2];
  v4 = (_QWORD *)*a1;
  while ( v4 != a1 )
  {
    v6 = v4 + 2;
    if ( v4[2] == *a2 )
    {
      v8 = v4;
      v4 = (_QWORD *)*v4;
      v9 = (_QWORD *)v8[1];
      *v9 = v4;
      v4[1] = v9;
      ATL::CComPtr<ExecutionModel::BaseResourceSet>::~CComPtr<ExecutionModel::BaseResourceSet>(v6);
      operator delete(v8);
      --a1[2];
    }
    else
    {
      v4 = (_QWORD *)*v4;
    }
  }
  return v2 - a1[2];
}
