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
             (__int64)&qword_140E376E8,
             (unsigned int)((a1 * (unsigned __int64)(unsigned int)dword_140E3740C) >> 12)
           + (((a1 * (unsigned __int64)(unsigned int)dword_140E3740C) & 0xFFF) != 0));
  if ( result )
  {
    return (__int64)(result << 25) >> 16;
  }
  return result;
}
