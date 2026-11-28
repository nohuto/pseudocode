/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x1801278B8
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800D18D0 (BasepCopyEncryptionIfNeeded.c)
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800D4F70 (BasepNotifyTrackingService.c)
 *     CreateDirectoryExW @ 0x18010BB20 (CreateDirectoryExW.c)
 *     CopyNameGraftNow @ 0x180114D30 (CopyNameGraftNow.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADCC0 == 1 )
    return 1;
  if ( dword_1803ADCC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADCC0 = 2 - (v1 != 0);
  return result;
}
