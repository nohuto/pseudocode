/*
 * XREFs of ?HampHostCanDonate@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostHasExternalResourceAccess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@W4Enum@ResourceType@ExecutionModel@@@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

__int64 __fastcall HampHostCanDonate(_RTL_SRWLOCK *a1)
{
  unsigned int v2; // ebx

  HampHostAcquireLockSharedEx(a1, 0);
  v2 = (unsigned int)HampHostHasExternalResourceAccess(a1, 28) == 0 ? 0xC0EC0005 : 0;
  HampHostReleaseLockSharedEx(a1);
  return v2;
}
