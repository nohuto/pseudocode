/*
 * XREFs of ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampDepGroupAddHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupEnterStateChangeUnsafe@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampManagerAddDependencyGroup@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     CempLockInitialize
 *     memset_0
 */

__int64 __fastcall HampDepGroupCreate(
        struct _HOST_ACTIVITY_MANAGER *a1,
        _RTL_BALANCED_NODE *a2,
        _RTL_BALANCED_NODE *a3,
        struct _HAM_DEPENDENCY_GROUP **a4)
{
  signed __int64 *Heap; // rax
  unsigned int v9; // edi
  signed __int64 *v10; // rbx
  signed __int64 v11; // rax
  NTSTATUS v12; // eax
  int v13; // esi

  Heap = (signed __int64 *)HampAllocateHeap(0x88uLL);
  v9 = 0;
  v10 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x88uLL);
    v11 = _InterlockedIncrement64(&NextDependencyGroupId);
    v10[4] = (signed __int64)a1;
    *v10 = v11;
    CempLockInitialize((__int64)(v10 + 1));
    RtlInitializeConditionVariable((PRTL_CONDITION_VARIABLE)v10 + 3);
    v10[7] = 0LL;
    v10[8] = 0LL;
    v10[9] = 0LL;
    v10[10] = 0LL;
    v10[12] = 1LL;
    v12 = TpAllocWork((PTP_WORK *)v10 + 15, (PTP_WORK_CALLBACK)HampDepGroupStateWorker, v10, 0LL);
    v13 = 0;
    if ( v12 < 0 )
    {
      v13 = v12;
    }
    if ( v13 < 0 )
    {
      HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)v10);
      return (unsigned int)v13;
    }
    else
    {
      HampDepGroupEnterStateChangeUnsafe((struct _HAM_DEPENDENCY_GROUP *)v10);
      ++v10[14];
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v10, a2);
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v10, a3);
      HampManagerAddDependencyGroup(a1, (struct _HAM_DEPENDENCY_GROUP *)v10);
      *a4 = (struct _HAM_DEPENDENCY_GROUP *)v10;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v9;
}
