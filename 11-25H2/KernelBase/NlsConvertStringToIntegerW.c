/*
 * XREFs of NlsConvertStringToIntegerW @ 0x1800B6A20
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     GetDateFormatEx @ 0x18005CB60 (GetDateFormatEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  __int16 *v5; // r10
  unsigned int v6; // edi
  int v7; // r11d
  unsigned int v8; // edx
  int i; // r8d
  __int16 v10; // cx
  unsigned __int16 v11; // ax
  int v12; // ecx
  unsigned int v13; // eax

  v5 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  v6 = 0;
  v7 = 11;
  *a4 = 0;
  v8 = 0;
  if ( a3 != -1 )
    v7 = a3;
  for ( i = 0; ; ++i )
  {
    if ( i >= v7 )
      return 1LL;
    v10 = *v5++;
    v11 = v10 - 48;
    if ( (unsigned __int16)(v10 - 48) > 9u )
      break;
    v12 = v11;
    if ( a2 == 16 )
      goto LABEL_15;
    v13 = v11 + 10 * v8;
LABEL_16:
    *a4 = v13;
    if ( v13 < v8 )
      return 0LL;
    v8 = v13;
  }
  if ( a2 != 16 )
    goto LABEL_22;
  if ( (unsigned __int16)(v10 - 65) <= 5u )
  {
    LOWORD(v12) = v10 - 55;
LABEL_13:
    v12 = (unsigned __int16)v12;
LABEL_15:
    v13 = v12 | (16 * v8);
    goto LABEL_16;
  }
  if ( (unsigned __int16)(v10 - 97) <= 5u )
  {
    LOWORD(v12) = v10 - 87;
    goto LABEL_13;
  }
LABEL_22:
  LOBYTE(v6) = v10 == 0;
  return v6;
}
