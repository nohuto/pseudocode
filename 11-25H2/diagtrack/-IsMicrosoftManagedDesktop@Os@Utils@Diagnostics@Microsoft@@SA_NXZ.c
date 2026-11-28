/*
 * XREFs of ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18002211C
 * Callers:
 *     ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800220B0 (-GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C8A9C (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 */

char Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop(void)
{
  char v0; // cl
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v2 = *(_OWORD *)&off_1803801F8;
  v3 = *(_OWORD *)&off_180380208;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v3, &v2, &v4) < 0 )
    return 0;
  v0 = 1;
  if ( v4 != 1 )
    return 0;
  return v0;
}
