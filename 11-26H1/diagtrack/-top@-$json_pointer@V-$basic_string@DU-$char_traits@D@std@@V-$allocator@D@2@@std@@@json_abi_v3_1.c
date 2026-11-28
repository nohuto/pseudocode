/*
 * XREFs of ?top@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBA?AV123@XZ @ 0x1801D93AC
 * Callers:
 *     ??R_lambda_2_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@V234@@Z @ 0x1801CD7F8 (--R_lambda_2_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180047634 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$_Construct@$01PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180077B0C (--$_Construct@$01PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180077BA4 (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??$_Assign_counted_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180099618 (--$_Assign_counted_range@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vec.c)
 *     ??$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C75F8 (--$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@D.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801FE518 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall nlohmann::json_abi_v3_11_2::json_pointer<std::string>::top(__int64 *a1, char **a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  _BYTE pExceptionObject[56]; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v8[2]; // [rsp+68h] [rbp+2Fh] BYREF

  if ( *a1 == a1[1] )
  {
    std::string::string((__int64)v8, (__int64)"JSON pointer has no parent");
    nlohmann::json_abi_v3_11_2::detail::out_of_range::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      0x195u);
    throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)pExceptionObject;
  }
  std::vector<std::string>::vector<std::string>(a2, a1);
  v4 = *a1;
  memset(v8, 0, sizeof(v8));
  v5 = *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) > 0xFuLL )
    v4 = *(_QWORD *)v4;
  std::string::_Construct<2,char const *>(v8, (_OWORD *)v4, v5);
  std::vector<std::string>::_Assign_counted_range<std::string const *>(a2, (char *)v8, 1uLL);
  `eh vector destructor iterator'(
    v8,
    0x20uLL,
    1uLL,
    (void (*)(void *))std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>);
  return a2;
}
