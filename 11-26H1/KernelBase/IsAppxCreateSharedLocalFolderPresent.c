/*
 * XREFs of IsAppxCreateSharedLocalFolderPresent @ 0x1801347D4
 * Callers:
 *     AppXPreCreationExtension @ 0x180074260 (AppXPreCreationExtension.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsAppxCreateSharedLocalFolderPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEEE0 == 1 )
    return 1;
  if ( dword_1803AEEE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"pr", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEEE0 = 2 - (v1 != 0);
  return result;
}
