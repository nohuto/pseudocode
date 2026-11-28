/*
 * XREFs of ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x180503FDC
 * Callers:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z @ 0x1801E7E80 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800DF454 (-Size@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800E0834 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E2758 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021FEA0 (-CreateSpriteVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x180503E14 (--$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x180504284 (-Opacity@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@i.c)
 *     ?Root@?$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x180504570 (-Root@-$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Compositi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperWindow::Initialize(CWallpaperWindow *this, HWND a2)
{
  char *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, void **, _QWORD, CWallpaperWindow *); // rdi
  struct IUnknown *v11; // rdx
  void **v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  __int64 *v15; // rax
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = (char *)this + 56;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 40LL))(
         *((_QWORD *)this + 6),
         (char *)this + 56);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = SHCreateWorkerWindowW(CImpWndProc::s_WndProc, a2, 0LL);
    *((_QWORD *)this + 1) = v8;
    if ( v8 )
    {
      SetChildWindowNoActivate(v8);
      winrt::impl::as<Windows::UI::Composition::Desktop::ICompositorDesktopInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v18,
        *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*(_QWORD *)v4 + 16LL));
      v9 = v18;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **, _QWORD, CWallpaperWindow *))(*(_QWORD *)v18 + 24LL);
      v12 = winrt::put_abi((CWallpaperWindow *)((char *)this + 72), v11);
      v13 = v10(v9, *((_QWORD *)this + 1), 0LL, v12, 0LL, this);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                (__int64 *)(*(_QWORD *)v4 + 16LL),
                &v19);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 10, v15);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
        v17 = 0x46FFFE0046FFFE00LL;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10,
          &v17);
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity((char *)this + 80);
        v16 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)this + 10);
        if ( v16 )
        {
          v19 = 0LL;
          (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v19);
          v17 = v19;
        }
        else
        {
          v17 = 0LL;
        }
        winrt::impl::consume_Windows_UI_Composition_ICompositionTarget<winrt::Windows::UI::Composition::Desktop::DesktopWindowTarget>::Root(
          (char *)this + 72,
          &v17);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
        if ( v9 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v18);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB5,
          (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
          (const char *)(unsigned int)v13);
        if ( v9 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v18);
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
      (void *)0xA7,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
