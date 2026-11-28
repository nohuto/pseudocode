/*
 * XREFs of ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009E0C0
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18009DAC0 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180162620 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::InProcCallbacks::UploadFailed(_Mtx_t a1, int a2, int a3, __int64 a4)
{
  _OWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-49h] BYREF
  __m128i si128; // [rsp+40h] [rbp-39h]
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  _QWORD v16[2]; // [rsp+70h] [rbp-9h] BYREF
  int v17; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+84h] [rbp+Bh]
  __int128 v19; // [rsp+88h] [rbp+Fh]
  __m128i v20; // [rsp+98h] [rbp+1Fh]
  _QWORD *v21; // [rsp+A8h] [rbp+2Fh]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v13, *(const void **)a4, *(_QWORD *)(a4 + 8));
  v11 = 0LL;
  si128 = 0LL;
  v7 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v13);
  std::wstring::_Construct<2,wchar_t const *>(&v11, v7, v14);
  v16[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___std___Z_X__V_std__6B_;
  v16[1] = a1;
  v17 = a2;
  v18 = a3;
  v19 = v11;
  v20 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v11) = 0;
  v21 = v16;
  Microsoft::Diagnostics::TpSerialWork::Submit(a1);
  if ( v21 )
  {
    v8 = v16;
    LOBYTE(v8) = v21 != v16;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v21 + 32LL))(v21, v8);
    v21 = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v11);
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v13);
  if ( (_BYTE)result )
    return std::wstring::_Deallocate_for_capacity(v10, v13, v15);
  return result;
}
