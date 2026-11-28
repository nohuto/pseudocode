/*
 * XREFs of NtfsValidateCorruptLogChecksum @ 0x1402241BC
 * Callers:
 *     NtfsStartCorruptLog @ 0x140223984 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x140224208 (NtfsValidateCorruptLogChecksumSplit.c)
 */

__int64 __fastcall NtfsValidateCorruptLogChecksum(UCHAR *a1)
{
  return NtfsValidateCorruptLogChecksumSplit(
           &a1[*((unsigned int *)a1 + 2)],
           *((_DWORD *)a1 + 1) - *((_DWORD *)a1 + 2),
           *((_DWORD *)a1 + 3));
}
