/*
 * XREFs of _wcsicmp @ 0x18019B404
 * Callers:
 *     StringEndsWith @ 0x1802F04A4 (StringEndsWith.c)
 *     StringEquals @ 0x1802F052C (StringEquals.c)
 *     SiGetEspFromFirmware @ 0x18034E91C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x18034EDC8 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x18034EE74 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
