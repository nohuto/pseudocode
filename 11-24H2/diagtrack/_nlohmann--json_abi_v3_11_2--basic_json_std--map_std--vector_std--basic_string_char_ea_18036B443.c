/*
 * XREFs of _nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch$3 @ 0x18036B443
 * Callers:
 *     <none>
 * Callees:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180029400 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DFCFC (--$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@D.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0N@$$CBDV12@AEAY0BB@$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0N@$$CBD$$QEAV34@AEAY0BB@$$CBD@Z @ 0x180204004 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0N@$$CBDV12@AEAY0BB@.c)
 */

void __fastcall __noreturn nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v3 = std::to_string(a2 + 184);
  v5 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[13],std::string,char const (&)[17]>(
         (_QWORD *)(a2 + 152),
         v4,
         v3);
  nlohmann::json_abi_v3_11_2::detail::out_of_range::create<std::nullptr_t,0>(
    (nlohmann::json_abi_v3_11_2::detail::type_error *)(a2 + 40),
    0x191u,
    (__int64)v5);
  throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)(a2 + 40);
}
