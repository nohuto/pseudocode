/*
 * XREFs of SymCryptFdefRawSquare
 * Callers:
 *     SymCryptFdefModSquareGeneric
 *     SymCryptFdefModSquareMontgomery
 * Callees:
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFdefRawSquareAsm
 *     SymCryptFdefRawSquareMulx
 */

int __fastcall SymCryptFdefRawSquare(unsigned __int64 *a1, unsigned int a2, unsigned __int64 *a3)
{
  if ( (((unsigned __int16)g_SymCryptCpuFeaturesNotPresent | (unsigned __int16)SymCryptCpuFeaturesNeverPresent()) & 0x181) != 0 )
  {
    return SymCryptFdefRawSquareAsm(a1, a2, a3);
  }
  else
  {
    return SymCryptFdefRawSquareMulx((__int64)a1, a2, (__int64 *)a3);
  }
}
