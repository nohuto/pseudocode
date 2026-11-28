/*
 * XREFs of QueryBatteryData @ 0x1801937F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall QueryBatteryData(_DWORD *a1, void *a2)
{
  if ( a1 )
    *a1 = 0;
  if ( a2 )
    memset_0(a2, 0, 0x80uLL);
  return 0LL;
}
