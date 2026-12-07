/*
 * XREFs of ?HampSystemCdplIsManaged@@YAKXZ
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KPEAU_HAM_SESSION@@@Z
 * Callees:
 *     ?CdplIsSupportedInl@@YAJPEAH@Z
 */

__int64 HampSystemCdplIsManaged(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)CdplIsSupportedInl(&v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  return v0;
}
