/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z @ 0x1802400D8
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023C5A0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023FB60 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x180240434 (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180242B1C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x180244984 (-UnknownDataTypeException@bond@@YAXXZ.c)
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x180240100 (--0Exception@bond@@IEAA@PEBD@Z.c)
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
