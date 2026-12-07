/*
 * XREFs of ??0AltTabViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModel@1234@@Z
 * Callers:
 *     ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?CreateInstance@__IAltTabViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVAltTabViewModel@2345@PE$AAVSwitchItemListViewModel@2345@@Z
 */

__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::AltTabViewModel::AltTabViewModel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int ActivationFactoryByPCWSTR; // eax
  CWin32ApplicationView *Instance; // rbx
  CWin32ApplicationView *v7; // rdi
  __int64 v8; // rbx
  _DWORD v10[4]; // [rsp+20h] [rbp-10h] BYREF
  CWin32ApplicationView *v11; // [rsp+40h] [rbp+10h] BYREF
  CWin32ApplicationView *v12; // [rsp+50h] [rbp+20h]

  v10[0] = 430727362;
  v10[1] = 865493045;
  v10[2] = -218916992;
  v10[3] = -267870267;
  v11 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.AltTabViewModel",
                                (struct Platform::Guid *)v10,
                                (void **)&v11,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  Instance = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabViewModelFactory::CreateInstance(
                                        (__int64)v11,
                                        a2);
  v12 = Instance;
  v7 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)Instance);
  v12 = v7;
  __abi_winrt_ptr_dtor(Instance);
  v8 = __abi_winrt_ptr_ctor((__int64)v7);
  __abi_winrt_ptr_dtor(v7);
  __abi_winrt_ptr_dtor(v11);
  return v8;
}
