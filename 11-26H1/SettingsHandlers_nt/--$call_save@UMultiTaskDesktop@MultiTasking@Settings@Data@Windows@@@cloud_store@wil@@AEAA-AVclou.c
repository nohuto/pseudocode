/*
 * XREFs of ??$call_save@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801EA43C
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_28644f7278a31b53f002bff584ff1c40_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1801EBFB0 (-Run@-$functor_wrapper_other@AEAV_lambda_28644f7278a31b53f002bff584ff1c40_@@Vcloud_store_save_re.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180061C00 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180062290 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800EAA40 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800EF574 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     ??$marshal@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@@Z @ 0x1801EA90C (--$marshal@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@clou.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        char a6,
        const WCHAR *a7)
{
  __int64 *v10; // rax
  char v11; // bl
  __int64 v12; // rsi
  __int64 *cloud_store; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD *, PVOID); // r13
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v16; // rcx
  __int64 v17; // rax
  PVOID v18; // r9
  _QWORD *v19; // r8
  int v20; // eax
  int v22; // [rsp+20h] [rbp-E0h]
  const WCHAR *v23; // [rsp+70h] [rbp-90h] BYREF
  PVOID v24; // [rsp+78h] [rbp-88h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h]
  PVOID Reserved1; // [rsp+90h] [rbp-70h] BYREF
  int v28[2]; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v30; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v32; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v34; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v35; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v36; // [rsp+108h] [rbp+8h] BYREF
  __int64 v37; // [rsp+120h] [rbp+20h]
  _BYTE v38[32]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v26 = a3;
  v23 = a7;
  LODWORD(v24) = 0;
  wil::cloud_store::convert_cloud_store_save_options(a6, (__int64)a2, a3, a4);
  if ( (a6 & 8) != 0 )
  {
    v24 = 0LL;
    v10 = (__int64 *)&v24;
    v11 = 1;
    v12 = 0LL;
  }
  else
  {
    v10 = (__int64 *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
                       &Reserved1,
                       a4);
    v11 = 2;
    v12 = *v10;
  }
  *v10 = 0LL;
  v29 = v12;
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&Reserved1);
  }
  if ( (v11 & 1) != 0 )
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v24);
  v25 = 0LL;
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v14 = *cloud_store;
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, PVOID))(*(_QWORD *)*cloud_store + 88LL);
  v16 = v25;
  v25 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v16 + 16LL))(v16);
  v17 = wil::cloud_store::widen_string((__int64)v38, (__int64)v23);
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v17);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v23)[1].Reserved.Reserved1;
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v26 + 64);
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v23)[1].Reserved.Reserved1;
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v26 + 32);
  *(_QWORD *)v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v23)[1].Reserved.Reserved1;
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v26);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v23)[1].Reserved.Reserved1;
  v19 = *(_QWORD **)(a1 + 24);
  if ( v19 )
    v19 = (_QWORD *)*v19;
  v22 = v28[0];
  v20 = v15(v14, *(unsigned int *)(a1 + 16), v19, v18);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1504LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20,
      v22);
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v38);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v25);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v25);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v29);
  return a2;
}
