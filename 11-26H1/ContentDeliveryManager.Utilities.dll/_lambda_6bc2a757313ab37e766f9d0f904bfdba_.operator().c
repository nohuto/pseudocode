/*
 * XREFs of ??R_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@QEBA@PEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@U_Nil@std@@U67@U67@U67@U67@@std@@@2@_NPEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@U_Nil@2@U92@U92@U92@U92@@std@@UEAA_N$$QEAPEB_W$$QEAPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@U?$IIterable@PEAU?$IKeyValuePair@U_GUID@@PEAUIBackgroundTaskRegistration@Background@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z
 *     ?CreateTargetedContentTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall _lambda_6bc2a757313ab37e766f9d0f904bfdba_::operator()(__int64 **a1, const WCHAR *a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rbx
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  int v9; // eax
  WCHAR *StringRawBuffer; // rax
  __int64 v11; // rax
  char v12; // bl
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  bool v16; // di
  __int64 *v17; // r8
  __int64 *v18; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v21; // [rsp+28h] [rbp-58h] BYREF
  HSTRING_HEADER v22; // [rsp+30h] [rbp-50h] BYREF
  const void *v23[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(v22.Reserved.Reserved1) = 0;
  v21 = 0LL;
  string = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 56LL);
  WindowsDeleteString(0LL);
  v21 = 0LL;
  v7 = v6(a3, &v21);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      343LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v7,
      (int)string);
  }
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 64LL);
  WindowsDeleteString(string);
  string = 0LL;
  v9 = v8(a3, &string);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      344LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v9,
      (int)string);
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v21, 0LL);
  v11 = std::wstring::wstring((__int64)v23, StringRawBuffer);
  v12 = 1;
  LODWORD(v22.Reserved.Reserved1) = 1;
  v16 = 0;
  if ( !std::wstring::compare((__int64)(*a1 + 29), v11) )
  {
    v14 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v15 = std::wstring::wstring((__int64)&v22.Reserved.Reserved2[8], v14);
    v12 = 3;
    if ( !std::wstring::compare((__int64)(*a1 + 25), v15) )
    {
      v16 = 1;
    }
  }
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    std::wstring::_Tidy((const void **)&v22.Reserved.Reserved2[8], 1, 0LL);
  }
  if ( (v12 & 1) != 0 )
  {
    std::wstring::_Tidy(v23, 1, 0LL);
  }
  if ( v16 )
  {
    v17 = *a1 + 21;
    if ( (unsigned __int64)(*a1)[24] >= 8 )
    {
      v17 = (__int64 *)*v17;
    }
    v18 = CreativeFramework::Actions::SwapStartTileService::CreateTargetedContentTileIdentifier(v13, &v22, v17, a2);
    wil::com_ptr_t<Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<_GUID,Windows::ApplicationModel::Background::IBackgroundTaskRegistration *> *>,wil::err_exception_policy>::operator=(
      a1[1],
      v18);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v22);
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v21);
    return 0;
  }
  else
  {
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v21);
    return 1;
  }
}
