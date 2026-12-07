/*
 * XREFs of ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callers:
 *     ?TransferJointResizeVisuals@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAXPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ??$_Emplace_reallocate@AEBUIInspectable@Foundation@Windows@winrt@@@?$vector@UIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUIInspectable@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z
 *     ??$as@UITransitionAnimationVisualNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$as@UIUserResizeVisualNative@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIUserResizeVisualNative@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@winrt@@YA?A_PAEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 *     ??$single_threaded_vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@winrt@@YA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr_t@VCVisualGroupProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisualGroupProxy@@@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsInJointResize@TransitionState@implementation@Transitions@Udwm@winrt@@AEAA_NPEBVCWindowData@@@Z
 *     ?Surface@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals(
        __int64 a1,
        __int64 *a2)
{
  int v4; // r13d
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rsi
  const char *v8; // r9
  CContainerVisual *RootVisualForDesktop; // r12
  int v10; // eax
  CMILRefCountBase ***v11; // r8
  CMILRefCountBase *v12; // rdi
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  winrt::Udwm::Transitions::implementation::TransitionState *v14; // rcx
  struct _LIST_ENTRY *v15; // r12
  _LIST_ENTRY *Flink; // rsi
  __int64 v17; // rdi
  CMILRefCountBase ***v18; // rax
  int v19; // eax
  __int64 *v20; // rdx
  __int64 v22; // [rsp+28h] [rbp-50h] BYREF
  CContainerVisual *v23; // [rsp+30h] [rbp-48h]
  __int64 v24[2]; // [rsp+38h] [rbp-40h] BYREF
  char v25; // [rsp+48h] [rbp-30h]
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v26[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  char v29; // [rsp+C0h] [rbp+48h] BYREF
  __int64 *v30; // [rsp+C8h] [rbp+50h]
  __int64 (__fastcall ***v31)(_QWORD, __int64 *, __int64 *); // [rsp+D0h] [rbp+58h] BYREF
  struct CVisual *v32; // [rsp+D8h] [rbp+60h] BYREF

  v30 = a2;
  v24[1] = a1;
  v4 = 1;
  v25 = 1;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  winrt::single_threaded_vector<winrt::Udwm::Transitions::UserResizeVisual,std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(
    a2,
    (__int64 *)v26);
  v5 = v26[0];
  if ( v26[0] )
  {
    std::_Destroy_range<std::allocator<winrt::Udwm::Transitions::UserResizeVisual>>(v26[0], v26[1]);
    std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)((v27 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  winrt::Windows::Foundation::IUnknown::as<ITransitionAnimationVisualNative>(
    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 104),
    v24);
  v6 = v24[0];
  v7 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24[0] + 56LL))(v24[0]) + 288) + 136LL);
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v7);
  if ( !RootVisualForDesktop )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      296LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      v8);
  }
  v32 = 0LL;
  v10 = CRenderDataVisual::Create(&v32);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      302LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v10,
      1);
  }
  v11 = *(CMILRefCountBase ****)(*(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) + 288)
                               + 440LL);
  v12 = v32;
  v23 = v32;
  CContainerVisual::InsertChildBefore(RootVisualForDesktop, (CMILRefCountBase ***)v32, v11);
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v7);
  v15 = WindowListForDesktop;
  if ( WindowListForDesktop )
  {
    Flink = WindowListForDesktop->Flink;
    if ( WindowListForDesktop->Flink != WindowListForDesktop )
    {
      do
      {
        if ( winrt::Udwm::Transitions::implementation::TransitionState::IsInJointResize(
               v14,
               (const struct CWindowData *)Flink) )
        {
          v29 = *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL);
          winrt::make<winrt::Udwm::Transitions::implementation::UserResizeVisual,CTopLevelWindow3D * &,bool>(
            (__int64 *)&v31,
            (struct CTopLevelWindow3D **)&Flink[28],
            (const struct std::nothrow_t *)&v29);
          winrt::impl::as<IUserResizeVisualNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
            &v22,
            v31);
          v4 |= 2u;
          v17 = v22;
          v18 = (CMILRefCountBase ***)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22);
          v19 = CContainerVisual::AddChild(v23, v18);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              317LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v19,
              v4);
          }
          winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
            a2,
            (__int64 *)&v31);
          v20 = *(__int64 **)(a1 + 88);
          if ( v20 == *(__int64 **)(a1 + 96) )
          {
            std::vector<winrt::Windows::Foundation::IInspectable>::_Emplace_reallocate<winrt::Windows::Foundation::IInspectable const &>(
              a1 + 80,
              v20,
              &v31);
          }
          else
          {
            *v20 = (__int64)v31;
            winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v20);
            *(_QWORD *)(a1 + 88) += 8LL;
          }
          LODWORD(Flink[46].Blink) = (__int64)Flink[46].Blink & 0x2000000 | 0xFFF;
          if ( v17 )
          {
            winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v22);
          }
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
        }
        Flink = Flink->Flink;
      }
      while ( Flink != v15 );
      v12 = v23;
    }
  }
  v32 = 0LL;
  wil::com_ptr_t<CVisualGroupProxy,wil::err_returncode_policy>::operator=((CBaseObject **)(a1 + 48), v12);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
  if ( v6 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref(v24);
  }
  return a2;
}
