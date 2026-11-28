/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x1801314C0
 * Callers:
 *     CopyNameGraftNow @ 0x1800D2548 (CopyNameGraftNow.c)
 *     BasepNotifyTrackingService @ 0x1800D30A0 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D611C (BasepCopyEncryptionIfNeeded.c)
 *     CreateDirectoryExW @ 0x18010E110 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEC90 == 1 )
    return 1;
  if ( dword_1803AEC90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEC90 = 2 - (v1 != 0);
  return result;
}
