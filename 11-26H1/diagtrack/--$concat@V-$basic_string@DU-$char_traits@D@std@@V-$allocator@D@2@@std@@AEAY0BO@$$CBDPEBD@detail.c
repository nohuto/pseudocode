/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BO@$$CBDPEBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BO@$$CBD$$QEAPEBD@Z @ 0x1801C4CB0
 * Callers:
 *     ??$get@_N_N@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA_NXZ @ 0x1801C4C30 (--$get@_N_N@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1801634B4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[30],char const *>(
        const void **Src,
        __int64 a2,
        _BYTE **a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8

  std::string::string((__int64)Src);
  v5 = -1LL;
  do
    ++v5;
  while ( (*a3)[v5] );
  std::string::reserve(Src, v5 + 29);
  std::string::append(Src, "type must be boolean, but is ", v6);
  std::string::append(Src, *a3, v7);
  return Src;
}
