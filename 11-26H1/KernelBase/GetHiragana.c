/*
 * XREFs of GetHiragana @ 0x18001CF3C
 * Callers:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(int a1)
{
  __int64 result; // rax

  if ( (unsigned __int16)(a1 - 12449) > 0x5Du )
    return (unsigned __int16)a1;
  result = (unsigned int)(a1 - 96);
  if ( (unsigned __int16)a1 > 0x30F6u )
  {
    if ( (unsigned __int16)a1 >= 0x30FDu )
      LOWORD(a1) = a1 - 96;
    return (unsigned __int16)a1;
  }
  return result;
}
