/*
 * XREFs of ?NumberOfVirtualDesktops@TaskViewFrame@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?get@Size@IBindableVector@Interop@Xaml@UI@Windows@@UE$AAAIXZ
 *     ?get@SwitchItem@__ISwitchItemContextMenuArgsPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAUISwitchItem@Multitasking@5Internal@Windows@@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskViewFrame::NumberOfVirtualDesktops(TaskViewFrame *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  CWin32ApplicationView *v4; // [rsp+30h] [rbp+8h]
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v1 = *((_QWORD *)this + 20);
  if ( !v1 )
  {
    return 0LL;
  }
  v4 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitchItemContextMenuArgsPublicNonVirtuals::SwitchItem::get(v1);
  v5 = (__int64 *)__abi_winrt_cast_to(
                    0,
                    (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v4,
                    (__int64)&_uuidof__AUIBindableVector_Interop_Xaml_UI_Windows__);
  v2 = Windows::UI::Xaml::Interop::IBindableVector::Size::get(v5) - 1;
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v5);
  __abi_winrt_ptr_dtor(v4);
  return v2;
}
