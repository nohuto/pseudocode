/*
 * XREFs of ?RmpPolicyRevokeResourceSetsForAcquire@@YAXPEAU_RM_INTERNAL_RESOURCE_REVOKE_CONTEXT@@@Z
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ??1?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?RequestStop@HAM_ACTIVITY_RM_CONTEXT@@QEAAX_K@Z
 *     ?RmpPolicyReclaimHostList@@YAXPEAU_RM_POLICY_WORK_BUFFER@@W4_RM_REVOKE_POLICY@@W4_RM_REVOKE_REASON_INTERNAL@@PEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@@Z
 */

void __fastcall RmpPolicyRevokeResourceSetsForAcquire(struct _RM_INTERNAL_RESOURCE_REVOKE_CONTEXT *a1)
{
  _QWORD *v1; // r14
  _QWORD *v3; // rbx
  struct IUnknown *v4; // rdi
  struct IUnknown *v5; // rax
  struct IUnknown *v6; // rdx
  __int64 v7; // rcx
  struct IUnknown *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)*((_QWORD *)a1 + 1);
  v3 = (_QWORD *)*v1;
  if ( (_QWORD *)*v1 != v1 )
  {
    v4 = 0LL;
    v8 = 0LL;
    v5 = 0LL;
    while ( v3 != v1 )
    {
      v6 = (struct IUnknown *)v3[2];
      if ( v5 != v6 )
      {
        ATL::AtlComPtrAssign(&v8, v6);
        v4 = v8;
      }
      HAM_ACTIVITY_RM_CONTEXT::RequestStop((HAM_ACTIVITY_RM_CONTEXT *)v4[214].lpVtbl, (__int64)v4[215].lpVtbl);
      v3 = (_QWORD *)*v3;
      v5 = v4;
    }
    ATL::CComPtr<ExecutionModel::BaseResourceSet>::~CComPtr<ExecutionModel::BaseResourceSet>((__int64 *)&v8);
  }
  v7 = *((_QWORD *)a1 + 3);
  if ( *(_DWORD *)(v7 + 40) )
  {
    RmpPolicyReclaimHostList(v7, *((unsigned int *)a1 + 9), *(unsigned int *)(*(_QWORD *)a1 + 32LL), 0LL);
  }
}
