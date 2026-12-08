/*
 * XREFs of ?Show@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@W4VIRTUAL_DESKTOP_SWITCHER_INVOKE_DETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@IEAAJPEAUIUnknown@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?RegisterKeyboardHook@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryActivate@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopSwitcherHost::Show(__int64 a1, __int64 a2, int a3)
{
  VirtualDesktopSwitcherHost *v6; // rsi
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  VirtualDesktopSwitcherHost *v10; // rbx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v13; // rax
  int v14; // eax
  int Xaml; // eax
  int v16[2]; // [rsp+20h] [rbp-98h] BYREF
  int v17; // [rsp+28h] [rbp-90h]
  VirtualDesktopSwitcherHost *v18; // [rsp+30h] [rbp-88h]
  char v19; // [rsp+38h] [rbp-80h]
  __int128 v20; // [rsp+40h] [rbp-78h] BYREF
  void **v21; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v22[48]; // [rsp+58h] [rbp-60h] BYREF
  volatile signed __int32 *v23; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  volatile signed __int32 *v25; // [rsp+C0h] [rbp+8h] BYREF
  volatile signed __int32 *v26; // [rsp+D8h] [rbp+20h] BYREF

  v6 = (VirtualDesktopSwitcherHost *)(a1 - 8);
  v7 = (a1 + 24) & -(__int64)(a1 != 8);
  *(_QWORD *)v16 = v7;
  try
  {
    v17 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7, 1);
    if ( *(_DWORD *)(a1 + 528) == 1 )
    {
      goto LABEL_3;
    }
    v10 = v6;
    v18 = v6;
    v19 = 1;
    if ( *(_BYTE *)(a1 + 112) )
    {
      LODWORD(v25) = 0;
      (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)a2 + 96LL))(
        a2,
        *(_QWORD *)(a1 + 192),
        &v25);
      if ( (_DWORD)v25 && (a3 & 2) != 0 )
      {
        winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::TryActivate((__int64 *)(a1 + 216));
        *(_DWORD *)(a1 + 512) = a3;
      }
      goto LABEL_3;
    }
    v26 = 0LL;
    v11 = tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::ensure_data(&v26);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v20);
    v21 = &tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v22,
      (struct wil::details::IFailureCallback *)&v21,
      0LL,
      1);
    v23 = v26;
    if ( v26 )
    {
      _InterlockedIncrement(v26 + 70);
      v10 = v18;
    }
    wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>,wil::err_returncode_policy>(&v26);
    v12 = *(volatile signed __int32 **)(a1 + 176);
    v13 = v23;
    *(_QWORD *)(a1 + 176) = v23;
    if ( v13 )
    {
      _InterlockedIncrement(v13 + 70);
      v10 = v18;
    }
    if ( v12 )
    {
      tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>::Release(v12);
    }
    tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::~test_watcher<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>((__int64)&v21);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)(a1 + 192),
      (IUnknown *)a2);
    v14 = CMultitaskingViewHostBase<IVirtualDesktopSwitcherHost>::_RegisterForMonitorEvents(
            a1,
            *(IUnknown **)(a1 + 184));
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        259LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
        (const char *)(unsigned int)v14,
        v16[0]);
    }
    Xaml = VirtualDesktopSwitcherHost::CreateXaml(v6, *(struct IImmersiveMonitor **)(a1 + 192));
    if ( Xaml >= 0 )
    {
      if ( *(_QWORD *)(a1 + 216) )
      {
        *(_DWORD *)(a1 + 512) = a3;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(
          *(_QWORD *)(a1 + 88),
          *(unsigned int *)(a1 + 72));
        *(_BYTE *)(a1 + 112) = 1;
        VirtualDesktopSwitcherHost::RegisterKeyboardHook(v6);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 176),
                      &v25)
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>(&v25);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(a1 + 176));
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 1) + 40LL))((__int64)v10 + 8);
      }
LABEL_3:
      CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v16);
      return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      261LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
      (const char *)(unsigned int)Xaml);
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(a1 + 176));
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 1) + 40LL))((__int64)v10 + 8);
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v16);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x11B,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
                     v8);
    return (unsigned int)v25;
  }
  return result;
}
