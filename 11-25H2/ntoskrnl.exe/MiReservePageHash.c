/*
 * XREFs of MiReservePageHash
 * Callers:
 *     MiAttemptChangePagingFileMaximum
 *     MiCreatePagefile
 * Callees:
 *     MiReservePtes
 */

unsigned __int64 __fastcall MiReservePageHash(unsigned int a1)
{
  unsigned __int64 result; // rax

  result = MiReservePtes(
             (__int64)&qword_140E377E8,
             (unsigned int)((a1 * (unsigned __int64)(unsigned int)dword_140E3750C) >> 12)
           + (((a1 * (unsigned __int64)(unsigned int)dword_140E3750C) & 0xFFF) != 0));
  if ( result )
  {
    return (__int64)(result << 25) >> 16;
  }
  return result;
}
