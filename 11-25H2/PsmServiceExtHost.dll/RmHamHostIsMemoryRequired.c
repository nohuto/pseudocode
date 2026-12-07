/*
 * XREFs of ?RmHamHostIsMemoryRequired@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 */

__int64 __fastcall RmHamHostIsMemoryRequired(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rdi
  unsigned int v3; // ebx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 8;
  v3 = 0;
  v5 = 0;
  HampHostAcquireLockSharedEx(a1 + 8, 0);
  if ( ((__int64)v1[83].Ptr & 0x80000000000LL) != 0
    || (RmHamHostGetCurrentState((struct _RM_HAM_ACTIVITY_HOST *)v1, (union _RM_OPTIMIZATION_STATE *)&v5, 0LL),
        (v5 & 0x80u) == 0)
    && *(_DWORD *)(((unsigned __int64)a1 & -(__int64)(v1 != 0LL)) + 0x270) == 2 )
  {
    v3 = 1;
  }
  HampHostReleaseLockSharedEx(v1);
  return v3;
}
