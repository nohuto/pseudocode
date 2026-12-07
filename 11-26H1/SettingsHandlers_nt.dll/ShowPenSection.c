/*
 * XREFs of ?ShowPenSection@@YA_NXZ
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?UserCanSeeLocation@@YA_NXZ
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
  {
    return 1;
  }
  return v1;
}
