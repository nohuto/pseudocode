/*
 * XREFs of TcglibpEraseBand
 * Callers:
 *     TcglibEraseBand
 * Callees:
 *     TcglibEalLogCommand
 *     TcglibpCallMethod
 */

__int64 __fastcall TcglibpEraseBand(int **a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx

  v3 = a3;
  v6 = 0x80200000001LL;
  if ( a3 )
  {
    v7 = a3;
  }
  else
  {
    LOBYTE(a3) = 1;
    v7 = 0LL;
  }
  TcglibEalLogCommand(*a1, "EraseBand", a3, 3, v7, 0LL);
  if ( v3 )
  {
    v6 = v7 + 0x80200030000LL;
  }
  return TcglibpCallMethod((__int64)a1, a2, v6, 0x600000803LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
}
