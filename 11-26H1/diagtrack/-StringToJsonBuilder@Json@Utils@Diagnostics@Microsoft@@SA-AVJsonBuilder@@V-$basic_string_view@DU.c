/*
 * XREFs of ?StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA?AVJsonBuilder@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18026F24C
 * Callers:
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 * Callees:
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA@XZ @ 0x1801CE40C (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??$parse@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@SA?AV012@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$function@$$A6A_NHW4parse_event_t@detail@json_abi_v3_11_2@nlohmann@@AEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@34@@Z@4@_N2@Z @ 0x1801D06C4 (--$parse@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@@-$basic_json@Vmap@std@@Vvector@2@.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x18026C234 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder(__int64 a1, _QWORD *a2)
{
  __int64 v4; // [rsp+40h] [rbp-9h] BYREF
  int v5; // [rsp+48h] [rbp-1h]
  int v6; // [rsp+4Ch] [rbp+3h]
  _BYTE v7[12]; // [rsp+50h] [rbp+7h] BYREF
  int v8; // [rsp+5Ch] [rbp+13h]
  _BYTE v9[56]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v10; // [rsp+98h] [rbp+4Fh]

  v10 = 0LL;
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::parse<std::string_view &>(
    v7,
    a2,
    (__int64)v9);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  v4 = a1;
  v5 = 0;
  v6 = v8;
  Microsoft::Diagnostics::Utils::Json::JsonToJsonBuilderHelper(
    (__int64)v7,
    (signed __int64 *)a1,
    (__int64)&v4,
    v7[0] == 2);
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>((__int64)v7);
  return a1;
}
