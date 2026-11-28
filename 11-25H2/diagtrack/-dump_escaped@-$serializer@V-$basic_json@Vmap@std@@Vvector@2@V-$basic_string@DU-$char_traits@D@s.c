/*
 * XREFs of ?dump_escaped@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x18020EA5C
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@34@_N1II@Z @ 0x18020E170 (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180029400 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     snprintf @ 0x18019B728 (snprintf.c)
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DF454 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBDV12@AEAY04$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBD$$QEAV34@AEAY04$$CBD1@Z @ 0x180202FC8 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BN@$$CBDV12@AEAY04$.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0CH@$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0CH@$$CBD$$QEAV34@@Z @ 0x180203118 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0CH@$$CBDV12@@detail.c)
 *     ?back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAAEBDXZ @ 0x18020DEE8 (-back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAAEBDXZ.c)
 *     ?hex_bytes@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@E@Z @ 0x18020F628 (-hex_bytes@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_escaped(
        unsigned int *a1,
        __int64 a2)
{
  unsigned int v4; // r14d
  unsigned __int8 v5; // di
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // edx
  int v14; // r8d
  char *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // rdx
  char v19; // al
  __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  char *v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r9
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rax
  char v33; // [rsp+30h] [rbp-E8h]
  _BYTE pExceptionObject[56]; // [rsp+38h] [rbp-E0h] BYREF
  _QWORD v35[4]; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v36[4]; // [rsp+90h] [rbp-88h] BYREF
  char v37[32]; // [rsp+B0h] [rbp-68h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !*(_QWORD *)(a2 + 16) )
    return;
  while ( 1 )
  {
    v10 = std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
    v11 = *(unsigned __int8 *)(v10 + v9);
    v12 = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[v11];
    v13 = *(unsigned __int8 *)(v10 + v9);
    if ( v5 )
      v4 = (v4 << 6) | v13 & 0x3F;
    else
      v4 = v13 & (0xFFu >> v12);
    v14 = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[16 * v5 + 256 + v12];
    v33 = v14;
    if ( !(_BYTE)v14 )
    {
      switch ( v4 )
      {
        case 8u:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 25180;
          break;
        case 9u:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 29788;
          break;
        case 0xAu:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 28252;
          break;
        case 0xCu:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 26204;
          break;
        case 0xDu:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 29276;
          break;
        case 0x22u:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 8796;
          break;
        case 0x5Cu:
          v15 = (char *)a1 + 90;
          *(_WORD *)((char *)a1 + v6 + 90) = 23644;
          break;
        default:
          if ( v4 <= 0x1F )
          {
            snprintf((char *const)a1 + v6 + 90, 7uLL, "\\u%04x", (unsigned __int16)v4);
            v15 = (char *)a1 + 90;
            v6 += 6LL;
          }
          else
          {
            v15 = (char *)a1 + 90;
            *((_BYTE *)a1 + v6++ + 90) = *(_BYTE *)(std::_String_val<std::_Simple_types<char>>::_Myptr(a2) + v9);
          }
          goto LABEL_37;
      }
      v6 += 2LL;
LABEL_37:
      if ( (unsigned __int64)(512 - v6) < 0xD )
      {
        (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, v15, v6);
        v6 = 0LL;
      }
      v7 = v6;
      v8 = 0LL;
      goto LABEL_40;
    }
    if ( v14 != 1 )
    {
      v15 = (char *)a1 + 90;
      *((_BYTE *)a1 + v6++ + 90) = *(_BYTE *)(std::_String_val<std::_Simple_types<char>>::_Myptr(a2) + v9);
      ++v8;
LABEL_40:
      v19 = v33;
      goto LABEL_41;
    }
    v16 = a1[160];
    if ( !(_DWORD)v16 )
    {
      LODWORD(v16) = (unsigned __int8)v11;
      v24 = nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::hex_bytes(
              v37,
              v16);
      v25 = std::to_string((__int64)v35);
      v28 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[29],std::string,char const (&)[5],std::string>(
              v36,
              v26,
              v25,
              v27,
              v24);
      nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
        (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
        0x13Cu,
        (__int64)v28);
      throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
    }
    if ( (unsigned int)(v16 - 1) > 1 )
    {
      v19 = 1;
    }
    else
    {
      v17 = v9 - 1;
      if ( !v8 )
        v17 = v9;
      v9 = v17;
      v6 = v7;
      if ( (_DWORD)v16 == 1 )
      {
        v18 = (char *)a1 + 90;
        *(_WORD *)&v18[v7] = -16401;
        v18[v7 + 2] = -67;
        v6 = v7 + 3;
        if ( (unsigned __int64)(512 - (v7 + 3)) < 0xD )
        {
          (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, v18, v7 + 3);
          v6 = 0LL;
        }
        v7 = v6;
      }
      v8 = 0LL;
      v19 = 0;
      v33 = 0;
    }
    v15 = (char *)a1 + 90;
LABEL_41:
    if ( (unsigned __int64)++v9 >= *(_QWORD *)(a2 + 16) )
      break;
    v5 = v33;
  }
  if ( v19 )
  {
    v21 = a1[160];
    if ( !v21 )
    {
      LOBYTE(v29) = *(_BYTE *)std::string::back(a2);
      v30 = nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::hex_bytes(
              v36,
              v29);
      v32 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[39],std::string>(v35, v31, v30);
      nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
        (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
        0x13Cu,
        (__int64)v32);
      throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      if ( v22 != 1 )
        return;
      v20 = v7;
LABEL_50:
      v23 = v15;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, v15, v7);
      v20 = 3LL;
      v23 = (char *)&unk_1803CA760;
    }
    (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, v23, v20);
  }
  else if ( v6 )
  {
    v20 = v6;
    goto LABEL_50;
  }
}
