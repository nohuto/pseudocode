/*
 * XREFs of MiLocateLowestConflictingVad
 * Callers:
 *     MiExpandVadBitMap
 *     MiUpdateVadBits
 * Callees:
 *     MiCheckForConflictingVad
 *     MiGetPreviousVad
 */

unsigned __int64 __fastcall MiLocateLowestConflictingVad(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // r11

  result = (unsigned __int64)MiCheckForConflictingVad(a1, a2, a3);
  if ( result )
  {
    do
    {
      result = MiGetPreviousVad((unsigned __int64 *)result);
    }
    while ( result
         && (((*(unsigned int *)(result + 28) | ((unsigned __int64)*(unsigned __int8 *)(result + 33) << 32)) << 12) | 0xFFF) >= a2 );
    return v5;
  }
  return result;
}
