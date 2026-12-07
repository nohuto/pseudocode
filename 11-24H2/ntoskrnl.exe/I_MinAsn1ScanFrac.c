/*
 * XREFs of I_MinAsn1ScanFrac
 * Callers:
 *     I_MinAsn1CalculateTimeOffset
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 * Callees:
 *     ?RtlLongLongToInt@@YAJ_JPEAH@Z
 *     isdigit
 */

char __fastcall I_MinAsn1ScanFrac(_BYTE *a1, unsigned int a2, char a3, int *a4, int *a5, unsigned int *a6)
{
  unsigned int v6; // edi
  int *v11; // rdx
  char result; // al

  *a4 = 0;
  v6 = 0;
  for ( *a5 = 0; v6 < a2; ++a1 )
  {
    if ( isdigit((unsigned __int8)*a1) )
    {
      if ( (int)RtlLongLongToInt(*a5 + 1LL, a5) < 0
        || (int)RtlLongLongToInt(10LL * *a4, a4) < 0
        || (int)RtlLongLongToInt(*a4 - 48LL + (unsigned __int8)*a1, v11) < 0 )
      {
        return 0;
      }
    }
    else if ( *a1 != 58 || !a3 )
    {
      break;
    }
    ++v6;
  }
  result = 1;
  *a6 = v6;
  return result;
}
