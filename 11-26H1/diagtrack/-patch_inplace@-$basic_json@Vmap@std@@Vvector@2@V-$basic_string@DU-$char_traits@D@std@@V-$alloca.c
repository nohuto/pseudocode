/*
 * XREFs of ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x1801CBCE0
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA?AV123@AEBV123@@Z @ 0x1801E6870 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180047634 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18005B584 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x18010B1B0 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 *     ??R_lambda_3_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@@Z @ 0x1801C6138 (--R_lambda_3_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ??$get_checked@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@PEAV312@@Z @ 0x1801C6330 (--$get_checked@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?set_end@?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1801C6538 (-set_end@-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 *     ??0?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801C6584 (--0-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??$?8V?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@$0A@@?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBA_NAEBV0123@@Z @ 0x1801C65B0 (--$-8V-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ?set_begin@?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1801C665C (-set_begin@-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     ??D?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@XZ @ 0x1801C7BF0 (--D-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??E?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAAAEAV0123@XZ @ 0x1801CAFC8 (--E-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HD_NW4error_handler_t@detail@23@@Z @ 0x1801CB1C8 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$_Find@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801CCBBC (--$_Find@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??R_lambda_4_@?8??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBAAEAV234@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1_N@Z @ 0x1801CCCB0 (--R_lambda_4_@-8--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV34@$$QEAD@Z @ 0x1801CCF14 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@det.c)
 *     ??$from_json@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801CD098 (--$from_json@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801CD098.c)
 *     ??$create@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801CD17C (--$create@PEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801CD298 (-split@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BL@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BL@$$CBD0AEAY01$$CBD@Z @ 0x1801CD6F0 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY0BL@$$CBDAEBV.c)
 *     ??R_lambda_2_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@V234@@Z @ 0x1801CD7F8 (--R_lambda_2_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA@XZ @ 0x1801CE40C (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA@AEBV012@@Z @ 0x1801CE6D4 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_1801CE6D4.c)
 *     ??$create@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@other_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801D49C8 (--$create@PEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801D49C8.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0P@$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0P@$$CBD$$QEAV34@@Z @ 0x1801EB950 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0P@$$CBDV12@@detail@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BC@$$CBDAEBV12@AEAY0N@$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BC@$$CBDAEBV34@AEAY0N@$$CBD@Z @ 0x18025592C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BC@$$CBDAEBV12@AEAY.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@AEAY0BE@$$CBD0AEAY01$$CBD@Z @ 0x180255D6C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAY0BE@$$CBDAEBV.c)
 *     ??8json_abi_v3_11_2@nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@01@0@Z @ 0x18025696C (--8json_abi_v3_11_2@nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 */

