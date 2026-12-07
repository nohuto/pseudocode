/*
 * XREFs of GenActivateParams
 * Callers:
 *     <none>
 * Callees:
 *     GenInteger
 *     GenNamedValueBytes
 *     GenNamedValueInt
 *     GenNamedValueListBegin
 *     GenNamedValueListEnd
 *     TcglibReverseBytes
 */

__int64 __fastcall GenActivateParams(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 result; // rax
  unsigned int i; // edi
  char v9[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)v9 = 0x80200000000LL;
  TcglibReverseBytes(v9, 8u);
  result = GenNamedValueBytes(a3, 0x60000uLL, v9, 8u);
  if ( (int)result >= 0 )
  {
    result = GenNamedValueInt(a3, 0x60001uLL, *a4);
    if ( (int)result >= 0 )
    {
      result = GenNamedValueListBegin(a3, 0x60002uLL);
      if ( (int)result >= 0 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 36); ++i )
        {
          result = GenInteger(a3, *(unsigned int *)(a1 + 40));
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        return GenNamedValueListEnd(a3);
      }
    }
  }
  return result;
}
