/*
 * XREFs of ??$call_load@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801EA254
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a67b745f276bd0d6515a781c8ec45fb_@@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801EC040 (-Run@-$functor_wrapper_other@AEAV_lambda_2a67b745f276bd0d6515a781c8ec45fb_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x18006186C (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180061C00 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180062290 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801EAE00 (--$unmarshal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$clou.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::cloud_store::call_load<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 *cloud_store; // rax
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, PVOID); // r15
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  PVOID v16; // r9
  __int64 *v17; // r8
  __int64 v18; // r8
  int v19; // eax
  int v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25[4]; // [rsp+68h] [rbp-98h]
  PVOID Reserved1; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER v33; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-8h]
  _BYTE v35[32]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  *(_QWORD *)v25 = a2;
  v22 = 0LL;
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v10 = *cloud_store;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)*cloud_store + 72LL);
  v22 = 0LL;
  v12 = wil::cloud_store::widen_string((__int64)v35, a5);
  v24 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v12);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &v24);
  LODWORD(v24) = wil::cloud_store::convert_cloud_store_load_options(a4, v13, v14, v15);
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3 + 64);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v23)[1].Reserved.Reserved1;
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3 + 32);
  *(_QWORD *)v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23)[1].Reserved.Reserved1;
  v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v23)[1].Reserved.Reserved1;
  v17 = *(__int64 **)(a1 + 24);
  if ( v17 )
    v18 = *v17;
  else
    v18 = 0LL;
  v21 = v25[0];
  v19 = v11(v10, *(unsigned int *)(a1 + 16), v18, v16);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1412LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v19,
      v21);
  v28 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v35);
  wil::cloud_store::unmarshal<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(a2, v22, a4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
  return a2;
}