// Hidden C++ exception states: #wind=41
bool __fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace(
        unsigned __int8 *a1,
        _BYTE *a2)
{
  unsigned __int8 *v2; // r15
  unsigned int v3; // edi
  __int64 v4; // r9
  bool result; // al
  unsigned __int8 *v6; // r14
  __int64 v7; // rbx
  __int128 *v8; // rcx
  __int128 *v9; // rax
  int v10; // edi
  unsigned int v11; // edi
  __int64 v12; // rbx
  _QWORD *v13; // rcx
  __int128 *v14; // rax
  int v15; // edi
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rbx
  __int128 *v19; // rcx
  __int128 *v20; // rax
  __int64 v21; // rax
  __int128 *v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int8 *v27; // rax
  unsigned __int8 v28; // dl
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rbx
  unsigned __int8 *v33; // rax
  __int64 v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rbx
  unsigned __int8 *v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rbx
  unsigned __int8 *v42; // rax
  char v43; // bl
  char v44; // [rsp+30h] [rbp-418h]
  unsigned __int8 *v45; // [rsp+40h] [rbp-408h] BYREF
  unsigned __int8 *v46; // [rsp+48h] [rbp-400h] BYREF
  size_t *v47[3]; // [rsp+50h] [rbp-3F8h] BYREF
  unsigned __int8 *v48; // [rsp+68h] [rbp-3E0h]
  _QWORD v49[2]; // [rsp+70h] [rbp-3D8h] BYREF
  _BYTE v50[16]; // [rsp+80h] [rbp-3C8h] BYREF
  _BYTE v51[16]; // [rsp+90h] [rbp-3B8h] BYREF
  unsigned __int8 *v52[4]; // [rsp+A0h] [rbp-3A8h] BYREF
  char v53[16]; // [rsp+C0h] [rbp-388h] BYREF
  char v54[16]; // [rsp+D0h] [rbp-378h] BYREF
  char v55[16]; // [rsp+E0h] [rbp-368h] BYREF
  char v56[16]; // [rsp+F0h] [rbp-358h] BYREF
  _BYTE v57[56]; // [rsp+100h] [rbp-348h] BYREF
  _BYTE pExceptionObject[64]; // [rsp+138h] [rbp-310h] BYREF
  _BYTE v59[64]; // [rsp+178h] [rbp-2D0h] BYREF
  _BYTE v60[64]; // [rsp+1B8h] [rbp-290h] BYREF
  _BYTE v61[64]; // [rsp+1F8h] [rbp-250h] BYREF
  _BYTE v62[64]; // [rsp+238h] [rbp-210h] BYREF
  _BYTE v63[64]; // [rsp+278h] [rbp-1D0h] BYREF
  _BYTE v64[64]; // [rsp+2B8h] [rbp-190h] BYREF
  _BYTE v65[64]; // [rsp+2F8h] [rbp-150h] BYREF
  __int128 v66; // [rsp+338h] [rbp-110h] BYREF
  __int128 v67; // [rsp+348h] [rbp-100h]
  __int128 v68; // [rsp+358h] [rbp-F0h] BYREF
  __int128 v69; // [rsp+368h] [rbp-E0h]
  __int128 v70; // [rsp+378h] [rbp-D0h] BYREF
  __int128 v71; // [rsp+388h] [rbp-C0h]
  _QWORD v72[2]; // [rsp+398h] [rbp-B0h] BYREF
  size_t v73; // [rsp+3A8h] [rbp-A0h]
  unsigned __int64 v74; // [rsp+3B0h] [rbp-98h]
  __int128 v75; // [rsp+3B8h] [rbp-90h] BYREF
  __int128 v76; // [rsp+3C8h] [rbp-80h]
  _QWORD Src[4]; // [rsp+3D8h] [rbp-70h] BYREF
  unsigned __int8 *v78[4]; // [rsp+3F8h] [rbp-50h] BYREF
  _QWORD v79[4]; // [rsp+418h] [rbp-30h] BYREF

  v2 = a1;
  v3 = 0;
  v48 = a1;
  v46 = a1;
  v49[0] = a1;
  v49[1] = a1;
  if ( *a2 != 2 )
  {
    std::string::string((__int64)Src, (__int64)"JSON patch must be an array of objects");
    nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
      (nlohmann::json_abi_v3_11_2::detail::parse_error *)v65,
      104);
    throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v65;
  }
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
    v52,
    (__int64)a2);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_begin(v52);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
    v78,
    v4);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_end(v78);
  while ( 1 )
  {
    result = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator==<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,0>(
               v52,
               v78);
    if ( result )
      return result;
    v6 = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator*(v52);
    v45 = v6;
    if ( *v6 != 1 )
    {
      std::string::string((__int64)Src, (__int64)"JSON patch must be an array of objects");
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)v64,
        104);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v64;
    }
    v75 = 0LL;
    v76 = 0LL;
    std::string::_Construct<1,char const *>(&v75, "op", 2uLL);
    v68 = 0LL;
    v69 = 0uLL;
    std::string::_Construct<1,char const *>(&v68, "op", 2uLL);
    v7 = std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::_Find<std::string>(
           *((_QWORD *)v6 + 1),
           &v75);
    v8 = &v68;
    if ( *((_QWORD *)&v69 + 1) > 0xFuLL )
      v8 = (__int128 *)v68;
    if ( std::_Traits_equal<std::char_traits<char>>(v8, v69, "op", 2LL) )
    {
      v66 = 0LL;
      v67 = 0LL;
      std::string::_Construct<1,char const *>(&v66, "operation", 9uLL);
      v9 = &v66;
      v10 = v3 | 1;
    }
    else
    {
      v9 = (__int128 *)nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[12],std::string const &,char>(Src);
      v10 = v3 | 2;
    }
    v70 = 0LL;
    v71 = 0LL;
    std::string::_Take_contents(&v70, (__int64)v9);
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      std::string::_Tidy_deallocate(Src);
    }
    if ( (v10 & 1) != 0 )
    {
      v10 &= ~1u;
      std::string::_Tidy_deallocate(&v66);
    }
    if ( v7 == **((_QWORD **)v6 + 1) )
    {
      nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string const &,char const (&)[20],std::string const &,char const (&)[2]>(v78);
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject,
        105);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject;
    }
    if ( *(_BYTE *)(v7 + 64) != 3 )
    {
      nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string const &,char const (&)[27],std::string const &,char const (&)[2]>(v78);
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)v63,
        105);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v63;
    }
    std::string::_Tidy_deallocate(&v70);
    std::string::string((__int64)v72);
    nlohmann::json_abi_v3_11_2::detail::from_json<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
      v7 + 64,
      v72);
    v11 = v10 & 0xFFFFFFF3 | 4;
    std::string::_Tidy_deallocate(&v68);
    std::string::_Tidy_deallocate(&v75);
    v68 = 0LL;
    v69 = 0LL;
    std::string::_Construct<1,char const *>(&v68, "path", 4uLL);
    v12 = std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::_Find<std::string>(
            *((_QWORD *)v6 + 1),
            &v68);
    v13 = v72;
    if ( v74 > 0xF )
      v13 = (_QWORD *)v72[0];
    if ( std::_Traits_equal<std::char_traits<char>>(v13, v73, "op", 2LL) )
    {
      v66 = 0LL;
      v67 = 0LL;
      std::string::_Construct<1,char const *>(&v66, "operation", 9uLL);
      v14 = &v66;
      v15 = v11 | 0x10;
    }
    else
    {
      v14 = (__int128 *)nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[12],std::string const &,char>(Src);
      v15 = v11 | 0x20;
    }
    v75 = 0LL;
    v76 = 0LL;
    std::string::_Take_contents(&v75, (__int64)v14);
    if ( (v15 & 0x20) != 0 )
    {
      v15 &= ~0x20u;
      std::string::_Tidy_deallocate(Src);
    }
    if ( (v15 & 0x10) != 0 )
    {
      v15 &= ~0x10u;
      std::string::_Tidy_deallocate(&v66);
    }
    if ( v12 == **((_QWORD **)v6 + 1) )
    {
      nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string const &,char const (&)[20],std::string const &,char const (&)[2]>(v78);
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)v59,
        105);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v59;
    }
    if ( *(_BYTE *)(v12 + 64) != 3 )
    {
      nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string const &,char const (&)[27],std::string const &,char const (&)[2]>(v78);
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)v62,
        105);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v62;
    }
    std::string::_Tidy_deallocate(&v75);
    std::string::string((__int64)v79);
    nlohmann::json_abi_v3_11_2::detail::from_json<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
      v12 + 64,
      v79);
    v3 = v15 & 0xFFFFFF3F | 0x40;
    std::string::_Tidy_deallocate(&v68);
    nlohmann::json_abi_v3_11_2::json_pointer<std::string>::split(v47, v79);
    v16 = v72;
    v17 = (_QWORD *)v72[0];
    if ( v74 > 0xF )
      v16 = (_QWORD *)v72[0];
    if ( std::_Traits_equal<std::char_traits<char>>(v16, v73, "add", 3LL) )
    {
      v75 = 0LL;
      v76 = 0LL;
      std::string::_Construct<1,char const *>(&v75, "value", 5uLL);
      v68 = 0LL;
      v69 = 0uLL;
      std::string::_Construct<1,char const *>(&v68, "add", 3uLL);
      v18 = std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::_Find<std::string>(
              *((_QWORD *)v6 + 1),
              &v75);
      v19 = &v68;
      if ( *((_QWORD *)&v69 + 1) > 0xFuLL )
        v19 = (__int128 *)v68;
      if ( std::_Traits_equal<std::char_traits<char>>(v19, v69, "op", 2LL) )
      {
        v66 = 0LL;
        v67 = 0LL;
        std::string::_Construct<1,char const *>(&v66, "operation", 9uLL);
        v20 = &v66;
        v3 |= 0x100u;
      }
      else
      {
        v20 = (__int128 *)nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[12],std::string const &,char>(Src);
        v3 |= 0x200u;
      }
      v70 = 0LL;
      v71 = 0LL;
      std::string::_Take_contents(&v70, (__int64)v20);
      if ( (v3 & 0x200) != 0 )
      {
        v3 &= ~0x200u;
        std::string::_Tidy_deallocate(Src);
      }
      if ( (v3 & 0x100) != 0 )
      {
        v3 &= ~0x100u;
        std::string::_Tidy_deallocate(&v66);
      }
      if ( v18 == **((_QWORD **)v6 + 1) )
      {
        nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string const &,char const (&)[20],std::string const &,char const (&)[2]>(v78);
        nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
          (nlohmann::json_abi_v3_11_2::detail::parse_error *)v60,
          105);
        throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v60;
      }
      std::string::_Tidy_deallocate(&v70);
      v21 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
              v53,
              v18 + 64);
      `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`2'::_lambda_2_::operator()(
        &v46,
        v47,
        v21);
      std::string::_Tidy_deallocate(&v68);
