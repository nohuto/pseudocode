/*
 * XREFs of ?HampSystemEdpIsManaged@@YAKXZ
 * Callers:
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KPEAU_HAM_SESSION@@@Z
 * Callees:
 *     EdpGetEdpEnforcementLevel2
 */

__int64 HampSystemEdpIsManaged(void)
{
  unsigned int v0; // ebx
  NTSTATUS EdpEnforcementLevel2; // eax
  signed __int32 v2; // eax
  bool v3; // sf
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v5);
  v2 = RtlNtStatusToDosError(EdpEnforcementLevel2);
  v3 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = 1;
  }
  if ( !v3 )
  {
    LOBYTE(v0) = v5 != 0;
  }
  return v0;
}
