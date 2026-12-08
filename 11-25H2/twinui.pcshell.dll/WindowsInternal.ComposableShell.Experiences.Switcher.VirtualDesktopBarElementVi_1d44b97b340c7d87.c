/*
 * XREFs of ??0VirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIVirtualDesktopDataSource@Multitasking@3Internal@Windows@@PE$AAUIVirtualDesktopController@6378@W4SwitchItemCloseButtonBehavior@1234@VRect@Foundation@8@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?CreateInstance@__IVirtualDesktopBarElementViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVVirtualDesktopBarElementViewModel@2345@PE$AAUIVirtualDesktopDataSource@Multitasking@4Internal@Windows@@PE$AAUIVirtualDesktopController@849Windows@@W4SwitchItemCloseButtonBehavior@2345@VRect@Foundation@Windows@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopBarElementViewModel::VirtualDesktopBarElementViewModel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        CWin32ApplicationView *a5)
{
  unsigned int v5; // ebx
  int ActivationFactoryByPCWSTR; // eax
  CWin32ApplicationView *Instance; // rbx
  CWin32ApplicationView *v10; // rdi
  __int64 v11; // rbx
  _DWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  CWin32ApplicationView *v15; // [rsp+60h] [rbp+10h] BYREF

  v5 = (unsigned int)a4;
  v13[0] = 567974803;
  v13[1] = 965197782;
  v13[2] = -405099375;
  v13[3] = 1050706698;
  v15 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.VirtualDesktopBarElementViewModel",
                                (struct Platform::Guid *)v13,
                                (void **)&v15,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v14 = *(_OWORD *)a5;
  Instance = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__IVirtualDesktopBarElementViewModelFactory::CreateInstance(
                                        (__int64)v15,
                                        a2,
                                        a3,
                                        v5,
                                        (__int64)&v14);
  a5 = Instance;
  v10 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((struct IUnknown *)Instance);
  a5 = v10;
  __abi_winrt_ptr_dtor(Instance);
  v11 = __abi_winrt_ptr_ctor((struct IUnknown *)v10);
  __abi_winrt_ptr_dtor(v10);
  __abi_winrt_ptr_dtor(v15);
  return v11;
}
