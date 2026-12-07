/*
 * XREFs of ?IsSwitchItemVisibleOnDesktop@?$consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopController@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBUIVirtualDesktop@56783@@Z
 * Callers:
 *     _lambda_76d1f2626ede3eea74247fb28465c209_::operator()
 * Callees:
 *     ?IsSwitchItemVisibleOnDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@PEAE@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int8 __fastcall winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopController<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>::IsSwitchItemVisibleOnDesktop(
        VirtualDesktopController **a1,
        struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem **a2,
        __int64 (__fastcall ****a3)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **))
{
  VirtualDesktopController *v3; // rcx
  __int64 (__fastcall ***v4)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **); // r8
  struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *v5; // rdx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(VirtualDesktopController *, struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *, __int64 (__fastcall ***)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **), unsigned __int8 *); // rax
  signed int IsSwitchItemVisibleOnDesktop; // eax
  __int64 v9; // r8
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-20h]
  unsigned __int8 v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v11 = 0;
  v4 = *a3;
  v5 = *a2;
  v13 = 0;
  v6 = *(_QWORD *)v3;
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(VirtualDesktopController *, struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *, __int64 (__fastcall ***)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **), unsigned __int8 *))(v6 + 80);
  if ( v7 == VirtualDesktopController::IsSwitchItemVisibleOnDesktop )
  {
    IsSwitchItemVisibleOnDesktop = VirtualDesktopController::IsSwitchItemVisibleOnDesktop(v3, v5, v4, &v13);
  }
  else
  {
    IsSwitchItemVisibleOnDesktop = v7(v3, v5, v4, &v13);
  }
  if ( IsSwitchItemVisibleOnDesktop < 0 )
  {
    winrt::throw_hresult(IsSwitchItemVisibleOnDesktop, &v11, v9);
  }
  return v13;
}
