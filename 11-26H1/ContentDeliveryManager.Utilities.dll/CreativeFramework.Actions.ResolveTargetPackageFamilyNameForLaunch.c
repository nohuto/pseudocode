/*
 * XREFs of ?ResolveTargetPackageFamilyNameForLaunch@Actions@CreativeFramework@@YA?AUAppIdInfo@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z
 * Callers:
 *     ?MakeLaunchUriService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callees:
 *     ??$GetOptionalParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreativeFramework::Actions::ResolveTargetPackageFamilyNameForLaunch(__int64 a1, __int64 **a2)
{
  const void **v4; // rdi
  __int64 *v5; // rax
  __int64 **v6; // rdx
  wchar_t *v7; // r8
  __int64 *v8; // rax
  __int64 *v9; // rax
  const void *v11[4]; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  v4 = (const void **)(a1 + 32);
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  v5 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v11, a2, L"targetPackageFamilyName");
  std::wstring::operator=((const void **)a1, (const void **)v5);
  std::wstring::_Tidy(v11, 1, 0LL);
  v6 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v7 = L"targetPackageRelativeAppId";
  }
  else
  {
    v8 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v11, a2, L"packageFamilyName");
    std::wstring::operator=((const void **)a1, (const void **)v8);
    std::wstring::_Tidy(v11, 1, 0LL);
    v7 = L"packageRelativeAppId";
    v6 = a2;
  }
  v9 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v11, v6, v7);
  std::wstring::operator=(v4, (const void **)v9);
  std::wstring::_Tidy(v11, 1, 0LL);
  return a1;
}
