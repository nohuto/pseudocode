/*
 * XREFs of NlsConvertStringToIntegerW @ 0x1800B72D0
 * Callers:
 *     GetDateFormatEx @ 0x180082E20 (GetDateFormatEx.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  __int16 *v5; // r10
  int v6; // r11d
  int v7; // r8d
  unsigned int v8; // edx
  __int16 v9; // cx
  unsigned __int16 v10; // ax
  int v11; // ecx
  unsigned int v12; // eax

  v5 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  *a4 = 0;
  v6 = 11;
  if ( a3 != -1 )
    v6 = a3;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    if ( v7 >= v6 )
      return 1LL;
    v9 = *v5;
    v10 = *v5 - 48;
    if ( v10 > 9u )
      break;
    v11 = v10;
    if ( a2 == 16 )
      goto LABEL_14;
    v12 = v10 + 10 * v8;
LABEL_15:
    *a4 = v12;
    if ( v12 < v8 )
      return 0LL;
    ++v5;
    v8 = v12;
    ++v7;
  }
  if ( a2 != 16 )
    return v9 == 0;
  if ( (unsigned __int16)(v9 - 65) <= 5u )
  {
    LOWORD(v11) = v9 - 55;
LABEL_13:
    v11 = (unsigned __int16)v11;
LABEL_14:
    v12 = v11 | (16 * v8);
    goto LABEL_15;
  }
  if ( (unsigned __int16)(v9 - 97) <= 5u )
  {
    LOWORD(v11) = v9 - 87;
    goto LABEL_13;
  }
  return v9 == 0;
}
