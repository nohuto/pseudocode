/*
 * XREFs of ?UserCanSeeLocation@@YA_NXZ
 * Callers:
 *     ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?ShowPenSection@@YA_NXZ
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

bool UserCanSeeLocation(void)
{
  char CurrentState; // dl
  int v1; // r8d
  char v2; // cl
  bool result; // al
  int v4; // edx
  bool v5; // cl

  CurrentState = GetCurrentState();
  v1 = CurrentState & 5;
  v2 = CurrentState;
  result = 1;
  v4 = CurrentState & 0x10;
  v5 = v4 && (v2 & 0x20) != 0;
  if ( v1 != 5 || v4 && !v5 )
  {
    return 0;
  }
  return result;
}
