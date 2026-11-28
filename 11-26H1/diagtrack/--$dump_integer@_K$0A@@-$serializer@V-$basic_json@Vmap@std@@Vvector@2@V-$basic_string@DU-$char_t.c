/*
 * XREFs of ??$dump_integer@_K$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAX_K@Z @ 0x1801D71D0
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@34@_N1II@Z @ 0x1801CB3B4 (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  _QWORD *v5; // rcx
  unsigned int v6; // r8d
  __int64 v7; // r11
  _BYTE *v8; // rcx
  int v9; // r8d
  __int64 v10; // rdx

  v2 = a2;
  if ( !a2 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 48LL);
  v5 = a1 + 2;
  v6 = 1;
  while ( a2 >= 0xA )
  {
    if ( a2 < 0x64 )
    {
      ++v6;
      break;
    }
    if ( a2 < 0x3E8 )
    {
      v6 += 2;
      break;
    }
    if ( a2 < 0x2710 )
    {
      v6 += 3;
      break;
    }
    a2 /= 0x2710uLL;
    v6 += 4;
  }
  v7 = v6;
  v8 = (char *)v5 + v6;
  while ( v2 >= 0x64 )
  {
    v9 = v2;
    v2 /= 0x64uLL;
    v10 = (unsigned int)(v9 - 100 * v2);
    *(v8 - 1) = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * v10 + 1];
    v8 -= 2;
    *v8 = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * v10];
  }
  if ( v2 < 0xA )
  {
    *(v8 - 1) = v2 + 48;
  }
  else
  {
    *(v8 - 1) = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * (unsigned int)v2 + 1];
    *(v8 - 2) = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * (unsigned int)v2];
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, a1 + 2, v7);
}
