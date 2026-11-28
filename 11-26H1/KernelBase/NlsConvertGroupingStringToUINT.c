/*
 * XREFs of NlsConvertGroupingStringToUINT @ 0x1800C70B4
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 *     GetNumberFormatWorker @ 0x1800C5FE0 (GetNumberFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertGroupingStringToUINT(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r8
  unsigned int v2; // edx
  int v4; // eax

  v1 = a1;
  v2 = 0;
  if ( !a1 || !*a1 )
    goto LABEL_2;
  while ( (unsigned __int16)(*v1 - 48) > 9u )
  {
LABEL_12:
    ++v1;
    v4 = 0;
    if ( !*v1 )
      goto LABEL_9;
  }
  if ( *v1 != 48 || v1[1] )
  {
    v2 = *v1 + 2 * (5 * v2 - 24);
    goto LABEL_12;
  }
  v4 = 1;
LABEL_9:
  if ( !v4 )
LABEL_2:
    v2 *= 10;
  return v2;
}
