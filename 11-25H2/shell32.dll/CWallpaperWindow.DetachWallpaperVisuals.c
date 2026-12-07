/*
 * XREFs of ?DetachWallpaperVisuals@CWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperWindow::DetachWallpaperVisuals(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80),
         &v10,
         a3);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
  v6 = (__int64 *)(a1 + 88);
  if ( v6 != a2 )
  {
    v7 = *v6;
    *v6 = *a2;
    *a2 = v7;
    v8 = v6[1];
    v6[1] = a2[1];
    a2[1] = v8;
    v9 = v6[2];
    v6[2] = a2[2];
    a2[2] = v9;
  }
}
