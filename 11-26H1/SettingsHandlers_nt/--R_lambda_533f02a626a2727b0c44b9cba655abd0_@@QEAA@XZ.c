/*
 * XREFs of ??R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ @ 0x1801EB508
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801EC0F0 (-Run@-$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V-$task@Vcloud_store.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005AFC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180061C00 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ @ 0x1800EAB88 (--1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ.c)
 *     ??0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_reference@12@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@2@AEB_KAEBW4cloud_store_save_options@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E14B8 (--0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@$$QEAVcloud_store@wil@@$$QEAUvalidated_data_r.c)
 *     ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z @ 0x1801E1574 (--0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z.c)
 *     ??$?0V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x1801E8E0C (--$-0V_lambda_336c7c013729acc4832deb5947c61f37_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801EB03C (--$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const WCHAR *__fastcall _lambda_533f02a626a2727b0c44b9cba655abd0_::operator()(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *cloud_store; // rax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD *); // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  const struct _lambda_2740560c2731d8388857367f6c05775b_ *v12; // rax
  int v14; // [rsp+20h] [rbp-E0h]
  const WCHAR *v15; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+72h] [rbp-8Eh]
  __int16 v20; // [rsp+76h] [rbp-8Ah]
  char v21; // [rsp+78h] [rbp-88h]
  _BYTE v22[224]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v23; // [rsp+160h] [rbp+60h] BYREF
  int v24; // [rsp+17Ah] [rbp+7Ah]
  __int16 v25; // [rsp+17Eh] [rbp+7Eh]
  _QWORD v26[8]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v27[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v28[224]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v15 = a2;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 32LL) && (**(_BYTE **)(a1 + 56) & 0x10) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1456LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    v26,
    **(_QWORD **)(a1 + 48));
  v16[0] = **(_QWORD **)(a1 + 64);
  if ( !v16[0] )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v8 = *cloud_store;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)*cloud_store + 136LL);
    v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v15);
    v11 = v9(v8, v10[1].Reserved.Reserved1, v16);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1461LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v11,
        v14);
  }
  v12 = (const struct _lambda_2740560c2731d8388857367f6c05775b_ *)_lambda_7257eba1355171cd3988497fa14e638b_::_lambda_7257eba1355171cd3988497fa14e638b_(
                                                                    (__int64)v28,
                                                                    a1,
                                                                    (__int64)v26,
                                                                    *(_QWORD *)(a1 + 40),
                                                                    v16,
                                                                    *(_DWORD **)(a1 + 56),
                                                                    *(_QWORD *)(a1 + 72));
  v17[0] = retaddr;
  v17[1] = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v17[2] = "SaveAsync";
  v18 = 1463;
  v19 = v24;
  v20 = v25;
  v21 = 0;
  _lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b_(
    (_lambda_2740560c2731d8388857367f6c05775b_ *)v22,
    v12);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>((__int64)a2, (__int64)v17);
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)v28);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v26);
  return a2;
}
