/*
 * XREFs of MiSetPteTimeStamp
 * Callers:
 *     MiDecrementAweMapCount
 *     MiZeroAndFlushAweLazyPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetPteTimeStamp(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 && qword_140E2DD00 )
  {
    if ( (a1 & 0x10) != 0 )
    {
      LODWORD(a1) = a1 & 0xFFFFFFEF;
    }
    else
    {
      LODWORD(a1) = ~(_DWORD)qword_140E2DD00 & a1;
    }
  }
  result = (a2 << 32) | (unsigned int)a1;
  if ( qword_140E2DD00 )
  {
    if ( (qword_140E2DD00 & result) != 0 )
    {
      return result | 0x10;
    }
    else
    {
      return qword_140E2DD00 | result;
    }
  }
  return result;
}
