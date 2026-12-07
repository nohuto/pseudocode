/*
 * XREFs of ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_7dd8fc436badd1e71d06eaea8476f8b1_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z
 *     ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall _lambda_18fae000250827a6e8d8eabec10ccf9e_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r15
  __int64 *cloud_store; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rbx
  int *v11; // rdx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  int *v14; // rbx
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[336]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v22; // [rsp+1C0h] [rbp+C0h]
  _QWORD v23[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v24[2]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int64 v25; // [rsp+228h] [rbp+128h]
  _QWORD v26[2]; // [rsp+230h] [rbp+130h] BYREF
  int v27; // [rsp+240h] [rbp+140h]
  __int64 v28; // [rsp+248h] [rbp+148h]
  __int64 v29; // [rsp+250h] [rbp+150h]
  _BYTE v30[96]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v31[152]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v32; // [rsp+350h] [rbp+250h]
  int v33; // [rsp+358h] [rbp+258h]
  _BYTE v34[32]; // [rsp+360h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  *(_QWORD *)v16 = a2;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !*(_BYTE *)(v6 + 144) && (**(_BYTE **)(a1 + 56) & 0x10) == 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1456LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>(
    v23,
    **(_QWORD ***)(a1 + 48),
    a3,
    a4);
  v17 = **(_QWORD **)(a1 + 64);
  if ( !v17 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v9 = *cloud_store;
    v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)*cloud_store + 136LL);
    v11 = v24;
    if ( v25 > 7 )
    {
      v11 = *(int **)v24;
    }
    *(_QWORD *)v16 = v11;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&v21, (const WCHAR **)v16);
    v13 = v10(v9, v12[1].Reserved.Reserved1, &v17);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1461LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v13,
        v16[0]);
    }
  }
  v14 = *(int **)(a1 + 56);
  v26[0] = *(_QWORD *)a1;
  v26[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v27 = *(_DWORD *)(a1 + 16);
  v28 = *(_QWORD *)(a1 + 24);
  v29 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v30, (__int64)v23);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v31,
    v6);
  v32 = v17;
  v33 = *v14;
  std::string::string((__int64)v34, *(_QWORD *)(a1 + 72));
  *(_QWORD *)&v21 = retaddr;
  *((_QWORD *)&v21 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v22 = "SaveAsync";
  WORD4(v22) = 1463;
  v18[0] = v21;
  v18[1] = v22;
  v19 = 0;
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
    (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)v20,
    (const struct _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)v26);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a2, (__int64)v18);
  _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::~_lambda_f84fb04c7c7dffe12c28f87308c7b26e_((_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *)v26);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v23);
  return a2;
}
