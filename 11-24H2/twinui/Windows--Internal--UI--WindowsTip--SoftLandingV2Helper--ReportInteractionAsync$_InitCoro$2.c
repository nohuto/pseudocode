/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_InitCoro$2 @ 0x18032A0D4
 * Callers:
 *     ?ReportInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG000W4IrisAction@Iris@Services@WindowsUdk@8@@Z @ 0x18032A4EC (-ReportInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIAsyncAction@Fo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1 @ 0x18032A230 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  int v10; // r10d
  __int64 v11; // rdi

  v10 = *a8;
  *(_QWORD *)(a2 + 193) = a4;
  *(_QWORD *)(a2 + 201) = a5;
  *(_QWORD *)(a2 + 209) = a6;
  *(_QWORD *)(a2 + 217) = a7;
  *(_DWORD *)(a2 + 225) = v10;
  *(_QWORD *)a2 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v11 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x68uLL);
  *(_QWORD *)(v11 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
  *(_QWORD *)(v11 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v11 + 8) = 1LL;
  *(_QWORD *)(v11 + 32) = 0LL;
  *(_QWORD *)(v11 + 40) = 0LL;
  *(_BYTE *)(v11 + 48) = 0;
  *(_QWORD *)v11 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type::`vftable';
  *(_QWORD *)(v11 + 56) = 0LL;
  *(_QWORD *)(v11 + 64) = 0LL;
  __ExceptionPtrCreate((void *)(v11 + 56));
  *(_QWORD *)(v11 + 72) = 0LL;
  *(_QWORD *)(v11 + 80) = 0LL;
  *(_QWORD *)(v11 + 88) = 0LL;
  *(_DWORD *)(v11 + 96) = 0;
  *(_BYTE *)(v11 + 100) = 0;
  *(_QWORD *)v11 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type::`vftable';
  *a3 = v11 + 16;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a3);
  a8 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&a8);
  *(_BYTE *)(a2 + 192) = 0;
  return Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync__ResumeCoro_1(a2);
}
