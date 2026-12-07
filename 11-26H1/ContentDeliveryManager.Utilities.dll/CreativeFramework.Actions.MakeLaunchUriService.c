/*
 * XREFs of ?MakeLaunchUriService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VSetLockScreenHotspotsService@Actions@CreativeFramework@@@?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEAAXPEAVSetLockScreenHotspotsService@Actions@CreativeFramework@@@Z
 *     ??$GetOptionalParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$GetRequiredParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??0?$com_ptr_t@U?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@@Z
 *     ??0LaunchUriService@Actions@CreativeFramework@@QEAA@QEB_WPEB_W1AEBV?$com_ptr_t@U?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@0_N@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHPEB_W@Z
 *     ?GetPositionParameters@Actions@CreativeFramework@@YA?AV?$com_ptr_t@U?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?ResolveTargetPackageFamilyNameForLaunch@Actions@CreativeFramework@@YA?AUAppIdInfo@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall CreativeFramework::Actions::MakeLaunchUriService(_QWORD *a1, __int64 a2, __int64 **a3)
{
  char v5; // bl
  __int64 *v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64); // rax
  __int64 v8; // r13
  __int64 *v9; // rax
  const WCHAR *lpString2; // rdi
  __int64 *PositionParameters; // rax
  int *v12; // r15
  int *v13; // r12
  __int64 v14; // rax
  char v15; // bl
  bool v17; // [rsp+40h] [rbp-89h]
  __int64 v18; // [rsp+48h] [rbp-81h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-79h] BYREF
  int v20[8]; // [rsp+60h] [rbp-69h] BYREF
  int v21[2]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp-31h]
  int v23[2]; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+B8h] [rbp-11h]
  const void *v25[4]; // [rsp+C0h] [rbp-9h] BYREF

  v19[0] = (__int64)a1;
  v5 = 0;
  CreativeFramework::Actions::ResolveTargetPackageFamilyNameForLaunch((__int64)v21, a3);
  v6 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v20, a3, L"targetPackage");
  v17 = std::wstring::compare((__int64)v6, (wchar_t *)L"true") == 0;
  std::wstring::_Tidy((const void **)v20, 1, 0LL);
  v7 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x78uLL);
  v8 = (__int64)v7;
  v19[1] = (__int64)v7;
  if ( v7 )
  {
    v9 = CreativeFramework::Actions::GetOptionalParameter<std::wstring>((__int64 *)v25, a3, L"showCmd");
    lpString2 = (const WCHAR *)v9;
    if ( (unsigned __int64)v9[3] >= 8 )
    {
      lpString2 = (const WCHAR *)*v9;
    }
    PositionParameters = CreativeFramework::Actions::GetPositionParameters(v19, a3);
    wil::com_ptr_t<Windows::Foundation::Collections::IMapView<enum ContentManagement::WindowPosition,unsigned int>,wil::err_exception_policy>::com_ptr_t<Windows::Foundation::Collections::IMapView<enum ContentManagement::WindowPosition,unsigned int>,wil::err_exception_policy>(
      &v18,
      *PositionParameters);
    v12 = v23;
    if ( v24 >= 8 )
    {
      v12 = *(int **)v23;
    }
    v13 = v21;
    if ( v22 >= 8 )
    {
      v13 = *(int **)v21;
    }
    v14 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v20, a3, L"uri");
    v5 = 15;
    if ( *(_QWORD *)(v14 + 24) >= 8uLL )
    {
      v14 = *(_QWORD *)v14;
    }
    v7 = (void (__fastcall ***)(_QWORD, __int64))CreativeFramework::Actions::LaunchUriService::LaunchUriService(
                                                   v8,
                                                   (_WORD *)v14,
                                                   v13,
                                                   v12,
                                                   &v18,
                                                   lpString2,
                                                   v17);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<CreativeFramework::Actions::IActionService>::_Resetp<CreativeFramework::Actions::SetLockScreenHotspotsService>(
    a1,
    v7);
  v15 = v5 | 0x10;
  if ( (v15 & 8) != 0 )
  {
    v15 &= ~8u;
    std::wstring::_Tidy((const void **)v20, 1, 0LL);
  }
  if ( (v15 & 4) != 0 )
  {
    v15 &= ~4u;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v18);
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= ~2u;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(v19);
  }
  if ( (v15 & 1) != 0 )
  {
    std::wstring::_Tidy(v25, 1, 0LL);
  }
  std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((const void **)v21);
  return a1;
}
