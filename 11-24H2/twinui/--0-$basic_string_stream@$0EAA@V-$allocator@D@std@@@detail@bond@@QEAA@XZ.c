/*
 * XREFs of ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023FF2C
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023C5A0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023FB60 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x180240434 (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180242338 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180242B1C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x180244984 (-UnknownDataTypeException@bond@@YAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x18023E35C (--$_Emplace_reallocate@D@-$vector@DV-$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z @ 0x18023EB94 (--$_Reallocate@$0A@@-$vector@DV-$allocator@D@std@@@std@@AEAAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  _BYTE *v2; // rdx
  size_t v4; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = 1024LL;
  std::vector<char>::_Reallocate<0>(a1, &v4);
  LOBYTE(v4) = 0;
  v2 = *(_BYTE **)(a1 + 8);
  if ( v2 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<char>::_Emplace_reallocate<char>((const void **)a1, v2, (char *)&v4);
  }
  else
  {
    *v2 = 0;
    ++*(_QWORD *)(a1 + 8);
  }
  return a1;
}
