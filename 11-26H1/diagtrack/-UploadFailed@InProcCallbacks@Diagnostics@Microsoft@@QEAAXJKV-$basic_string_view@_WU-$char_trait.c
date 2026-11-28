/*
 * XREFs of ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004E34C
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18004DE24 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801B1660 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??$?0V_lambda_1_@?1??UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@$0A@@?$_Func_impl_no_alloc@V_lambda_1_@?1??UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@QEAA@$$QEAV_lambda_1_@?1??UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z@@Z @ 0x18004E45C (--$-0V_lambda_1_@-1--UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV-$basic_string_.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::UploadFailed(_Mtx_t a1, int a2, int a3, _QWORD *a4)
{
  __int128 *v7; // rdx
  _BYTE *v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+30h] [rbp-49h]
  unsigned __int64 v12; // [rsp+38h] [rbp-41h]
  _Mtx_t v13; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+48h] [rbp-31h]
  int v15; // [rsp+4Ch] [rbp-2Dh]
  _OWORD v16[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v17[56]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE *v18; // [rsp+A8h] [rbp+2Fh]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v10, *a4, a4[1]);
  v13 = a1;
  v14 = a2;
  v15 = a3;
  memset(v16, 0, sizeof(v16));
  v7 = &v10;
  if ( v12 > 7 )
    v7 = (__int128 *)v10;
  std::wstring::_Construct<2,wchar_t const *>(v16, v7, v11);
  v18 = 0LL;
  v18 = (_BYTE *)____0V_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___std___Z__0A_____Func_impl_no_alloc_V_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___std___Z_X__V_std__QEAA___QEAV_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___1__Z__Z(
                   v17,
                   &v13);
  Microsoft::Diagnostics::TpSerialWork::Submit(a1);
  if ( v18 )
  {
    v8 = v17;
    LOBYTE(v8) = v18 != v17;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v18 + 32LL))(v18, v8);
    v18 = 0LL;
  }
  std::wstring::_Tidy_deallocate(v16);
  return std::wstring::_Tidy_deallocate(&v10);
}
