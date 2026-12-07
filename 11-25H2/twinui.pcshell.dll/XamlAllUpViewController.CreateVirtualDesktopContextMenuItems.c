/*
 * XREFs of ?CreateVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 * Callers:
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??0?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@QE$AAA@XZ
 *     ??0SwitcherContextMenuItem@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVString@Platform@@IPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_cast_use_helper@@YAPE$AAVObject@Platform@@_NPEAXAEBU_GUID@@PEAU__abi_IUnknown@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?CanSwitchItemMoveDesktops@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAVString@Platform@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateInstance@__IAltTabViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVAltTabViewModel@2345@PE$AAVSwitchItemListViewModel@2345@@Z
 *     ?get@Name@IVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAVString@Platform@@XZ
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?GetForCurrentThread@ICoreWindowStatic@Core@UI@Windows@@UE$AAAPE$AAVCoreWindow@234@XZ
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     ?GetVirtualDesktopCollectionForSwitchItem@XamlAllUpViewController@@AE$AAAPE$AAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItem@3456@@Z
 *     ?IsSwitchItemPinnedToAllDesktops@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@@Z
 *     ?IsSwitchItemViewPinnedToAllDesktops@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@@Z
 *     ?IsSwitchItemVisibleOnDesktop@IVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@UE$AAA_NPE$AAUISwitchItem@2345@PE$AAUIVirtualDesktop@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=28
void __fastcall XamlAllUpViewController::CreateVirtualDesktopContextMenuItems(__int64 a1, __int64 a2, __int64 a3)
{
  CWin32ApplicationView *v5; // r13
  char IsSwitchItemViewPinnedToAllDesktops; // bl
  __int64 v7; // rcx
  __int64 v8; // rax
  CWin32ApplicationView *v9; // rbx
  __int64 v10; // rcx
  CWin32ApplicationView *v11; // rbx
  __int64 *v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // edi
  CWin32ApplicationView *Instance; // rbx
  CWin32ApplicationView *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  CWin32ApplicationView *v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  CWin32ApplicationView *v23; // rbx
  CWin32ApplicationView *v24; // r15
  CWin32ApplicationView *v25; // rsi
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  CWin32ApplicationView *v32; // rbx
  CWin32ApplicationView *v33; // rbx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  int v38; // [rsp+20h] [rbp-60h]
  void **v39; // [rsp+30h] [rbp-50h]
  HSTRING v40; // [rsp+38h] [rbp-48h]
  CWin32ApplicationView *v41; // [rsp+38h] [rbp-48h]
  HSTRING ResourceString; // [rsp+50h] [rbp-30h]
  HSTRING v43; // [rsp+50h] [rbp-30h]
  HSTRING v44; // [rsp+50h] [rbp-30h]
  __int64 v45; // [rsp+58h] [rbp-28h] BYREF
  CWin32ApplicationView *v46; // [rsp+60h] [rbp-20h]
  void *v47; // [rsp+68h] [rbp-18h]
  CWin32ApplicationView *v48; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  CWin32ApplicationView *VirtualDesktopCollectionForSwitchItem; // [rsp+D8h] [rbp+58h]
  char v52; // [rsp+D8h] [rbp+58h]
  CWin32ApplicationView *v53; // [rsp+D8h] [rbp+58h]

  VirtualDesktopCollectionForSwitchItem = (CWin32ApplicationView *)XamlAllUpViewController::GetVirtualDesktopCollectionForSwitchItem(a1);
  v5 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)VirtualDesktopCollectionForSwitchItem);
  v46 = v5;
  __abi_winrt_ptr_dtor(VirtualDesktopCollectionForSwitchItem);
  if ( v5 && *(_QWORD *)(a1 + 200) )
  {
    AppViewDataSourceHelpers::TryGetApplicationViewForItem(&v45, a2);
    if ( !v45 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
        (const char *)0x80070057LL,
        v38);
    }
    IsSwitchItemViewPinnedToAllDesktops = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::IsSwitchItemViewPinnedToAllDesktops(
                                            *(__int64 **)(a1 + 200),
                                            a2);
    v52 = IsSwitchItemViewPinnedToAllDesktops;
    if ( Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::CanSwitchItemMoveDesktops(
           *(__int64 **)(a1 + 200),
           a2)
      && !IsSwitchItemViewPinnedToAllDesktops )
    {
      v8 = Platform::Details::Heap::Allocate(136LL, 176LL);
      v9 = (CWin32ApplicationView *)Platform::Collections::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>(v8);
      v10 = (__int64)v9 + 8;
      if ( !v9 )
      {
        v10 = 0LL;
      }
      v39 = (void **)__abi_winrt_ptr_ctor(v10);
      __abi_winrt_ptr_dtor(v9);
      v11 = (CWin32ApplicationView *)Windows::UI::Core::ICoreWindowStatic::GetForCurrentThread((__int64)v5);
      v47 = v11;
      v12 = (__int64 *)__abi_winrt_ptr_ctor((__int64)v11);
      v47 = v12;
      __abi_winrt_ptr_dtor(v11);
      if ( (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v12) )
      {
        v14 = 0;
        if ( (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v12) )
        {
          do
          {
            Instance = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabViewModelFactory::CreateInstance(
                                                  (__int64)v12,
                                                  v14);
            v48 = Instance;
            v16 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)Instance);
            __abi_winrt_ptr_dtor(Instance);
            if ( !Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::IsSwitchItemVisibleOnDesktop(
                    *(__int64 **)(a1 + 200),
                    a2,
                    (__int64)v16) )
            {
              v40 = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get((__int64)v16);
              XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v17, v14, (__int64)v40, (__int64)v39);
              WindowsDeleteString_0(v40);
            }
            __abi_winrt_ptr_dtor(v16);
            ++v14;
          }
          while ( v14 < (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v12) );
          v5 = v46;
        }
      }
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v13, 0x5E0u, (__int64)v39);
      ResourceString = XamlAllUpViewController::GetResourceString(v18, 0x5DFu);
      v41 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                       v19,
                                       (__int64)ResourceString,
                                       0x5DFu,
                                       v39,
                                       0LL);
      v20 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v41,
                                       (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      v48 = v20;
      v21 = (*(__int64 (__fastcall **)(__int64, CWin32ApplicationView *))(*(_QWORD *)a3 + 104LL))(a3, v20);
      __abi_ThrowIfFailed(v21);
      __abi_winrt_ptr_dtor(v20);
      __abi_winrt_ptr_dtor(v41);
      WindowsDeleteString_0(ResourceString);
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v12);
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v39);
    }
    v43 = XamlAllUpViewController::GetResourceString(v7, 0x5E1u);
    v23 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                     v22,
                                     (__int64)v43,
                                     0x5E1u,
                                     0LL,
                                     0LL);
    v24 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v23);
    __abi_winrt_ptr_dtor(v23);
    WindowsDeleteString_0(v43);
    if ( v52 )
    {
      v25 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v24,
                                       (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      LOBYTE(v26) = 1;
      v27 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v25 + 80LL))(v25, v26);
      __abi_ThrowIfFailed(v27);
    }
    else
    {
      v25 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       1,
                                       (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v24,
                                       (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
    }
    v28 = __abi_winrt_cast_use_helper(
            0,
            (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v24,
            (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
            (__int64)v25);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 104LL))(a3, v28);
    __abi_ThrowIfFailed(v29);
    v44 = XamlAllUpViewController::GetResourceString(v30, 0x5E2u);
    v32 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                     v31,
                                     (__int64)v44,
                                     0x5E2u,
                                     0LL,
                                     0LL);
    v53 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v32);
    __abi_winrt_ptr_dtor(v32);
    WindowsDeleteString_0(v44);
    if ( Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController::IsSwitchItemPinnedToAllDesktops(
           *(__int64 **)(a1 + 200),
           a2) )
    {
      v33 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v53,
                                       (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      LOBYTE(v34) = 1;
      v35 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v33 + 80LL))(v33, v34);
      __abi_ThrowIfFailed(v35);
    }
    else
    {
      v33 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       1,
                                       (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v53,
                                       (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
    }
    v36 = __abi_winrt_cast_use_helper(
            0,
            (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v53,
            (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
            (__int64)v33);
    v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 104LL))(a3, v36);
    __abi_ThrowIfFailed(v37);
    __abi_winrt_ptr_dtor(v33);
    __abi_winrt_ptr_dtor(v53);
    __abi_winrt_ptr_dtor(v25);
    __abi_winrt_ptr_dtor(v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
  }
  __abi_winrt_ptr_dtor(v5);
}
