/*
 * XREFs of ?RmHamHostIsMemoryRequired@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall RmHamHostIsMemoryRequired(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rdi
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 7;
  v2 = 0;
  v4 = 0;
  HampHostAcquireLockSharedEx(a1 + 7, 0);
  if ( ((__int64)v1[83].Ptr & 0x80000000000LL) != 0
    || (RmHamHostGetCurrentState((struct _RM_HAM_ACTIVITY_HOST *)v1, (union _RM_OPTIMIZATION_STATE *)&v4, 0LL),
        (v4 & 0x80u) == 0)
    && (unsigned int)RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)v1) == 2 )
  {
    v2 = 1;
  }
  HampHostReleaseLockSharedEx(v1);
  return v2;
}
