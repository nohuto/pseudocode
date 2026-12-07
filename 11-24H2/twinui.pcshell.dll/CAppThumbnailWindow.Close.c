/*
 * XREFs of ?Close@CAppThumbnailWindow@@QEAAJAEBW4AnimationType@1@@Z
 * Callers:
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 * Callees:
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?PlayThreeFingerUpKeyframeAnimation@CAppThumbnailWindow@@IEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRectAndCallback@CAppThumbnailWindow@@IEAAJAEBUCRect@Geometry@@PEAUIDCompThumbnail@@W4DCompThumbnailAnimation@@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?Uninitialize@CAppThumbnailWindow@@IEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppThumbnailWindow::Close(
        CAppThumbnailWindow *this,
        const enum CAppThumbnailWindow::AnimationType *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  int v6; // eax
  char v7; // si
  unsigned int v8; // r14d
  std::_Ref_count_base **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // edi
  int v16; // eax
  std::_Ref_count_base **v17; // [rsp+30h] [rbp-19h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-11h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v20; // [rsp+50h] [rbp+7h] BYREF
  std::_Ref_count_base *v21; // [rsp+58h] [rbp+Fh]
  _QWORD v22[2]; // [rsp+60h] [rbp+17h] BYREF
  char v23; // [rsp+70h] [rbp+27h]
  _DWORD v24[4]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v22[1] = this;
  v23 = 1;
  v5 = *((_DWORD *)this + 37) - *((_DWORD *)this + 35);
  v6 = *((_DWORD *)this + 36) - *((_DWORD *)this + 34);
  v24[0] = 0;
  v24[1] = 0;
  v24[2] = v6;
  v24[3] = v5;
  if ( *(_DWORD *)a2 == 3 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    if ( *(_DWORD *)a2 == 1 )
    {
      v8 = 29;
      goto LABEL_4;
    }
  }
  v8 = 30;
  if ( !*(_DWORD *)a2 )
  {
LABEL_22:
    CAppThumbnailWindow::Uninitialize(this);
    return 0LL;
  }
LABEL_4:
  if ( *((_BYTE *)this + 168) && !*((_BYTE *)this + 169) )
  {
    goto LABEL_22;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_BYTE *)this + 169) && !*((_BYTE *)this + 184) )
  {
    v8 = 0;
    LODWORD(v17) = 1;
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
      (__int64 **)this + 48,
      &v18,
      (unsigned int *)&v17);
    std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(&v20, this);
    std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(v19, &v20);
    v17 = v19;
    v9 = (std::_Ref_count_base **)operator new(32LL);
    *((_DWORD *)v9 + 2) = 1;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[2] = v19[0];
    v9[3] = v19[1];
    *(_OWORD *)v19 = 0LL;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v9 = (std::_Ref_count_base *)off_1807AD548;
    v17 = v9;
    if ( v19[1] )
    {
      std::_Ref_count_base::_Decwref(v19[1]);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
      &v18,
      v22,
      (__int64 *)&v17);
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
    v13 = CAppThumbnailWindow::PlayThreeFingerUpKeyframeAnimation(this, v10, v11, v12);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        142LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)v13);
      if ( v21 )
      {
        std::_Ref_count_base::_Decwref(v21);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      CAppThumbnailWindow::Uninitialize(this);
      return v14;
    }
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)&v18);
    if ( v21 )
    {
      std::_Ref_count_base::_Decwref(v21);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  }
  v16 = CAppThumbnailWindow::SetRectAndCallback((__int64)this, (Geometry::CRect *)v24, *((_QWORD *)this + 8), v8, v7);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      155LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v16);
    CAppThumbnailWindow::Uninitialize(this);
    return v14;
  }
  return 0LL;
}
