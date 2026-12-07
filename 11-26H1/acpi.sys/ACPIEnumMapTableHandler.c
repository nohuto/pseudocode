/*
 * XREFs of ACPIEnumMapTableHandler
 * Callers:
 *     <none>
 * Callees:
 *     ACPIEnumerateTables
 *     ACPIMapNamedTable
 */

__int64 __fastcall ACPIEnumMapTableHandler(_DWORD *a1)
{
  int v1; // edx

  v1 = a1[1];
  if ( !v1 )
  {
    return ACPIEnumerateTables((__int64)(a1 + 4), a1 + 3);
  }
  if ( v1 == 1 )
  {
    return ACPIMapNamedTable(a1[2], 0LL, 0LL, a1 + 4, a1 + 3);
  }
  return 3221225474LL;
}
