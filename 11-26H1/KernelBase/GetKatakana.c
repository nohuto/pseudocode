/*
 * XREFs of GetKatakana @ 0x18001CF00
 * Callers:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(int a1)
{
  __int64 result; // rax

  if ( (unsigned __int16)(a1 - 12353) > 0x5Du )
    return (unsigned __int16)a1;
  result = (unsigned int)(a1 + 96);
  if ( (unsigned __int16)a1 > 0x3096u )
  {
    if ( (unsigned __int16)a1 >= 0x309Du )
      LOWORD(a1) = a1 + 96;
    return (unsigned __int16)a1;
  }
  return result;
}
