/*
 * XREFs of ?UserCanSeeLocation@@YA_NXZ @ 0x1801F826C
 * Callers:
 *     ?ShowPenSection@@YA_NXZ @ 0x1801F7D6C (-ShowPenSection@@YA_NXZ.c)
 *     ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F8460 (-get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801F66BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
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
    return 0;
  return result;
}
