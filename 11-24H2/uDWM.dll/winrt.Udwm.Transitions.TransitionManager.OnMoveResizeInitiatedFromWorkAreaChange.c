/*
 * XREFs of ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHWND__@@UITransition@Transitions@Udwm@winrt@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHWND__@@UITransition@Transitions@Udwm@winrt@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??$as@UITransitionStateNativePrivate@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionStateNativePrivate@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make@UTransitionState@implementation@Transitions@Udwm@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??0WindowMoveResizeCrossfadeTransition@Private@Transitions@Udwm@winrt@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?EnsureWorkAreaChangeTransitionRemoved@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?PreTransition@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransitionType@Transitions@Udwm@3@AEBUTransitionState@563@@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Udwm::Transitions::TransitionManager::OnMoveResizeInitiatedFromWorkAreaChange(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2)
{
  struct CWindowData *WindowDataByHwnd; // rax
  struct CWindowData *v4; // rdi
  CTopLevelWindow3D *v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  __int64 v7; // rax
  const struct std::nothrow_t *v8; // rdx
  __int64 v9; // rbx
  __int64 *v10; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+28h] [rbp-18h] BYREF
  HWND v12; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp+38h] BYREF

  v12 = a2;
  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                       a2);
  v4 = WindowDataByHwnd;
  if ( WindowDataByHwnd )
  {
    v5 = (CTopLevelWindow3D *)*((_QWORD *)WindowDataByHwnd + 56);
    if ( v5 )
    {
      if ( CTopLevelWindow3D::ShouldShowTransition(v5) )
      {
        winrt::Udwm::Transitions::TransitionManager::EnsureWorkAreaChangeTransitionRemoved(this, v12);
        winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition::WindowMoveResizeCrossfadeTransition(
          (winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition *)&v10,
          v6);
        v7 = std::_Hash<std::_Umap_traits<HWND__ *,winrt::Udwm::Transitions::ITransition,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::ITransition>>,0>>::_Try_emplace<HWND__ * const &,>(
               (char *)this + 64,
               (__int64)v11,
               &v12);
        winrt::Windows::Foundation::IUnknown::operator=(
          (winrt::Windows::Foundation::IUnknown *)(*(_QWORD *)v7 + 24LL),
          (winrt::Windows::Foundation::IUnknown *)&v10);
        winrt::make<winrt::Udwm::Transitions::implementation::TransitionState,>((__int64 *)&v14, v8);
        winrt::impl::as<ITransitionStateNativePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          &v13,
          v14);
        v9 = v13;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, *((_QWORD *)v4 + 56));
        if ( v9 )
        {
          winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v13);
        }
        LODWORD(v13) = 7;
        winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::PreTransition(
          &v10,
          (unsigned int *)&v13,
          (__int64 *)&v14);
        *(_BYTE *)(*((_QWORD *)v4 + 56) + 251LL) = 1;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
      }
    }
  }
}
