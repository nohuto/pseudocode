/*
 * XREFs of BiConvertElementFormatToValueType
 * Callers:
 *     BcdGetElementDataWithFlags
 *     BcdSetElementDataWithFlags
 * Callees:
 *     <none>
 */

__int64 __fastcall BiConvertElementFormatToValueType(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return 3LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 1LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 1LL;
  }
  if ( v3 == 1 )
  {
    return 7LL;
  }
  else
  {
    return 3LL;
  }
}
