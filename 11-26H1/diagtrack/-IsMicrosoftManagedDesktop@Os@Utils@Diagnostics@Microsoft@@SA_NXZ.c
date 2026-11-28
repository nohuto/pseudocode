/*
 * XREFs of ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180025CCC
 * Callers:
 *     ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x180025C60 (-GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180139D64 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

char Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop(void)
{
  char v0; // cl
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v2 = *(_OWORD *)&off_1803904E0;
  v3 = *(_OWORD *)&off_1803904F0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v3, &v2, &v4) < 0 )
    return 0;
  v0 = 1;
  if ( v4 != 1 )
    return 0;
  return v0;
}
