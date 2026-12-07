/*
 * XREFs of ndisValidateAndConvertWcharStringToUnicodeString
 * Callers:
 *     ndisValidateNdisOffsetAndLengthInputString
 *     ndisValidateNdisVarDataDesc32InputString
 * Callees:
 *     <none>
 */

char __fastcall ndisValidateAndConvertWcharStringToUnicodeString(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  __int64 v5; // rax
  char result; // al
  __int16 v7; // r8

  if ( (a2 & 1) != 0 )
  {
    return 0;
  }
  if ( a2 )
  {
    if ( a2 > 0x1000 )
    {
      return 0;
    }
    if ( a4 )
    {
      if ( *(_WORD *)(a1 + 2LL * ((a2 >> 1) - 1)) )
      {
        return 0;
      }
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *(_WORD *)(a1 + 2 * v5) );
      if ( v5 != (a2 >> 1) - 1 )
      {
        return 0;
      }
    }
    v7 = a2;
    if ( a4 )
    {
      v7 = a2 - 2;
    }
  }
  else
  {
    a1 = 0LL;
    v7 = 0;
    LOWORD(a2) = 0;
  }
  result = 1;
  *(_WORD *)(a5 + 2) = a2;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)a5 = v7;
  return result;
}
