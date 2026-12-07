/*
 * XREFs of ?MakePinToStartService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetOptionalParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$GetRequiredParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$make_shared@VPinToStartService@Actions@CreativeFramework@@PEB_WPEB_WPEB_W_N@std@@YA?AV?$shared_ptr@VPinToStartService@Actions@CreativeFramework@@@0@$$QEAPEB_W00$$QEA_N@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreativeFramework::Actions::MakePinToStartService(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *started; // rax
  char v11[8]; // [rsp+30h] [rbp-69h] BYREF
  _WORD *v12; // [rsp+38h] [rbp-61h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-51h] BYREF
  _WORD *v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+58h] [rbp-41h] BYREF
  std::_Ref_count_base *v16; // [rsp+60h] [rbp-39h]
  int v17[8]; // [rsp+68h] [rbp-31h] BYREF
  int v18[8]; // [rsp+88h] [rbp-11h] BYREF
  const void *v19[4]; // [rsp+A8h] [rbp+Fh] BYREF
  const void *v20[4]; // [rsp+C8h] [rbp+2Fh] BYREF

  v12 = (_WORD *)a1;
  v5 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v20, a3, L"useExistingTile");
  if ( (unsigned __int64)v5[3] >= 8 )
  {
    v5 = (__int64 *)*v5;
  }
  v11[0] = CompareStringOrdinal((LPCWCH)v5, -1, L"true", -1, 1) == 2;
  v6 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v19, a3, L"pinnedTileSize");
  if ( (unsigned __int64)v6[3] >= 8 )
  {
    v6 = (__int64 *)*v6;
  }
  v13 = v6;
  v7 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v18, a3, L"packageRelativeAppId");
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
  {
    v7 = *(_QWORD *)v7;
  }
  v14 = (_WORD *)v7;
  v8 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v17, a3, L"packageFamilyName");
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
  {
    v8 = *(_QWORD *)v8;
  }
  v12 = (_WORD *)v8;
  started = std::make_shared<CreativeFramework::Actions::PinToStartService,wchar_t const *,wchar_t const *,wchar_t const *,bool>(
              &v15,
              &v12,
              &v14,
              (_WORD **)&v13,
              v11);
  *(_QWORD *)a1 = *started;
  *(_QWORD *)(a1 + 8) = started[1];
  *started = 0LL;
  started[1] = 0LL;
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  std::wstring::_Tidy((const void **)v17, 1, 0LL);
  std::wstring::_Tidy((const void **)v18, 1, 0LL);
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v20, 1, 0LL);
  return a1;
}
