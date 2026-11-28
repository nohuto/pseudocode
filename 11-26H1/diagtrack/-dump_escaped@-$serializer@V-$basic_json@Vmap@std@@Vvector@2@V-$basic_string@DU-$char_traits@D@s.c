/*
 * XREFs of ?dump_escaped@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801D8384
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@34@_N1II@Z @ 0x1801CB3B4 (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C77A8 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x1801DCE34 (--$_Integral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     snprintf @ 0x1801FFD8C (snprintf.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBDV12@AEAY04$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BN@$$CBD$$QEAV34@AEAY04$$CBD1@Z @ 0x180255A1C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BN@$$CBDV12@AEAY04$.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0CH@$$CBDV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0CH@$$CBD$$QEAV34@@Z @ 0x180255AB4 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0CH@$$CBDV12@@detail.c)
 *     ?hex_bytes@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@E@Z @ 0x18025AFD8 (-hex_bytes@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_escaped(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 i; // rbp
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r10
  __int64 v14; // rcx
  _QWORD *v15; // rax
  int v16; // r9d
  _QWORD *v17; // rax
  __int64 v18; // rbx
  int v19; // ecx
  int v20; // ecx
  void *v21; // rdx
  _BYTE pExceptionObject[56]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE Src[32]; // [rsp+B0h] [rbp-68h] BYREF

  v4 = 0;
  LOBYTE(v5) = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = i;
    v11 = a2[2];
    if ( i >= v11 )
      break;
    v12 = a2;
    if ( a2[3] > 0xFuLL )
      v12 = (_QWORD *)*a2;
    v13 = *((unsigned __int8 *)v12 + i);
    if ( (_BYTE)v5 )
      v4 = (v4 << 6) | v13 & 0x3F;
    else
      v4 = v13 & (0xFFu >> `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[v13]);
    v14 = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[v13]
        + 16LL * (unsigned __int8)v5;
    v5 = `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[v14 + 256];
    if ( `nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::decode'::`2'::utf8d[v14 + 256] )
    {
      if ( v5 == 1 )
      {
        v16 = *((_DWORD *)a1 + 160);
        if ( !v16 )
        {
          LOBYTE(v8) = *((_BYTE *)v12 + i);
          v18 = nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::hex_bytes(
                  v24,
                  v8,
                  v7);
          std::_Integral_to_string<char,unsigned __int64>(v23, i);
          nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[29],std::string,char const (&)[5],std::string>(
            Src,
            v18);
          nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
            (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
            0x13Cu);
          throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
        }
        if ( (unsigned int)(v16 - 1) <= 1 )
        {
          --i;
          if ( !v8 )
            i = v10;
          v6 = v7;
          if ( v16 == 1 )
          {
            *(_WORD *)((char *)a1 + v7 + 90) = -16401;
            *((_BYTE *)a1 + v7 + 92) = -67;
            v6 = v7 + 3;
            if ( (unsigned __int64)(511 - (v7 + 2)) < 0xD )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, (__int64)a1 + 90, v7 + 3);
              v6 = 0LL;
            }
            v7 = v6;
          }
          v8 = 0LL;
          LOBYTE(v5) = 0;
        }
      }
      else
      {
        v15 = a2;
        if ( a2[3] > 0xFuLL )
          v15 = (_QWORD *)*a2;
        *((_BYTE *)a1 + v6++ + 90) = *((_BYTE *)v15 + i);
        ++v8;
      }
      continue;
    }
    switch ( v4 )
    {
      case 8u:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 98;
        goto LABEL_41;
      case 9u:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 116;
        goto LABEL_41;
      case 0xAu:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 110;
        goto LABEL_41;
      case 0xCu:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 102;
        goto LABEL_41;
      case 0xDu:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 114;
        goto LABEL_41;
      case 0x22u:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 34;
        goto LABEL_41;
      case 0x5Cu:
        *((_BYTE *)a1 + v6++ + 90) = 92;
        *((_BYTE *)a1 + v6 + 90) = 92;
LABEL_41:
        ++v6;
        goto LABEL_42;
    }
    if ( v4 > 0x1F )
    {
      v17 = a2;
      if ( a2[3] > 0xFuLL )
        v17 = (_QWORD *)*a2;
      *((_BYTE *)a1 + v6 + 90) = *((_BYTE *)v17 + i);
      goto LABEL_41;
    }
    snprintf((char *const)a1 + v6 + 90, 7uLL, "\\u%04x", (unsigned __int16)v4);
    v6 += 6LL;
LABEL_42:
    if ( (unsigned __int64)(512 - v6) < 0xD )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, (__int64)a1 + 90, v6);
      v6 = 0LL;
    }
    v7 = v6;
    v8 = 0LL;
  }
  if ( (_BYTE)v5 )
  {
    v19 = *((_DWORD *)a1 + 160);
    if ( !v19 )
    {
      if ( a2[3] > 0xFuLL )
        a2 = (_QWORD *)*a2;
      LOBYTE(v8) = *((_BYTE *)a2 + v11 - 1);
      nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::hex_bytes(
        Src,
        v8,
        v7);
      nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[39],std::string>(v24);
      nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
        (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
        0x13Cu);
      throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        return;
LABEL_53:
      v21 = (char *)a1 + 90;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, (__int64)a1 + 90, v7);
      v7 = 3LL;
      v21 = &unk_1803DC23C;
    }
    (*(void (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, v21, v7);
  }
  else if ( v6 )
  {
    v7 = v6;
    goto LABEL_53;
  }
}
