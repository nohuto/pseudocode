/*
 * XREFs of ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18024134C
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023C5A0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023FB60 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x180240434 (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180242338 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180242B1C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x180244984 (-UnknownDataTypeException@bond@@YAXXZ.c)
 * Callees:
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x180245E00 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(__int64 a1, char *a2)
{
  char v2; // al
  char *v3; // rbx

  v2 = *a2;
  v3 = a2;
  while ( v2 )
  {
    ++v3;
    LOBYTE(a2) = v2;
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, a2);
    v2 = *v3;
  }
  return a1;
}
