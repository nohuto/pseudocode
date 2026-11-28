/*
 * XREFs of ??R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ @ 0x180243988
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1802445C0 (-Run@-$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V-$task@Vcloud_store.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800551A4 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180064648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800AD330 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800B6020 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ @ 0x180146CA0 (--1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ.c)
 *     ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z @ 0x180239C18 (--0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z.c)
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180239E7C (--0-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??$?0V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x180241290 (--$-0V_lambda_336c7c013729acc4832deb5947c61f37_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802434E4 (--$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall _lambda_533f02a626a2727b0c44b9cba655abd0_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r15
  __int64 *cloud_store; // rax
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rbx
  int *v12; // rdx
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  int *v15; // rbx
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+58h] [rbp-A8h]
  _BYTE v21[224]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+140h] [rbp+40h] BYREF
  __int128 v23; // [rsp+150h] [rbp+50h]
  _QWORD v24[8]; // [rsp+160h] [rbp+60h] BYREF
  int v25[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int64 v26; // [rsp+1B8h] [rbp+B8h]
  _QWORD v27[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v28; // [rsp+1D0h] [rbp+D0h]
  __int64 v29; // [rsp+1D8h] [rbp+D8h]
  __int64 v30; // [rsp+1E0h] [rbp+E0h]
  _BYTE v31[96]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v32[40]; // [rsp+248h] [rbp+148h] BYREF
  __int64 v33; // [rsp+270h] [rbp+170h]
  int v34; // [rsp+278h] [rbp+178h]
  _BYTE v35[32]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)v17 = a2;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !*(_BYTE *)(v6 + 32) && (**(_BYTE **)(a1 + 56) & 0x10) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1456LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    v24,
    **(_QWORD ***)(a1 + 48),
    a3,
    a4);
  v18 = **(_QWORD **)(a1 + 64);
  if ( !v18 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v10 = *cloud_store;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)*cloud_store + 136LL);
    v12 = v25;
    if ( v26 > 7 )
      v12 = *(int **)v25;
    *(_QWORD *)v17 = v12;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&v22, (const WCHAR **)v17, v9);
    v14 = v11(v10, v13[1].Reserved.Reserved1, &v18);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1461LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v14,
        v17[0]);
  }
  v15 = *(int **)(a1 + 56);
  v27[0] = *(_QWORD *)a1;
  v27[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v28 = *(_DWORD *)(a1 + 16);
  v29 = *(_QWORD *)(a1 + 24);
  v30 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v31, (__int64)v24);
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    (__int64)v32,
    v6);
  v33 = v18;
  v34 = *v15;
  std::string::string((__int64)v35, *(_QWORD *)(a1 + 72));
  *(_QWORD *)&v22 = retaddr;
  *((_QWORD *)&v22 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v23 = "SaveAsync";
  WORD4(v23) = 1463;
  v19[0] = v22;
  v19[1] = v23;
  v20 = 0;
  _lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b_(
    (_lambda_2740560c2731d8388857367f6c05775b_ *)v21,
    (const struct _lambda_2740560c2731d8388857367f6c05775b_ *)v27);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a2, (__int64)v19);
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)v27);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v24);
  return a2;
}
