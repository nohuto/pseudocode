/*
 * XREFs of ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@XZ @ 0x1800C4900 (--$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterFunction.c)
 *     ?AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE18C (-AddParameter@IFilterNode@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIFilterNode@Diagnostics@Mic.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x1800FF18C (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x18012F904 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801724B4 (--$-0$$V@-$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180175324 (--$-0$$V@-$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@ScriptNodeType@@@Z @ 0x180177BE4 (--$make_shared@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YA-A.c)
 *     ??0FilterTransition@Diagnostics@Microsoft@@QEAA@VScriptNodeType@@@Z @ 0x180177C64 (--0FilterTransition@Diagnostics@Microsoft@@QEAA@VScriptNodeType@@@Z.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x18017F0A8 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ??$_Find_lower_bound@$$BY05D@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@PEAX@std@@@1@AEAY05$$CBD@Z @ 0x1801C4180 (--$_Find_lower_bound@$$BY05D@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??$?0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Ref_count_obj2@VFilterOperator@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801C5AEC (--$-0AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Ref_count_obj2@VFil.c)
 *     ?set_end@?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1801C6538 (-set_end@-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 *     ??0?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801C6584 (--0-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 *     ??$?8V?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@$0A@@?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBA_NAEBV0123@@Z @ 0x1801C65B0 (--$-8V-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ?set_begin@?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1801C665C (-set_begin@-$iter_impl@$$CBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 *     ??$from_json@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801C7B0C (--$from_json@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??D?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@XZ @ 0x1801C7BF0 (--D-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??C?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@XZ @ 0x1801CAF28 (--C-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??E?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAAAEAV0123@XZ @ 0x1801CAFC8 (--E-$iter_impl@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseFromJson(__int64 a1, __int64 *a2)
{
  __int64 v5; // r14
  __int64 *v6; // rsi
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // r15
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rdx
  int v14; // esi
  __int64 v15; // r8
  __int64 *v16; // rax
  _QWORD *v17; // rdx
  int v18; // esi
  unsigned __int32 v19; // xmm6_4
  void *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rdx
  int v23; // ebx
  __int64 v24; // r8
  unsigned __int32 v25; // xmm6_4
  void *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rdx
  int v29; // ebx
  __int64 v30; // r8
  __int64 *v31; // rax
  _QWORD *v32; // rdx
  int v33; // ebx
  __int64 v34; // r8
  __int64 *v35; // rdx
  _QWORD *v36; // rdx
  int v37; // ebx
  __int64 v38; // r8
  _DWORD *v39; // rsi
  _QWORD *v40; // rdx
  int v41; // ebx
  __int64 *v42; // rax
  __int64 v43; // rax
  __int64 *v44; // rsi
  __int64 v45; // rbx
  _QWORD *v46; // rcx
  int v47; // eax
  __int64 v48; // rsi
  int v49; // eax
  unsigned int v50; // ebx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // eax
  unsigned int v55; // ebx
  std::_Ref_count_base *v56[2]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+30h] [rbp-B8h]
  unsigned __int8 *v58; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v59; // [rsp+48h] [rbp-A0h]
  __int64 v60; // [rsp+58h] [rbp-90h]
  _BYTE v61[24]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v62; // [rsp+78h] [rbp-70h]
  _QWORD v63[2]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v64; // [rsp+90h] [rbp-58h]
  unsigned __int64 v65; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator->(a1) != 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DE,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v5 = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator*(a1);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
    &v58,
    v5);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_end(&v58);
  if ( *(_BYTE *)v5 == 1 )
  {
    v6 = *(__int64 **)(v5 + 8);
    std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::_Find_lower_bound<char [6]>(
      (__int64)v6,
      v56,
      "nodeType");
    v7 = v57;
    if ( *(_BYTE *)(v57 + 25) )
    {
      v9 = 8LL;
    }
    else
    {
      v8 = (_QWORD *)(v57 + 32);
      if ( *(_QWORD *)(v57 + 56) > 0xFuLL )
        v8 = (_QWORD *)*v8;
      v9 = 8LL;
      LOBYTE(v10) = std::_Traits_compare<std::char_traits<char>>(v8, *(_QWORD *)(v57 + 48), "nodeType", 8uLL);
      if ( v10 <= 0 )
        goto LABEL_11;
    }
    v7 = *v6;
LABEL_11:
    *(_QWORD *)&v59 = v7;
    goto LABEL_13;
  }
  v9 = 8LL;
LABEL_13:
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
    v56,
    v5);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_end((unsigned __int8 **)v56);
  if ( nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator==<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,0>(
         &v58,
         (unsigned __int8 **)v56) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C51045LL);
    return 2277838917LL;
  }
  v11 = 3LL;
  if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator->(&v58) != 3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E4,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v12 = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator*(&v58);
  v56[0] = 0LL;
  v56[1] = 0LL;
  nlohmann::json_abi_v3_11_2::detail::from_json<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::string_view,0>(
    v12,
    v56);
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v63, (__int64)v56);
  v13 = v63;
  if ( v65 > 7 )
    v13 = (_QWORD *)v63[0];
  v14 = v64;
  v15 = 6LL;
  if ( v64 < 6 )
    v15 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"assign", v13, v15)
    && _mm_srli_si128(*(__m128i *)&off_180393B98, 8).m128i_u32[0] == v14 )
  {
    v16 = std::make_shared<Microsoft::Diagnostics::FilterAssign,>(v56);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v16);
    goto LABEL_68;
  }
  v17 = v63;
  if ( v65 > 7 )
    v17 = (_QWORD *)v63[0];
  v18 = v64;
  if ( v64 < 3 )
    v11 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"var", v17, v11) )
  {
    v19 = _mm_srli_si128(*(__m128i *)&off_180393BA8, 8).m128i_u32[0];
    if ( v19 == v18 )
    {
      v20 = operator new(v19 - v18 + 96);
      v21 = std::_Ref_count_obj2<Microsoft::Diagnostics::FilterVar>::_Ref_count_obj2<Microsoft::Diagnostics::FilterVar>((__int64)v20);
      v56[0] = (std::_Ref_count_base *)(v21 + 16);
      v56[1] = (std::_Ref_count_base *)v21;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a2,
        (__int64 *)v56);
      goto LABEL_68;
    }
  }
  v22 = v63;
  if ( v65 > 7 )
    v22 = (_QWORD *)v63[0];
  v23 = v64;
  v24 = 5LL;
  if ( v64 < 5 )
    v24 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"const", v22, v24) )
  {
    v25 = _mm_srli_si128(*(__m128i *)&off_180393BB8, 8).m128i_u32[0];
    if ( v25 == v23 )
    {
      v26 = operator new(v25 - v23 + 112);
      v27 = std::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>((__int64)v26);
      v56[0] = (std::_Ref_count_base *)(v27 + 16);
      v56[1] = (std::_Ref_count_base *)v27;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a2,
        (__int64 *)v56);
      goto LABEL_68;
    }
  }
  v28 = v63;
  if ( v65 > 7 )
    v28 = (_QWORD *)v63[0];
  v29 = v64;
  v30 = 6LL;
  if ( v64 < 6 )
    v30 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"return", v28, v30)
    && _mm_srli_si128(*(__m128i *)&off_180393BC8, 8).m128i_u32[0] == v29 )
  {
    v31 = std::make_shared<Microsoft::Diagnostics::FilterReturn,>(v56);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v31);
    goto LABEL_68;
  }
  v32 = v63;
  if ( v65 > 7 )
    v32 = (_QWORD *)v63[0];
  v33 = v64;
  v34 = 10LL;
  if ( v64 < 0xA )
    v34 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"transition", v32, v34)
    && _mm_srli_si128(*(__m128i *)&off_180393BD8, 8).m128i_u32[0] == v33 )
  {
    *(_DWORD *)v61 = 23;
    v35 = std::make_shared<Microsoft::Diagnostics::FilterTransition,enum ScriptNodeType::_enumerated>(
            v56,
            (unsigned int *)v61);
LABEL_52:
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v35);
    goto LABEL_68;
  }
  v36 = v63;
  if ( v65 > 7 )
    v36 = (_QWORD *)v63[0];
  v37 = v64;
  v38 = 12LL;
  if ( v64 < 0xC )
    v38 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"triggerfield", v36, v38)
    && _mm_srli_si128(*(__m128i *)&off_180393BE8, 8).m128i_u32[0] == v37 )
  {
    v39 = operator new(0x80uLL);
    v39[2] = 1;
    v39[3] = 1;
    *(_QWORD *)v39 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`vftable';
    Microsoft::Diagnostics::FilterTransition::FilterTransition((__int64)(v39 + 4), 29);
    v56[0] = (std::_Ref_count_base *)(v39 + 4);
    v56[1] = (std::_Ref_count_base *)v39;
    v35 = (__int64 *)v56;
    goto LABEL_52;
  }
  v40 = v63;
  if ( v65 > 7 )
    v40 = (_QWORD *)v63[0];
  v41 = v64;
  if ( v64 < 8 )
    v9 = v64;
  if ( (unsigned int)_o__wcsnicmp(L"function", v40, v9)
    || _mm_srli_si128(*(__m128i *)&off_180393BF8, 8).m128i_u32[0] != v41 )
  {
    *(_QWORD *)v61 = operator new(0x40uLL);
    v43 = std::_Ref_count_obj2<Microsoft::Diagnostics::FilterOperator>::_Ref_count_obj2<Microsoft::Diagnostics::FilterOperator>(
            *(__int64 *)v61,
            v63);
    v56[0] = (std::_Ref_count_base *)(v43 + 16);
    v56[1] = (std::_Ref_count_base *)v43;
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      (__int64 *)v56);
  }
  else
  {
    v42 = std::make_shared<Microsoft::Diagnostics::FilterFunction,>(v56);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v42);
  }
LABEL_68:
  if ( v56[1] )
    std::_Ref_count_base::_Decref(v56[1]);
  if ( !*a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x209,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x80004005LL);
    std::wstring::_Tidy_deallocate((__int64)v63);
    return 2147500037LL;
  }
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
    &v58,
    v5);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_end(&v58);
  if ( *(_BYTE *)v5 == 1 )
  {
    v44 = *(__int64 **)(v5 + 8);
    std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::_Find_lower_bound<char [6]>(
      (__int64)v44,
      v56,
      "params");
    v45 = v57;
    if ( *(_BYTE *)(v57 + 25) )
      goto LABEL_77;
    v46 = (_QWORD *)(v57 + 32);
    if ( *(_QWORD *)(v57 + 56) > 0xFuLL )
      v46 = (_QWORD *)*v46;
    LOBYTE(v47) = std::_Traits_compare<std::char_traits<char>>(v46, *(_QWORD *)(v57 + 48), "params", 6uLL);
    if ( v47 > 0 )
LABEL_77:
      v45 = *v44;
    *(_QWORD *)&v59 = v45;
  }
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
    v56,
    v5);
  nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_end((unsigned __int8 **)v56);
  if ( !nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator==<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,0>(
          &v58,
          (unsigned __int8 **)v56) )
  {
    if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator->(&v58) != 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x213,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
        (const char *)0x8007000DLL);
      std::wstring::_Tidy_deallocate((__int64)v63);
      return 2147942413LL;
    }
    v48 = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator*(&v58);
    nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
      &v58,
      v48);
    nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_begin(&v58);
    while ( 1 )
    {
      nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>(
        v56,
        v48);
      nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const>::set_end((unsigned __int8 **)v56);
      if ( nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator==<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,0>(
             &v58,
             (unsigned __int8 **)v56) )
      {
        break;
      }
      *(_OWORD *)v56 = 0LL;
      *(_QWORD *)v61 = v58;
      *(_OWORD *)&v61[8] = v59;
      v62 = v60;
      v49 = Microsoft::Diagnostics::ScriptFilterParser::ParseFromJson(v61, v56);
      v50 = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x219,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
          (const char *)(unsigned int)v49);
        if ( v56[1] )
          std::_Ref_count_base::_Decref(v56[1]);
        std::wstring::_Tidy_deallocate((__int64)v63);
        return v50;
      }
      v51 = *a2;
      *(_OWORD *)v61 = 0LL;
      if ( v56[1] )
        _InterlockedIncrement((volatile signed __int32 *)v56[1] + 2);
      *(_OWORD *)v61 = *(_OWORD *)v56;
      Microsoft::Diagnostics::IFilterNode::AddParameter(v51, v61);
      if ( v56[1] )
        std::_Ref_count_base::_Decref(v56[1]);
      nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator++(&v58);
    }
  }
  v52 = *a2;
  v53 = *(_QWORD *)*a2;
  v58 = *(unsigned __int8 **)a1;
  v59 = *(_OWORD *)(a1 + 8);
  v60 = *(_QWORD *)(a1 + 24);
  v54 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 **))(v53 + 48))(v52, &v58);
  v55 = v54;
  if ( v54 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v63);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)(unsigned int)v54);
    std::wstring::_Tidy_deallocate((__int64)v63);
    return v55;
  }
}
