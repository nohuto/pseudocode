/*
 * XREFs of TcglibpDeassignNamespaceLocking
 * Callers:
 *     TcglibDeassignNamespaceLocking
 * Callees:
 *     TcglibEalLogCommand
 *     TcglibpCallMethod
 */

__int64 __fastcall TcglibpDeassignNamespaceLocking(int **a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+70h] [rbp+18h] BYREF

  v6 = a3;
  TcglibEalLogCommand(*a1, "DeassignNamespaceLocking", a3, 0, 0LL, 0LL);
  return TcglibpCallMethod(
           (__int64)a1,
           a2,
           0x80200000000LL,
           0x600000805LL,
           (__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))GenDeassignNamespaceParams,
           (__int64)&v6,
           0LL,
           0LL,
           0LL,
           0LL);
}
