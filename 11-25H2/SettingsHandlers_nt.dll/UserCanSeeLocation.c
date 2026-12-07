/*
 * XREFs of ?UserCanSeeLocation@@YA_NXZ
 * Callers:
 *     ?get_IsApplicable@CCanLocateString@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?ShowPenSection@@YA_NXZ
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

char UserCanSeeLocation(void)
{
  char CurrentState; // al
  char v1; // dl

  CurrentState = GetCurrentState();
  v1 = 0;
  if ( (CurrentState & 5) == 5 && ((CurrentState & 0x10) == 0 || (CurrentState & 0x30) == 0x30) )
  {
    return 1;
  }
  return v1;
}
