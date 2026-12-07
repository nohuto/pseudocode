/*
 * XREFs of ?HampDepGroupEnterStateChangeUnsafe@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryEnterStateChange@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEA_K@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HampDepGroupEnterStateChangeUnsafe(struct _HAM_DEPENDENCY_GROUP *a1)
{
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_DWORD *)a1 + 32) = GetCurrentThreadId();
}
