/*
 * XREFs of _wcsicmp @ 0x1801FF894
 * Callers:
 *     StringEndsWith @ 0x180311AD0 (StringEndsWith.c)
 *     StringEquals @ 0x180311B58 (StringEquals.c)
 *     SiGetEspFromFirmware @ 0x18035F588 (SiGetEspFromFirmware.c)
 *     SiIsValidWindowsBootEntry @ 0x18035FA0C (SiIsValidWindowsBootEntry.c)
 *     SiIsValidDiskDevice @ 0x1803601AC (SiIsValidDiskDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
