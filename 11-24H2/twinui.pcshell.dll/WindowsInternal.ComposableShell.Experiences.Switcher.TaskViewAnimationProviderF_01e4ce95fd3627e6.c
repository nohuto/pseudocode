/*
 * XREFs of ?CreateDesktopTaskViewDismissAnimationProvider@TaskViewAnimationProviderFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@SAPE$AAUIAnimationProvider@2345@PE$AAUIDismissAnimationPolicy@2345@VAnimationProviderArgs@2345@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?CreateDesktopTaskViewDismissAnimationProvider@__ITaskViewAnimationProviderFactoryStatics@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAUIAnimationProvider@2345@PE$AAUIDismissAnimationPolicy@2345@VAnimationProviderArgs@2345@@Z
 */

__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::TaskViewAnimationProviderFactory::CreateDesktopTaskViewDismissAnimationProvider(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        void **a4)
{
  int ActivationFactoryByPCWSTR; // eax
  CWin32ApplicationView *v7; // rbx
  CWin32ApplicationView *v8; // rdi
  __int64 v9; // rbx
  _DWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v13; // [rsp+58h] [rbp+18h] BYREF
  CWin32ApplicationView *v14; // [rsp+60h] [rbp+20h]

  v11[0] = -2090303465;
  v11[1] = 954826589;
  v11[2] = -1369022787;
  v11[3] = -287052126;
  v13 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.TaskViewAnimationProviderFactory",
                                (struct Platform::Guid *)v11,
                                (void **)&v13,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v12 = *a2;
  v7 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__ITaskViewAnimationProviderFactoryStatics::CreateDesktopTaskViewDismissAnimationProvider(
                                  v13,
                                  a1,
                                  &v12);
  v14 = v7;
  v8 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v7);
  v14 = v8;
  __abi_winrt_ptr_dtor(v7);
  v9 = __abi_winrt_ptr_ctor((__int64)v8);
  __abi_winrt_ptr_dtor(v8);
  __abi_winrt_ptr_dtor((CWin32ApplicationView *)v13);
  return v9;
}
