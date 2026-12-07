/*
 * XREFs of ?IsComponentEnabledInProfile@ShellComponentFilter@@QEAA_NAEBU_GUID@@@Z
 * Callers:
 *     ?IsAILPositionerEnabled@@YA_NXZ
 *     ?IsDashboardManagerEnabled@@YA_NXZ
 *     ?IsMeetAndChatManagerEnabled@@YA_NXZ
 *     ?IsNPSMDesktopShellComponentEnabled@@YA_NXZ
 *     ?IsPenMenuSystemTrayManagerEnabled@@YA_NXZ
 *     ?IsTaskGroupsComponentEnabled@@YA_NXZ
 *     ?IsWindowTabHostComponentEnabled@@YA_NXZ
 *     ?IsWirelessAppDiscoverabilityEnabled@@YA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall ShellComponentFilter::IsComponentEnabledInProfile(ShellComponentFilter *this, const struct _GUID *a2)
{
  bool v2; // zf
  char result; // al
  void (__fastcall *v4)(const struct _GUID *, char *); // r8
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this == 0LL;
  result = 1;
  v5 = 1;
  if ( !v2 )
  {
    v4 = (void (__fastcall *)(const struct _GUID *, char *))*((_QWORD *)this + 1);
    if ( v4 )
    {
      v4(a2, &v5);
      return v5;
    }
  }
  return result;
}
