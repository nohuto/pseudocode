/*
 * XREFs of GetHiragana @ 0x1800A1F50
 * Callers:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(int a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || (unsigned __int16)(a1 - 12535) <= 5u )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 - 96);
}
