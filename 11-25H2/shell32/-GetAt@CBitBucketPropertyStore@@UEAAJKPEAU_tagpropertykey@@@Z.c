/*
 * XREFs of ?GetAt@CBitBucketPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1803E96E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketPropertyStore::GetAt(
        CBitBucketPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  if ( a2 >= 6 )
    return 2147942487LL;
  _mm_lfence();
  *a3 = *(struct _tagpropertykey *)&(*(&off_180620130 + a2))->Data1;
  return 0LL;
}