LABEL_44:
      v22 = &v75;
LABEL_45:
      std::string::_Tidy_deallocate(v22);
      goto LABEL_46;
    }
    v23 = v72;
    if ( v74 > 0xF )
      v23 = v17;
    if ( std::_Traits_equal<std::char_traits<char>>(v23, v73, "remove", 6LL) )
    {
      `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`2'::_lambda_3_::operator()(
        (__int64)v49,
        (__int64)v47);
    }
    else
    {
      v24 = v72;
      if ( v74 > 0xF )
        v24 = v17;
      if ( std::_Traits_equal<std::char_traits<char>>(v24, v73, "replace", 7LL) )
      {
        v70 = 0LL;
        v71 = 0LL;
        std::string::_Construct<1,char const *>(&v70, "value", 5uLL);
        v66 = 0LL;
        v67 = 0LL;
        std::string::_Construct<1,char const *>(&v66, "replace", 7uLL);
        v25 = `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`9'::_lambda_4_::operator()(
                &v45,
                &v66,
                &v70,
                0LL);
        v26 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
                v54,
                v25);
        v27 = nlohmann::json_abi_v3_11_2::json_pointer<std::string>::get_checked<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
                v47,
                v2);
        v28 = *v27;
        *v27 = *(_BYTE *)v26;
        *(_BYTE *)v26 = v28;
        v29 = *((_QWORD *)v27 + 1);
        *((_QWORD *)v27 + 1) = *(_QWORD *)(v26 + 8);
        *(_QWORD *)(v26 + 8) = v29;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(v26);
        std::string::_Tidy_deallocate(&v66);
        v22 = &v70;
        goto LABEL_45;
      }
      v30 = v72;
      if ( v74 > 0xF )
        v30 = v17;
      if ( std::_Traits_equal<std::char_traits<char>>(v30, v73, "move", 4LL) )
      {
        v70 = 0LL;
        v71 = 0LL;
        std::string::_Construct<1,char const *>(&v70, "from", 4uLL);
        v66 = 0LL;
        v67 = 0LL;
        std::string::_Construct<1,char const *>(&v66, "move", 4uLL);
        LOBYTE(v31) = 1;
        v32 = `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`9'::_lambda_4_::operator()(
                &v45,
                &v66,
                &v70,
                v31);
        std::string::string((__int64)&v75);
        nlohmann::json_abi_v3_11_2::detail::from_json<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
          v32,
          &v75);
        v3 = v3 & 0xFFFFF3FF | 0x400;
        std::string::_Tidy_deallocate(&v66);
        std::string::_Tidy_deallocate(&v70);
        nlohmann::json_abi_v3_11_2::json_pointer<std::string>::split(&v68, &v75);
        v33 = nlohmann::json_abi_v3_11_2::json_pointer<std::string>::get_checked<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
                (size_t **)&v68,
                v2);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
          v50,
          v33);
        `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`2'::_lambda_3_::operator()(
          (__int64)v49,
          (__int64)&v68);
        v34 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
                v55,
                v50);
        `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`2'::_lambda_2_::operator()(
          &v46,
          v47,
          v34);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(v50);
        std::vector<std::string>::_Tidy(&v68);
        goto LABEL_44;
      }
      v35 = v72;
      if ( v74 > 0xF )
        v35 = v17;
      if ( std::_Traits_equal<std::char_traits<char>>(v35, v73, "copy", 4LL) )
      {
        v70 = 0LL;
        v71 = 0LL;
        std::string::_Construct<1,char const *>(&v70, "from", 4uLL);
        v66 = 0LL;
        v67 = 0LL;
        std::string::_Construct<1,char const *>(&v66, "copy", 4uLL);
        LOBYTE(v36) = 1;
        v37 = `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`9'::_lambda_4_::operator()(
                &v45,
                &v66,
                &v70,
                v36);
        std::string::string((__int64)&v75);
        nlohmann::json_abi_v3_11_2::detail::from_json<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
          v37,
          &v75);
        v3 = v3 & 0xFFFFCFFF | 0x1000;
        std::string::_Tidy_deallocate(&v66);
        std::string::_Tidy_deallocate(&v70);
        nlohmann::json_abi_v3_11_2::json_pointer<std::string>::split(&v68, &v75);
        v38 = nlohmann::json_abi_v3_11_2::json_pointer<std::string>::get_checked<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
                (size_t **)&v68,
                v2);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
          v51,
          v38);
        v39 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
                v56,
                v51);
        `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`2'::_lambda_2_::operator()(
          &v46,
          v47,
          v39);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(v51);
        std::vector<std::string>::_Tidy(&v68);
        goto LABEL_44;
      }
      v40 = v72;
      if ( v74 > 0xF )
        v40 = v17;
      if ( !std::_Traits_equal<std::char_traits<char>>(v40, v73, "test", 4LL) )
      {
        nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[18],std::string const &,char const (&)[13]>(Src);
        nlohmann::json_abi_v3_11_2::detail::parse_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
          (nlohmann::json_abi_v3_11_2::detail::parse_error *)v61,
          105);
        throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v61;
      }
      try
      {
        v70 = 0LL;
        v71 = 0LL;
        std::string::_Construct<1,char const *>(&v70, "value", 5uLL);
        v66 = 0LL;
        v67 = 0LL;
        std::string::_Construct<1,char const *>(&v66, "test", 4uLL);
        v41 = `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`9'::_lambda_4_::operator()(
                &v45,
                &v66,
                &v70,
                0LL);
        v42 = nlohmann::json_abi_v3_11_2::json_pointer<std::string>::get_checked<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
                v47,
                v2);
        v43 = nlohmann::json_abi_v3_11_2::operator==(v42, v41);
        v44 = v43;
        std::string::_Tidy_deallocate(&v66);
        std::string::_Tidy_deallocate(&v70);
      }
      catch ( nlohmann::json_abi_v3_11_2::detail::out_of_range )
      {
        v2 = v48;
        v43 = v44;
      }
      if ( !v43 )
      {
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::dump(
          (int)v6,
          (__int64)Src);
        nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[15],std::string>(v78);
        nlohmann::json_abi_v3_11_2::detail::other_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>((nlohmann::json_abi_v3_11_2::detail::exception *)v57);
        throw (nlohmann::json_abi_v3_11_2::detail::other_error *)v57;
      }
    }
LABEL_46:
    std::vector<std::string>::_Tidy(v47);
    std::string::_Tidy_deallocate(v79);
    std::string::_Tidy_deallocate(v72);
    nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator++(v52);
  }
}
