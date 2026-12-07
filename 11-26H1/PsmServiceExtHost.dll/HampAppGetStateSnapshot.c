/*
 * XREFs of ?HampAppGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 * Callees:
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

char __fastcall HampAppGetStateSnapshot(_RTL_SRWLOCK *a1)
{
  char v1; // bl
  struct _RM_HAM_ACTIVITY_HOST *v2; // rax
  _RTL_SRWLOCK *v3; // rdi

  v1 = 0;
  v2 = HampAppTryReferenceMixedHost(a1);
  v3 = (_RTL_SRWLOCK *)v2;
  if ( v2 )
  {
    HampHostAcquireLockSharedEx((_RTL_SRWLOCK *)v2, 0);
    v1 = (((__int64)v3[84].Ptr & 8) != 0) | (2 * (((__int64)v3[84].Ptr & 0x10) != 0));
    HampHostReleaseLockSharedEx(v3);
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)v3);
  }
  return v1;
}
