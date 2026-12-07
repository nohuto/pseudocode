/*
 * XREFs of GenAuthenticateParams
 * Callers:
 *     <none>
 * Callees:
 *     GenDataBytes
 *     GenNamedValueBytes
 *     TcglibReverseBytes
 */

__int64 __fastcall GenAuthenticateParams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = *a4;
  TcglibReverseBytes((char *)&v7, 8u);
  result = GenDataBytes(a3, (char *)&v7, 8u);
  if ( (int)result >= 0 )
  {
    return GenNamedValueBytes(a3, 0LL, (char *)(a4[1] + 4), *(_DWORD *)a4[1]);
  }
  return result;
}
