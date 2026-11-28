/*
 * XREFs of _wcsicmp @ 0x18019B2A4
 * Callers:
 *     StringEndsWith @ 0x1802EEDC4 (StringEndsWith.c)
 *     StringEquals @ 0x1802EEE4C (StringEquals.c)
 *     SiGetEspFromFirmware @ 0x18034D23C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x18034D6E8 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x18034D794 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
