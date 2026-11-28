/*
 * XREFs of NtfsValidateCorruptLogChecksum @ 0x14022429C
 * Callers:
 *     NtfsStartCorruptLog @ 0x140223A64 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1402242E8 (NtfsValidateCorruptLogChecksumSplit.c)
 */

__int64 __fastcall NtfsValidateCorruptLogChecksum(UCHAR *a1)
{
  return NtfsValidateCorruptLogChecksumSplit(
           &a1[*((unsigned int *)a1 + 2)],
           *((_DWORD *)a1 + 1) - *((_DWORD *)a1 + 2),
           *((_DWORD *)a1 + 3));
}
