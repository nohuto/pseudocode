/*
 * XREFs of ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callers:
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callees:
 *     ??$GetActivationFactory@UIApplicationStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInstance@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@6@AEBV?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@6@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 *     ?ValidateTrusted@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@$$QEAV34@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=10
Utils::ProtocolLauncher *__fastcall Utils::ProtocolLauncher::TryGetForUriScheme(
        Utils::ProtocolLauncher *a1,
        __int64 *a2)
{
  volatile signed __int32 **v4; // rax
  HRESULT v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64 *, __int64); // r14
  unsigned int v8; // eax
  __int64 *v9; // rdx
  int v10; // eax
  wchar_t *v11; // rbx
  __int64 v12; // rdx
  __int64 *v13; // rax
  Utils::ProtocolLauncher *v14; // rax
  int ppv; // [rsp+20h] [rbp-89h]
  int ppva; // [rsp+20h] [rbp-89h]
  LPVOID v18; // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-71h] BYREF
  Utils::ProtocolLauncher *v20; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v21; // [rsp+48h] [rbp-61h] BYREF
  __int64 v22; // [rsp+50h] [rbp-59h] BYREF
  __int128 v23; // [rsp+58h] [rbp-51h] BYREF
  volatile signed __int32 *v24; // [rsp+68h] [rbp-41h] BYREF
  volatile signed __int32 *v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h] BYREF
  void **v27; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v28[48]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v29[2]; // [rsp+B8h] [rbp+Fh] BYREF
  Utils::ProtocolLauncher *v30[3]; // [rsp+C8h] [rbp+1Fh] BYREF
  char v31; // [rsp+E0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  wchar_t *String1; // [rsp+120h] [rbp+77h] BYREF
  __int64 v34; // [rsp+128h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v4 = tip2::tip_test<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::ensure_data(&v21);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v4 + 2), &v23);
  v27 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    0LL,
    1);
  v29[0] = (__int64)v21;
  if ( v21 )
  {
    _InterlockedIncrement(v21 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>,wil::err_returncode_policy>(&v21);
  v30[2] = (Utils::ProtocolLauncher *)&v27;
  v31 = 1;
  wil::GetActivationFactory<Windows::Internal::StateRepository::IApplicationStatics>(&v34);
  v18 = 0LL;
  v5 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &v18);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      172LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v5,
      ppv);
  }
  String1 = 0LL;
  v6 = v18;
  v7 = *(__int64 (__fastcall **)(LPVOID, __int64 *, __int64))(*(_QWORD *)v18 + 24LL);
  v8 = (unsigned int)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&String1);
  v9 = a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v9 = (__int64 *)*a2;
  }
  ppva = v8;
  v10 = v7(v6, v9, 1LL);
  if ( v10 == -2147023741 )
  {
    goto LABEL_8;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v10,
      ppva);
  }
  v11 = String1;
  if ( !wcscmp_0(String1, L"Unknown") )
  {
LABEL_8:
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>(
      (__int64 *)&v23,
      v29);
    *(_BYTE *)(v23 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::~test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>((volatile signed __int32 **)&v23);
LABEL_28:
    *(_QWORD *)a1 = 0LL;
    goto LABEL_29;
  }
  if ( !wcscmp_0(v11, L"Undecided") )
  {
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>(
      (__int64 *)&v24,
      v29);
    *((_BYTE *)v24 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::~test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>(&v24);
    v22 = v29[0];
    if ( v29[0] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v29[0] + 280));
    }
    Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(a1, &v34, a2, (Utils::ProtocolLauncher *)&v22);
    goto LABEL_29;
  }
  v19 = 0LL;
  v12 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v12 = *a2;
  }
  if ( (int)SHCreateAssocHandler(64LL, v12, (__int64)v11, (__int64)&v19) < 0 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    goto LABEL_28;
  }
  v30[1] = (Utils::ProtocolLauncher *)&v25;
  v25 = (volatile signed __int32 *)v29[0];
  if ( v29[0] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v29[0] + 280));
  }
  v13 = (__int64 *)Utils::ProtocolLauncher::CreateInstance((HSTRING)v30, &v34, (__int64 *)&String1, &v19);
  Utils::ProtocolLauncher::ValidateTrusted(&v20, v13, &v25);
  std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(v30);
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    *(_QWORD *)a1 = v14;
  }
  else
  {
    v26 = v29[0];
    if ( v29[0] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v29[0] + 280));
    }
    Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(a1, &v34, a2, (Utils::ProtocolLauncher *)&v26);
  }
  std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(&v20);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
LABEL_29:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
  tip2::details::shared_data<0,0,0>::complete_without_lock(v29[0] + 8);
  tip2::test_watcher<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::~test_watcher<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>((__int64)&v27);
  return a1;
}
