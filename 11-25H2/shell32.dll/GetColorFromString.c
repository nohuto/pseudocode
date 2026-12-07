/*
 * XREFs of ?GetColorFromString@@YAJPEBGPEAK@Z
 * Callers:
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z
 * Callees:
 *     s_ParseColorFormat
 */

__int64 __fastcall GetColorFromString(const unsigned __int16 *a1, unsigned int *a2)
{
  __int64 v3; // rdx

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  return s_ParseColorFormat(a1, (int)v3 + 1, a2);
}
