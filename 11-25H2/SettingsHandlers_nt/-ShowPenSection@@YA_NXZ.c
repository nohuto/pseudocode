/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x18024FA6C
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180250170 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180250190 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180250200 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180250270 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18024E4B4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x18024FF64 (-UserCanSeeLocation@@YA_NXZ.c)
 */

char ShowPenSection(void)
{
  bool CanSeeLocation; // al
  char v1; // cl

  if ( (GetCurrentState() & 0x20) != 0 )
  {
    UserCanSeeLocation();
    return 1;
  }
  CanSeeLocation = UserCanSeeLocation();
  v1 = 0;
  if ( CanSeeLocation )
    return 1;
  return v1;
}
