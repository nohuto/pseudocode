/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x180129D74
 * Callers:
 *     LoadStringBaseExW @ 0x180019810 (LoadStringBaseExW.c)
 *     LoadStringW @ 0x18001CCB0 (LoadStringW.c)
 *     BaseRegSetValueInternal @ 0x1800477B0 (BaseRegSetValueInternal.c)
 *     BaseRegCreateMultipartKey @ 0x180048040 (BaseRegCreateMultipartKey.c)
 *     BaseRegCreateKeyInternal @ 0x180049590 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18004AFA0 (BaseRegOpenKeyInternal.c)
 *     RegSetKeySecurity @ 0x1800880F0 (RegSetKeySecurity.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DEC (BaseRegDeleteKeyExInternal.c)
 *     BaseDllFormatMessage @ 0x1800B8300 (BaseDllFormatMessage.c)
 *     LocalOpenClassesRoot @ 0x1800CDD40 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CDE74 (OpenClassesRootInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800E25B0 (BaseRegDeleteValueInternal.c)
 *     GetWindowsDirectoryW @ 0x1800F41A0 (GetWindowsDirectoryW.c)
 *     GetWindowsDirectoryA @ 0x180107D80 (GetWindowsDirectoryA.c)
 *     BaseRegRestoreKeyInternal @ 0x180193EB8 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADE48 == 1 )
    return 1;
  if ( dword_1803ADE48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADE48 = 2 - (v1 != 0);
  return result;
}
