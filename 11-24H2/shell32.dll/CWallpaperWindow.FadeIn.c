/*
 * XREFs of ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWallpaperWindow::FadeIn(__int64 a1, __int64 a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v6; // r14
  int updated; // ebx
  __int64 v10; // rdx
  UINT_PTR v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  void (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  _QWORD v23[4]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v6 = a3;
  if ( !a3 )
  {
    updated = -2147024809;
    v10 = 109LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CWallpaperWindow::UpdateWallpaper((HWND *)(a1 - 16), 0.0);
  if ( updated < 0 )
  {
    v10 = 112LL;
    goto LABEL_3;
  }
  v12 = SetTimer(*(HWND *)(a1 - 8), 0x64uLL, (int)v6 + 100, 0LL);
  *(_QWORD *)(a1 + 16) = v12;
  if ( !v12 )
  {
    updated = ResultFromKnownLastError();
    if ( updated < 0 )
    {
      v10 = 115LL;
      goto LABEL_3;
    }
  }
  v13 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  *(_DWORD *)(a1 + 104) = a4;
  *(_QWORD *)(a1 + 108) = a5;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*(_QWORD *)(a1 + 40) + 16LL),
    &v21);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(*(_QWORD *)(a1 + 40) + 16LL),
    &v22);
  v16 = v22;
  if ( v22 )
  {
    v24 = 0LL;
    (**v22)(v22, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v24);
    v20 = v24;
  }
  else
  {
    v20 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v21,
    v14,
    v15,
    &v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  if ( v16 )
  {
    v24 = 0LL;
    (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v24);
    v20 = v24;
  }
  else
  {
    v20 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v21,
    v17,
    v18,
    &v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  v24 = 10000 * v6;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    &v21,
    &v24,
    v19);
  if ( v21 )
  {
    v24 = 0LL;
    (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v24);
    v20 = v24;
  }
  else
  {
    v20 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64),
    v23,
    &v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  return 0LL;
}
