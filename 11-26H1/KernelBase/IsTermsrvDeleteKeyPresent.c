/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x180133974
 * Callers:
 *     LoadStringBaseExW @ 0x180027640 (LoadStringBaseExW.c)
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     BaseRegCreateMultipartKey @ 0x18005EE40 (BaseRegCreateMultipartKey.c)
 *     BaseRegDeleteKeyExInternal @ 0x18006D790 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetValueInternal @ 0x18006F5B0 (BaseRegSetValueInternal.c)
 *     BaseDllFormatMessage @ 0x1800B86A0 (BaseDllFormatMessage.c)
 *     LoadStringW @ 0x1800C8ED0 (LoadStringW.c)
 *     LocalOpenClassesRoot @ 0x1800CFD10 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CFE60 (OpenClassesRootInternal.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 *     BaseRegDeleteValueInternal @ 0x1800E48F4 (BaseRegDeleteValueInternal.c)
 *     GetWindowsDirectoryW @ 0x1800F47C0 (GetWindowsDirectoryW.c)
 *     GetWindowsDirectoryA @ 0x18010A280 (GetWindowsDirectoryA.c)
 *     BaseRegRestoreKeyInternal @ 0x180192B00 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEE18 == 1 )
    return 1;
  if ( dword_1803AEE18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEE18 = 2 - (v1 != 0);
  return result;
}
