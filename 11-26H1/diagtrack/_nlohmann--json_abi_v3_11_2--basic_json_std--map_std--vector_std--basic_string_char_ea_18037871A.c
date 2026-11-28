/*
 * XREFs of _nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch$8 @ 0x18037871A
 * Callers:
 *     <none>
 * Callees:
 *     ??$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C75F8 (--$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@D.c)
 *     ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x1801DCE34 (--$_Integral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@_.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0N@$$CBDV12@AEAY0BB@$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0N@$$CBD$$QEAV34@AEAY0BB@$$CBD@Z @ 0x180255C04 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0N@$$CBDV12@AEAY0BB@.c)
 */

void __fastcall __noreturn nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx

  std::_Integral_to_string<char,unsigned __int64>((_QWORD *)(a2 + 160), *(_QWORD *)(a2 + 32));
  nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[13],std::string,char const (&)[17]>(
    (const void **)(a2 + 192),
    v3,
    (_QWORD *)(a2 + 160));
  nlohmann::json_abi_v3_11_2::detail::out_of_range::create<std::nullptr_t,0>(
    (nlohmann::json_abi_v3_11_2::detail::type_error *)(a2 + 48),
    0x191u);
  throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)(a2 + 48);
}
