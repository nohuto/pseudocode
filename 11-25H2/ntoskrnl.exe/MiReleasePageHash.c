/*
 * XREFs of MiReleasePageHash
 * Callers:
 *     MiAttemptChangePagingFileMaximum
 *     MiDeletePagefile
 * Callees:
 *     MiReleasePtes
 */

char __fastcall MiReleasePageHash(unsigned __int64 a1, unsigned int a2)
{
  return MiReleasePtes(
           (__int64)&qword_140E377E8,
           ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           ((a2 * (unsigned __int64)(unsigned int)dword_140E3750C) >> 12)
         + (((a2 * (unsigned __int64)(unsigned int)dword_140E3750C) & 0xFFF) != 0));
}
