/*
 * XREFs of ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x1800B843C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BAC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180162620 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180012A08 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18007C63C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18007C63C.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18007C660 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@U_String_co_ea_18007C660.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE1BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GenerateUniqueRowId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  __int128 *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int128 v20; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v21[16]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+48h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+58h] [rbp-A8h]
  _QWORD v24[2]; // [rsp+68h] [rbp-98h] BYREF
  __m128i v25; // [rsp+78h] [rbp-88h]
  __int128 v26; // [rsp+88h] [rbp-78h] BYREF
  __int128 v27; // [rsp+98h] [rbp-68h]
  _QWORD Src[2]; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v29; // [rsp+B8h] [rbp-48h]
  _QWORD v30[2]; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v31; // [rsp+D8h] [rbp-28h]
  _QWORD v32[4]; // [rsp+E8h] [rbp-18h] BYREF

  *(_QWORD *)&v20 = a2;
  v7 = std::to_wstring(v32, *(_QWORD *)(a4 + 120));
  v8 = std::to_wstring((__int64)v30, *(_DWORD *)(a4 + 112));
  v26 = 0LL;
  v27 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v26, L":", 1uLL);
  if ( a3 )
  {
    v9 = (__int128 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v21);
  }
  else
  {
    *(_QWORD *)&v20 = &LocaleName;
    *((_QWORD *)&v20 + 1) = 0LL;
    v9 = &v20;
  }
  v20 = *v9;
  v10 = Microsoft::Diagnostics::operator+(Src);
  std::wstring::wstring((__int64)v24, v11, (__int64)v10, v8);
  v12 = std::wstring::append(v24, L":");
  v22 = 0LL;
  si128 = 0LL;
  v22 = *(_OWORD *)v12;
  si128 = *(__m128i *)(v12 + 16);
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 24) = 7LL;
  *(_WORD *)v12 = 0;
  std::operator+<wchar_t>(a2, (__int64)&v22, v7);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
    std::wstring::_Deallocate_for_capacity(v13, v22, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v24) )
    std::wstring::_Deallocate_for_capacity(v14, v24[0], v25.m128i_i64[1]);
  v25 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v15, Src[0], v29.m128i_i64[1]);
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v26) )
    std::wstring::_Deallocate_for_capacity(v16, v26, *((_QWORD *)&v27 + 1));
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
    std::wstring::_Deallocate_for_capacity(v17, v30[0], v31.m128i_i64[1]);
  v31 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v30[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v32) )
    std::wstring::_Deallocate_for_capacity(v18, v32[0], v32[3]);
  return a2;
}
