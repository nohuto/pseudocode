/*
 * XREFs of ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 *     ?UnknownDataTypeException@bond@@YAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z
 *     ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  _BYTE *v2; // rdx
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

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
