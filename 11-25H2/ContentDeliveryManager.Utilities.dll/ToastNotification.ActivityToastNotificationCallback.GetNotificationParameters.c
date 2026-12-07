/*
 * XREFs of ?GetNotificationParameters@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEBGPEAPEAUHSTRING__@@PEAU_GUID@@PEAW4CDPActivityType@@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ??R_lambda_f0f613184e0e47442428064dff914436_@@QEBA@XZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0Uforward_iterator_tag@1@@Z
 *     ??$GetActivationFactory@UIUriRuntimeClassFactory@Foundation@Windows@@@wil@@YA?AV?$com_ptr_t@UIUriRuntimeClassFactory@Foundation@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??5?$basic_istream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@AEAI@Z
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
void __fastcall ToastNotification::ActivityToastNotificationCallback::GetNotificationParameters(
        __int64 a1,
        _WORD *a2,
        _QWORD *a3,
        CLSID *a4,
        _DWORD *a5,
        __int64 a6)
{
  _BYTE *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, __int64 **); // rdi
  const WCHAR *v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, _QWORD *); // rdi
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, HSTRING *); // rdi
  int v23; // eax
  const OLECHAR *StringRawBuffer; // rax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, HSTRING *); // rdi
  int v27; // eax
  WCHAR *v28; // rax
  char v29; // r8
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, HSTRING *); // rdi
  int v32; // eax
  WCHAR *v33; // rax
  char *v34; // r8
  char *v35; // rdx
  int v36[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v37; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v38; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v39; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v43; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v45[240]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v46[32]; // [rsp+160h] [rbp+60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+260h] [rbp+160h] BYREF
  __int64 v48; // [rsp+278h] [rbp+178h]
  const void *v49[4]; // [rsp+280h] [rbp+180h] BYREF
  const void *v50[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  *a3 = 0LL;
  *a4 = 0LL;
  *a5 = 0;
  if ( *(_QWORD *)(a6 + 24) < 0x10uLL )
  {
    v9 = (_BYTE *)a6;
  }
  else
  {
    v9 = *(_BYTE **)a6;
  }
  *(_QWORD *)(a6 + 16) = 0LL;
  *v9 = 0;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v44,
    (__int64)a2,
    (char)a3);
  v10 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v45, L"http://ignore?");
  std::operator<<<wchar_t,std::char_traits<wchar_t>>(v10, a2);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
    (__int64)v44,
    (__int64)v50);
  wil::GetActivationFactory<Windows::Foundation::IUriRuntimeClassFactory>((const WCHAR *)&v42);
  v41 = 0LL;
  v11 = v42;
  v12 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 **))(*(_QWORD *)v42 + 48LL);
  v41 = 0LL;
  v13 = (const WCHAR *)v50;
  if ( v50[3] >= (const void *)8 )
  {
    v13 = (const WCHAR *)v50[0];
  }
  v43 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v43);
  v15 = v12(v11, v14[1].Reserved.Reserved1, &v41);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v15,
      v36[0]);
  }
  *(_QWORD *)v36 = 0LL;
  v16 = *v41;
  *(_QWORD *)v36 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64 *, int *))(v16 + 120))(v41, v36);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      188LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v17,
      v36[0]);
  }
  v18 = *(_QWORD *)v36;
  v19 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(**(_QWORD **)v36 + 48LL);
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activityId", 0xBu, 0xAu);
  v20 = v19(v18, v48, a3);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      190LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v20,
      v36[0]);
  }
  string = 0LL;
  v21 = *(_QWORD *)v36;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(**(_QWORD **)v36 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activityGuid", 0xDu, 0xCu);
  v23 = v22(v21, v48, &string);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      193LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v23,
      v36[0]);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CLSIDFromString(StringRawBuffer, a4);
  v39 = 0LL;
  v25 = *(_QWORD *)v36;
  v26 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(**(_QWORD **)v36 + 48LL);
  WindowsDeleteString(0LL);
  v39 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activityType", 0xDu, 0xCu);
  v27 = v26(v25, v48, &v39);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      197LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v27,
      v36[0]);
  }
  v28 = (WCHAR *)WindowsGetStringRawBuffer(v39, 0LL);
  std::wstring::wstring((__int64)&hstringHeader, v28);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v46,
    &hstringHeader,
    v29);
  std::wstring::_Tidy((const void **)&hstringHeader.Reserved.Reserved1, 1, 0LL);
  v37 = 0;
  std::basic_istream<unsigned short>::operator>>((__int64)v46, (__int64)&v37);
  *a5 = v37;
  v38 = 0LL;
  v30 = *(_QWORD *)v36;
  v31 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(**(_QWORD **)v36 + 48LL);
  WindowsDeleteString(0LL);
  v38 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"cv", 3u, 2u);
  v32 = v31(v30, v48, &v38);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      204LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v32,
      v36[0]);
  }
  v33 = (WCHAR *)WindowsGetStringRawBuffer(v38, 0LL);
  std::wstring::wstring((__int64)v49, v33);
  v34 = (char *)*std::wstring::end(v49, &v43);
  v35 = (char *)v49;
  if ( v49[3] >= (const void *)8 )
  {
    v35 = (char *)v49[0];
  }
  v48 = 15LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  hstringHeader.Reserved.Reserved2[0] = 0;
  std::string::_Construct<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
    (const void **)&hstringHeader.Reserved.Reserved1,
    v35,
    v34);
  std::string::operator=((const void **)a6, (const void **)&hstringHeader.Reserved.Reserved1);
  std::string::_Tidy((const void **)&hstringHeader.Reserved.Reserved1, 1, 0LL);
  std::wstring::_Tidy(v49, 1, 0LL);
  WindowsDeleteString(v38);
  v38 = 0LL;
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v46);
  WindowsDeleteString(v39);
  v39 = 0LL;
  WindowsDeleteString(string);
  string = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)v36);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v41);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v42);
  std::wstring::_Tidy(v50, 1, 0LL);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v44);
}
