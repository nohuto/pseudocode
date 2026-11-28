/*
 * XREFs of MulDiv @ 0x18009E210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
{
  unsigned int v4; // eax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // r8d
  int result; // eax

  v4 = -nDenominator;
  if ( nDenominator > 0 )
    v4 = nDenominator;
  v6 = v4;
  v7 = (unsigned __int64)v4 >> 1;
  v8 = -nNumerator;
  if ( nNumerator > 0 )
    v8 = nNumerator;
  v9 = v8;
  v10 = -nNumber;
  if ( nNumber > 0 )
    v10 = nNumber;
  v11 = v7 + v9 * v10;
  if ( (unsigned int)v6 <= HIDWORD(v11) )
    return -1;
  v12 = v11 / v6;
  v13 = v12;
  if ( (v12 & 0x80000000) != 0LL )
    return -1;
  result = -(int)v12;
  if ( (nDenominator ^ nNumerator ^ nNumber) >= 0 )
    return v13;
  return result;
}
