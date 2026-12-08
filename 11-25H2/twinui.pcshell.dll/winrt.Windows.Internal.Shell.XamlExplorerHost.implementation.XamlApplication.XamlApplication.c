/*
 * XREFs of ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$XamlApplication_base@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateXamlApplicationTest@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CreateXamlApplication@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EnableSystemResourceManagerForCurrentProcess@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_CreateXamlApplicationTest@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_CreateXamlApplicationTest@XamlExplorerHostTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?StartActivity@CreateXamlApplication@XamlExplorerHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::XamlApplication(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rax
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation *v5; // rcx
  __int64 v6; // rcx
  volatile signed __int32 *v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[48]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v11; // [rsp+68h] [rbp-98h]
  __int128 v12; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+80h] [rbp-80h] BYREF

  v8[1] = (volatile signed __int32 *)this;
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>::XamlApplication_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>((__int64 *)this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  memset_0(v13, 0, sizeof(v13));
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"CreateXamlApplication");
  v13[0] = (volatile signed __int32 *)&XamlExplorerHostTelemetry::CreateXamlApplication::`vftable';
  XamlExplorerHostTelemetry::CreateXamlApplication::StartActivity((XamlExplorerHostTelemetry::CreateXamlApplication *)v13);
  v8[0] = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::ensure_data(v8);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), &v12);
  v9 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v11 = v8[0];
  if ( v8[0] )
  {
    _InterlockedIncrement(v8[0] + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>,wil::err_returncode_policy>(v8);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  v4 = v11;
  *((_QWORD *)this + 9) = v11;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 70);
  }
  if ( v3 )
  {
    tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>::Release(v3);
  }
  tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::~test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>((__int64)&v9);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadWinUIFrameworkPackage((volatile signed __int32 **)this);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::EnableSystemResourceManagerForCurrentProcess(v5);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(this);
  v6 = *((_QWORD *)this + 9);
  if ( v6 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v6 + 8);
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CSnapComponentTelemetry::InitializeSnapFlyoutHost *)v13);
  XamlExplorerHostTelemetry::CreateXamlApplication::~CreateXamlApplication(v13);
  return this;
}
