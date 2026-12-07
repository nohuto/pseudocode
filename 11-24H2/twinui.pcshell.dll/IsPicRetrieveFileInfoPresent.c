/*
 * XREFs of IsPicRetrieveFileInfoPresent
 * Callers:
 *     ?GetAppInventoryData@@YA?AUAppInventoryData@@PEBG@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPicRetrieveFileInfoPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180944570 == 1 )
  {
    return 1;
  }
  if ( dword_180944570 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180792CB0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180944570 = 2 - (Present != 0);
  return result;
}
