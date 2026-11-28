/*
 * XREFs of ??$find@AEAY0BC@$$CBD$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@12@AEAY0BC@$$CBD@Z @ 0x1802A09FC
 * Callers:
 *     ??$value@HAEAY0BC@$$CBDH$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAHAEAY0BC@$$CBD$$QEAH@Z @ 0x1802A0DEC (--$value@HAEAY0BC@$$CBDH$0A@@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHQEBD@Z @ 0x18016E3AC (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHQEBD@Z.c)
 *     ?end@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA?AV?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@23@XZ @ 0x1801C6510 (-end@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::find<char const (&)[18],0>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r10
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 *v6; // rbp
  int v7; // eax
  __int64 *v8; // rcx

  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::end(
    a1,
    a2);
  if ( *(_BYTE *)v3 == 1 )
  {
    v4 = **(__int64 ***)(v3 + 8);
    v5 = v4;
    v6 = (__int64 *)v4[1];
    if ( !*((_BYTE *)v6 + 25) )
    {
      do
      {
        v7 = std::string::compare(v6 + 4, "uifTraceProfileId");
        v8 = v6 + 2;
        if ( v7 >= 0 )
        {
          v5 = v6;
          v8 = v6;
        }
        v6 = (__int64 *)*v8;
      }
      while ( !*(_BYTE *)(*v8 + 25) );
    }
    if ( *((_BYTE *)v5 + 25) || std::string::compare(v5 + 4, "uifTraceProfileId") > 0 )
      v5 = v4;
    *(_QWORD *)(a2 + 8) = v5;
  }
  return a2;
}
