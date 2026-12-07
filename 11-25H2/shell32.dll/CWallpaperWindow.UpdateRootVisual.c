/*
 * XREFs of ?UpdateRootVisual@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateColorBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUColor@UI@Windows@3@@Z
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow_WASDK@UIXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=26
void __fastcall CWallpaperWindow::UpdateRootVisual(CWallpaperWindow *this)
{
  DWORD SysColor; // eax
  __int64 (__fastcall ****v3)(_QWORD, void *, __int64 *); // r15
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  signed int v8; // eax
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 *v14; // r14
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF

  SysColor = GetSysColor(1);
  LOBYTE(v20) = -1;
  *(_WORD *)((char *)&v20 + 1) = SysColor;
  BYTE3(v20) = BYTE2(SysColor);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateColorBrush(
    (__int64 **)(*((_QWORD *)this + 7) + 16LL),
    &v16,
    (unsigned int *)&v20);
  v3 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 80);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
  if ( v16 )
  {
    v20 = 0LL;
    (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v20);
    v5 = v20;
    v6 = v20;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  v21 = v5;
  v7 = *v3;
  v18 = 0;
  v19 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[7])(v7);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v18, v9);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
  }
  v10 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 10,
          &v21,
          v9);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  v12 = *((_QWORD *)this + 11);
  v13 = *((_QWORD *)this + 12);
  while ( v12 != v13 )
  {
    v14 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
            v3,
            &v17,
            v11);
    v15 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)v12 + 8LL);
    if ( v15 )
    {
      v21 = 0LL;
      (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v21);
      v20 = v21;
    }
    else
    {
      v20 = 0LL;
    }
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow_WASDK<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDK>::XamlContent(
      v14,
      &v20);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
    v12 += 16LL;
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
  }
}
