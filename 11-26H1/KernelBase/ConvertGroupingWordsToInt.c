/*
 * XREFs of ConvertGroupingWordsToInt @ 0x1800C706C
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertGroupingWordsToInt(unsigned __int16 *a1)
{
  unsigned int v2; // ecx
  __int64 result; // rax
  unsigned __int16 *v4; // rdx
  int v5; // r8d
  int v6; // ecx
  int v7; // eax

  v2 = *a1;
  if ( v2 > 5 )
    return 3LL;
  v4 = a1 + 1;
  result = 0LL;
  v5 = v2;
  if ( (_WORD)v2 )
  {
    do
    {
      if ( (unsigned int)result > 0x270F )
        break;
      v6 = 5 * result;
      --v5;
      v7 = *v4++;
      result = (unsigned int)(v7 + 2 * v6);
    }
    while ( v5 > 0 );
  }
  return result;
}
