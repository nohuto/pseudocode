/*
 * XREFs of ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z
 * Callees:
 *     ??$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Root@?$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperWindow::Initialize(CWallpaperWindow *this, __int64 a2)
{
  char *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  HWND v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, void **); // rdi
  struct IUnknown *v11; // rdx
  void **v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  __int64 *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // rcx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = (char *)this + 56;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 40LL))(
         *((_QWORD *)this + 6),
         (char *)this + 56);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (HWND)SHCreateWorkerWindowW((__int64)CImpWndProc::s_WndProc, a2, 0LL, 1207959552LL, 0LL, (__int64)this);
    *((_QWORD *)this + 1) = v8;
    if ( v8 )
    {
      SetChildWindowNoActivate(v8);
      winrt::impl::as<Windows::UI::Composition::Desktop::ICompositorDesktopInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v20,
        *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*(_QWORD *)v4 + 16LL));
      v9 = v20;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v20 + 24LL);
      v12 = winrt::put_abi((CWallpaperWindow *)((char *)this + 72), v11);
      v13 = v10(v9, *((_QWORD *)this + 1), 0LL, v12);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                (__int64 *)(*(_QWORD *)v4 + 16LL),
                &v21);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 10, v15);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
        v19 = 0x46FFFE0046FFFE00LL;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10,
          &v19,
          v16);
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10,
          v17);
        v18 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)this + 10);
        if ( v18 )
        {
          v21 = 0LL;
          (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v21);
          v19 = v21;
        }
        else
        {
          v19 = 0LL;
        }
        winrt::impl::consume_Windows_UI_Composition_ICompositionTarget<winrt::Windows::UI::Composition::Desktop::DesktopWindowTarget>::Root(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 9,
          &v19);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
        if ( v9 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v20);
        }
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          181LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
          (const char *)(unsigned int)v13);
        if ( v9 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v20);
        }
        return v14;
      }
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      167LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
