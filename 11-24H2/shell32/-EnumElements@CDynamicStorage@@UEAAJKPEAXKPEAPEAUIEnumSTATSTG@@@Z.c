/*
 * XREFs of ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x1803EF300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorage::EnumElements(
        CDynamicStorage *this,
        int a2,
        void *a3,
        int a4,
        struct IEnumSTATSTG **a5)
{
  *a5 = 0LL;
  if ( a2 || a3 || a4 )
    return 2147942487LL;
  else
    return CDynamicStorageEnum_CreateInstance(this);
}
