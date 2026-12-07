/*
 * XREFs of ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAVString@Platform@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?CreateAndAppendSwitcherContextMenuItem@XamlAllUpViewController@@AE$AAAXIPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@@Z
 *     ?CreateAndAppendTaskGroupVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?CreateVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?GetContextMenu@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@4567@@Z
 * Callees:
 *     ??0SwitcherContextMenuItem@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVString@Platform@@IPE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@0@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=9
void __fastcall XamlAllUpViewController::CreateAndAppendSwitcherContextMenuItem(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  CWin32ApplicationView *v7; // rbx
  CWin32ApplicationView *v8; // rbx
  CWin32ApplicationView *v9; // rbx
  int v10; // eax
  HSTRING ResourceString; // [rsp+30h] [rbp-18h]
  CWin32ApplicationView *v12; // [rsp+50h] [rbp+8h] BYREF
  CWin32ApplicationView *v13; // [rsp+68h] [rbp+20h]

  v12 = 0LL;
  v13 = 0LL;
  if ( a2 == 1508 )
  {
    ResourceString = XamlAllUpViewController::GetResourceString(a1, 0x5ECu);
    v7 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                    v6,
                                    a3,
                                    0x5E4u,
                                    0LL,
                                    (__int64)ResourceString);
    v13 = v7;
    __abi_winrt_ptr_assign(&v12, (__int64)v7);
    __abi_winrt_ptr_dtor(v7);
    WindowsDeleteString_0(ResourceString);
  }
  else
  {
    v8 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::SwitcherContextMenuItem::SwitcherContextMenuItem(
                                    a1,
                                    a3,
                                    a2,
                                    0LL,
                                    0LL);
    v13 = v8;
    __abi_winrt_ptr_assign(&v12, (__int64)v8);
    __abi_winrt_ptr_dtor(v8);
  }
  v9 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                  0,
                                  (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v12,
                                  (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__);
  v13 = v9;
  v10 = (*(__int64 (__fastcall **)(__int64, CWin32ApplicationView *))(*(_QWORD *)a4 + 104LL))(a4, v9);
  __abi_ThrowIfFailed(v10);
  __abi_winrt_ptr_dtor(v9);
  __abi_winrt_ptr_dtor(v12);
}
