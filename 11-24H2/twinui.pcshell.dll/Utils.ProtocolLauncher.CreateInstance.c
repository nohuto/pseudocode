/*
 * XREFs of ?CreateInstance@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@6@AEBV?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@6@@Z
 * Callers:
 *     ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callees:
 *     ??$make_unique@VProtocolLauncher@Utils@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$T$$T$$T$0A@@std@@YA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEA$$T11@Z
 *     ??$query@UIObjectWithAppUserModelID@@@?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIObjectWithAppUserModelID@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
HSTRING __fastcall Utils::ProtocolLauncher::CreateInstance(
        HSTRING a1,
        __int64 *a2,
        __int64 *a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, _QWORD *))
{
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64 **); // r12
  const WCHAR *v10; // rdi
  unsigned __int64 v11; // rbx
  UINT32 v12; // eax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  HSTRING *v20; // rax
  int v21; // eax
  __int64 *v22; // rbx
  __int64 (__fastcall *v23)(__int64 *, HSTRING *); // rdi
  HSTRING *v24; // rax
  int v25; // eax
  _QWORD *v26; // rax
  int v28; // [rsp+20h] [rbp-69h]
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  __int64 *v30; // [rsp+38h] [rbp-51h] BYREF
  HSTRING string; // [rsp+40h] [rbp-49h] BYREF
  HSTRING v32; // [rsp+48h] [rbp-41h] BYREF
  __int64 v33; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v34; // [rsp+58h] [rbp-31h] BYREF
  __int64 v35[3]; // [rsp+60h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  __int64 v37; // [rsp+90h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v35[0] = (__int64)a1;
  wil::com_ptr_t<IAssocHandler,wil::err_exception_policy>::query<IObjectWithAppUserModelID>(a4, v35);
  pv = 0LL;
  v7 = *(_QWORD *)v35[0];
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(v7 + 32))(v35[0], &pv) < 0 )
  {
    goto LABEL_31;
  }
  v34 = 0LL;
  v8 = *a2;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 **))(*(_QWORD *)v8 + 240LL);
  v34 = 0LL;
  v37 = 0LL;
  v10 = (const WCHAR *)pv;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( *((_WORD *)pv + v11) );
  if ( v11 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_31:
    std::make_unique<Utils::ProtocolLauncher,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,std::nullptr_t,std::nullptr_t,std::nullptr_t,0>(
      a1,
      a3);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v35);
    return a1;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v10, v12, v11);
  v13 = v9(v8, 0LL, v37, &v34);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      104LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v13,
      v28);
  }
  v30 = 0LL;
  v14 = *v34;
  v30 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v14 + 72))(v34, &v30);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      107LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v15,
      v28);
  }
  v33 = 0LL;
  v16 = *v30;
  v33 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v16 + 72))(v30, &v33);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v17,
      v28);
  }
  v32 = 0LL;
  v18 = v33;
  v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 80LL);
  v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&v32);
  v21 = v19(v18, v20);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      113LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v21,
      v28);
  }
  string = 0LL;
  v22 = v30;
  v23 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v30 + 112);
  v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
  v25 = v23(v22, v24);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      116LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v25,
      v28);
  }
  v26 = operator new(48LL);
  v35[2] = (__int64)v26;
  *v26 = *a3;
  *a3 = 0LL;
  v26[1] = pv;
  pv = 0LL;
  v26[2] = v32;
  v32 = 0LL;
  v26[3] = string;
  string = 0LL;
  v26[4] = 0LL;
  *((_BYTE *)v26 + 40) = 0;
  *(_QWORD *)a1 = v26;
  if ( string )
  {
    WindowsDeleteString(string);
  }
  if ( v32 )
  {
    WindowsDeleteString(v32);
  }
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64 *))(*v30 + 16))(v30);
  }
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64 *))(*v34 + 16))(v34);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v35[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35[0] + 16LL))(v35[0]);
  }
  return a1;
}
