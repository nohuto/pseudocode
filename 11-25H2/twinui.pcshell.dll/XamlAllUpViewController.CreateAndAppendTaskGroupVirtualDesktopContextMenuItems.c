/*
 * XREFs of ?CreateAndAppendTaskGroupVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 * Callers:
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??$from_cx@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??$from_cx@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??0?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@Platform@@QE$AAA@XZ
 *     ??0SwitcherContextMenuItem@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVString@Platform@@IPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@0@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_cast_use_helper@@YAPE$AAVObject@Platform@@_NPEAXAEBU_GUID@@PEAU__abi_IUnknown@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAVString@Platform@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateInstance@__IAltTabViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVAltTabViewModel@2345@PE$AAVSwitchItemListViewModel@2345@@Z
 *     ?get@Name@IVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAVString@Platform@@XZ
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?GetForCurrentThread@ICoreWindowStatic@Core@UI@Windows@@UE$AAAPE$AAVCoreWindow@234@XZ
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     ?GetVirtualDesktopCollectionForSwitchItem@XamlAllUpViewController@@AE$AAAPE$AAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PE$AAUISwitchItem@3456@@Z
 *     ?IsVisibleOnDesktop@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBUIVirtualDesktop@56783@@Z
 *     ?IsVisibleOnDesktops@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBW4VirtualDesktopsScope@TaskGroups@Shell@783@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=26
void __fastcall XamlAllUpViewController::CreateAndAppendTaskGroupVirtualDesktopContextMenuItems(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  __int64 v3; // r15
  CWin32ApplicationView *VirtualDesktopCollectionForSwitchItem; // rbx
  CWin32ApplicationView *v7; // r14
  winrt *v8; // rax
  char IsVisibleOnDesktops; // bl
  __int64 v10; // rcx
  __int64 v11; // rax
  CWin32ApplicationView *v12; // rbx
  __int64 v13; // rcx
  void **v14; // r12
  CWin32ApplicationView *v15; // rbx
  __int64 *v16; // r15
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 (__fastcall ****v19)(_QWORD, void *, __int64 *); // r14
  CWin32ApplicationView *Instance; // rbx
  struct IUnknown *v21; // rsi
  winrt *v22; // rbx
  winrt *v23; // rax
  HSTRING v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  HSTRING ResourceString; // rsi
  __int64 v28; // rcx
  CWin32ApplicationView *v29; // rdi
  CWin32ApplicationView *v30; // rbx
  int v31; // eax
  HSTRING v32; // rdi
  __int64 v33; // rcx
  CWin32ApplicationView *v34; // rbx
  CWin32ApplicationView *v35; // rsi
  CWin32ApplicationView *v36; // rbx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // [rsp+30h] [rbp-50h] BYREF
  CWin32ApplicationView *v42; // [rsp+38h] [rbp-48h]
  __int64 (__fastcall ****v43)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  CWin32ApplicationView *v44; // [rsp+48h] [rbp-38h]
  void *v45; // [rsp+50h] [rbp-30h]
  CWin32ApplicationView *v46; // [rsp+58h] [rbp-28h]
  CWin32ApplicationView *v47; // [rsp+60h] [rbp-20h]
  void **v48; // [rsp+68h] [rbp-18h]
  __int64 *v49; // [rsp+70h] [rbp-10h]
  CWin32ApplicationView *v51; // [rsp+D8h] [rbp+58h] BYREF

  v3 = a3;
  v44 = 0LL;
  VirtualDesktopCollectionForSwitchItem = (CWin32ApplicationView *)XamlAllUpViewController::GetVirtualDesktopCollectionForSwitchItem(a1);
  v51 = VirtualDesktopCollectionForSwitchItem;
  v7 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)VirtualDesktopCollectionForSwitchItem);
  v46 = v7;
  __abi_winrt_ptr_dtor(VirtualDesktopCollectionForSwitchItem);
  if ( v7 && *(_QWORD *)(a1 + 200) )
  {
    v43 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 216);
    LODWORD(v51) = 1;
    v8 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>((winrt *)&v41, a2);
    IsVisibleOnDesktops = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
                            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 216),
                            v8,
                            (unsigned int *)&v51);
    LOBYTE(v51) = IsVisibleOnDesktops;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
    if ( !IsVisibleOnDesktops )
    {
      v41 = Platform::Details::Heap::Allocate(136LL, 176LL);
      v11 = Platform::Collections::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>::Vector<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,std::equal_to<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *>,1>(v41);
      v12 = (CWin32ApplicationView *)v11;
      v41 = v11;
      if ( v11 )
      {
        v13 = v11 + 8;
      }
      else
      {
        v13 = 0LL;
      }
      v14 = (void **)__abi_winrt_ptr_ctor(v13);
      v48 = v14;
      __abi_winrt_ptr_dtor(v12);
      v15 = (CWin32ApplicationView *)Windows::UI::Core::ICoreWindowStatic::GetForCurrentThread((__int64)v7);
      v41 = (__int64)v15;
      v16 = (__int64 *)__abi_winrt_ptr_ctor((__int64)v15);
      v49 = v16;
      __abi_winrt_ptr_dtor(v15);
      v17 = 0;
      if ( (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v16) )
      {
        v19 = v43;
        do
        {
          Instance = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabViewModelFactory::CreateInstance(
                                                (__int64)v16,
                                                v17);
          v47 = Instance;
          v21 = (struct IUnknown *)__abi_winrt_ptr_ctor((__int64)Instance);
          v45 = v21;
          __abi_winrt_ptr_dtor(Instance);
          v22 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>((winrt *)&v41, v21);
          v23 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>((winrt *)&v43, a2);
          LOBYTE(v22) = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktop(
                          v19,
                          v23,
                          v22);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
          if ( !(_BYTE)v22 )
          {
            v24 = Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get((__int64)v21);
            v42 = (CWin32ApplicationView *)v24;
            XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v25, v17, (__int64)v24, (__int64)v14);
            WindowsDeleteString_0(v24);
          }
          __abi_winrt_ptr_dtor((CWin32ApplicationView *)v21);
          ++v17;
        }
        while ( v17 < (unsigned int)Windows::UI::Xaml::Interop::IBindableVector::Size::get(v16) );
        v7 = v46;
      }
      XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(v18, 0x5E0u, (__int64)v14);
      v42 = 0LL;
      ResourceString = XamlAllUpViewController::GetResourceString(v26, 0x5EAu);
      v45 = ResourceString;
      v29 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                       v28,
                                       (__int64)ResourceString,
                                       0x5EAu,
                                       v14,
                                       0LL);
      v42 = v29;
      v30 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v29,
                                       (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
      v47 = v30;
      v31 = (*(__int64 (__fastcall **)(__int64, CWin32ApplicationView *))(*(_QWORD *)a3 + 104LL))(a3, v30);
      __abi_ThrowIfFailed(v31);
      __abi_winrt_ptr_dtor(v30);
      __abi_winrt_ptr_dtor(v29);
      WindowsDeleteString_0(ResourceString);
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v16);
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v14);
      v3 = a3;
    }
    v42 = 0LL;
    v32 = XamlAllUpViewController::GetResourceString(v10, 0x5EBu);
    v45 = v32;
    v34 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                     v33,
                                     (__int64)v32,
                                     0x5EBu,
                                     0LL,
                                     0LL);
    v42 = v34;
    v35 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v34);
    v42 = v35;
    __abi_winrt_ptr_dtor(v34);
    WindowsDeleteString_0(v32);
    v36 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                     0,
                                     (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v35,
                                     (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
    v44 = v36;
    LOBYTE(v37) = (_BYTE)v51;
    v38 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v36 + 80LL))(v36, v37);
    __abi_ThrowIfFailed(v38);
    v39 = __abi_winrt_cast_use_helper(
            0,
            (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v35,
            (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
            (__int64)v36);
    v40 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 104LL))(v3, v39);
    __abi_ThrowIfFailed(v40);
    __abi_winrt_ptr_dtor(v36);
    v44 = 0LL;
    __abi_winrt_ptr_dtor(v35);
  }
  __abi_winrt_ptr_dtor(v7);
}
