/*
 * XREFs of ?v_ShouldHandleWorkAreaChange@OOBEExperienceManager@@MEAA_NK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall OOBEExperienceManager::v_ShouldHandleWorkAreaChange(OOBEExperienceManager *this, int a2)
{
  bool result; // al

  result = 1;
  if ( a2 != 13 )
  {
    return a2 == 1;
  }
  return result;
}
