/*
 * XREFs of ?MakeSwapStartTileService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetOptionalParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$make_shared@VSwapStartTileService@Actions@CreativeFramework@@PEB_WPEB_WAEAUSwapStartTileProperties@23@@std@@YA?AV?$shared_ptr@VSwapStartTileService@Actions@CreativeFramework@@@0@$$QEAPEB_W0AEAUSwapStartTileProperties@Actions@CreativeFramework@@@Z
 *     ??1SwapStartTileProperties@Actions@CreativeFramework@@QEAA@XZ
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreativeFramework::Actions::MakeSwapStartTileService(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  _QWORD *started; // rax
  wchar_t *v15; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t *v16; // [rsp+30h] [rbp-D0h] BYREF
  const void *v17; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-C0h]
  void *v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  const void *v20[4]; // [rsp+80h] [rbp-80h] BYREF
  const void *v21[4]; // [rsp+A0h] [rbp-60h] BYREF
  const void *v22[4]; // [rsp+C0h] [rbp-40h] BYREF
  const void *v23[4]; // [rsp+E0h] [rbp-20h] BYREF
  const void *v24[4]; // [rsp+100h] [rbp+0h] BYREF
  const void *v25[4]; // [rsp+120h] [rbp+20h] BYREF
  const void *v26[4]; // [rsp+140h] [rbp+40h] BYREF

  v15 = (wchar_t *)a1;
  v19[3] = (void *)7;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  v20[3] = (const void *)7;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  v21[3] = (const void *)7;
  v21[2] = 0LL;
  LOWORD(v21[0]) = 0;
  v22[3] = (const void *)7;
  v22[2] = 0LL;
  LOWORD(v22[0]) = 0;
  v23[3] = (const void *)7;
  v23[2] = 0LL;
  LOWORD(v23[0]) = 0;
  v24[3] = (const void *)7;
  v24[2] = 0LL;
  LOWORD(v24[0]) = 0;
  v5 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v17, a3, L"ctx.containerPath");
  std::wstring::operator=(v21, (const void **)v5);
  std::wstring::_Tidy(&v17, 1, 0LL);
  v6 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v17, a3, L"ctx.contentId");
  std::wstring::operator=(v20, (const void **)v6);
  std::wstring::_Tidy(&v17, 1, 0LL);
  v7 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v17, a3, L"ctx.placementId");
  std::wstring::operator=((const void **)v19, (const void **)v7);
  std::wstring::_Tidy(&v17, 1, 0LL);
  v8 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v17, a3, L"applicationId");
  std::wstring::operator=(v24, (const void **)v8);
  std::wstring::_Tidy(&v17, 1, 0LL);
  v9 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v17, a3, L"packageFamilyName");
  std::wstring::operator=(v22, (const void **)v9);
  std::wstring::_Tidy(&v17, 1, 0LL);
  v10 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)&v17, a3, L"packageRelativeAppId");
  std::wstring::operator=(v23, (const void **)v10);
  std::wstring::_Tidy(&v17, 1, 0LL);
  v11 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v26, a3, L"newTileId");
  if ( (unsigned __int64)v11[3] >= 8 )
  {
    v11 = (__int64 *)*v11;
  }
  v16 = (wchar_t *)v11;
  v12 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v25, a3, L"oldTileId");
  if ( (unsigned __int64)v12[3] >= 8 )
  {
    v12 = (__int64 *)*v12;
  }
  started = std::make_shared<CreativeFramework::Actions::SwapStartTileService,wchar_t const *,wchar_t const *,CreativeFramework::Actions::SwapStartTileProperties &>(
              &v17,
              &v15,
              &v16,
              v19,
              (__int64)v12);
  *(_QWORD *)a1 = *started;
  *(_QWORD *)(a1 + 8) = started[1];
  *started = 0LL;
  started[1] = 0LL;
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  std::wstring::_Tidy(v25, 1, 0LL);
  std::wstring::_Tidy(v26, 1, 0LL);
  CreativeFramework::Actions::SwapStartTileProperties::~SwapStartTileProperties((const void **)v19);
  return a1;
}
