/*
 * XREFs of ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??$make@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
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
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[48]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp-98h]
  __int128 v13; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+80h] [rbp-80h] BYREF

  v9[1] = (volatile signed __int32 *)this;
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>::XamlApplication_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,>((__int64 *)this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"CreateXamlApplication");
  v14[0] = (volatile signed __int32 *)&XamlExplorerHostTelemetry::CreateXamlApplication::`vftable';
  XamlExplorerHostTelemetry::CreateXamlApplication::StartActivity((XamlExplorerHostTelemetry::CreateXamlApplication *)v14);
  v9[0] = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::ensure_data(v9);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), &v13);
  v10 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v11,
    (struct wil::details::IFailureCallback *)&v10,
    0LL,
    1);
  v12 = v9[0];
  if ( v9[0] )
  {
    _InterlockedIncrement(v9[0] + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>,wil::err_returncode_policy>(v9);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  v4 = v12;
  *((_QWORD *)this + 9) = v12;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 70);
  }
  if ( v3 )
  {
    tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>::Release(v3);
  }
  tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::~test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>((__int64)&v10);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadWinUIFrameworkPackage((volatile signed __int32 **)this);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::EnableSystemResourceManagerForCurrentProcess(v5);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(this, v6);
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v7 + 8);
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CSnapComponentTelemetry::InitializeSnapFlyoutHost *)v14);
  XamlExplorerHostTelemetry::CreateXamlApplication::~CreateXamlApplication(v14);
  return this;
}
