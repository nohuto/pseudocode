/*
 * XREFs of ?CreateDesktopDismissAnimationProvider@SnapAssistAnimationProviderFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@SAPE$AAUIAnimationProvider@2345@PE$AAUIDismissAnimationPolicy@2345@VAnimationProviderArgs@2345@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::SnapAssistAnimationProviderFactory::CreateDesktopDismissAnimationProvider(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        void **a4)
{
  int ActivationFactoryByPCWSTR; // eax
  __int64 v7; // rax
  int v8; // eax
  struct IUnknown *v9; // rbx
  struct IUnknown *v10; // rdi
  __int64 v11; // rbx
  _DWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  struct IUnknown *v15; // [rsp+70h] [rbp+20h] BYREF
  CWin32ApplicationView *v16; // [rsp+78h] [rbp+28h] BYREF
  struct IUnknown *v17; // [rsp+80h] [rbp+30h]

  v13[0] = 933236998;
  v13[1] = 809016145;
  v13[2] = 1730322588;
  v13[3] = 609234229;
  v16 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.SnapAssistAnimationProviderFactory",
                                (struct Platform::Guid *)v13,
                                (void **)&v16,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v15 = 0LL;
  v7 = *(_QWORD *)v16;
  v14 = *a2;
  v8 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64, __int128 *, struct IUnknown **))(v7 + 56))(
         v16,
         a1,
         &v14,
         &v15);
  __abi_ThrowIfFailed(v8);
  v9 = (struct IUnknown *)__abi_winrt_ptr_ctor(v15);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v15);
  v17 = v9;
  v10 = (struct IUnknown *)__abi_winrt_ptr_ctor(v9);
  v17 = v10;
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v9);
  v11 = __abi_winrt_ptr_ctor(v10);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v10);
  __abi_winrt_ptr_dtor(v16);
  return v11;
}
