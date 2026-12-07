/*
 * XREFs of ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?PostTransition@?$produce@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$as@UITransitionAnimationVisualNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$get_weak@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@?$root_implements@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@U1345@UIUserResizeVisualNative@@@impl@winrt@@IEAA?AU?$weak_ref@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@2@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AdjustFinalRectToPreserveAspectRatio@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAA?AURect@Foundation@Windows@6@AEBU7896@0@Z
 *     ?AdjustSnapUIArrangementStartRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?AnimationComplete@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBUAnimationCompletedHandler@Transitions@Udwm@3@@Z
 *     ?AnimationsEnabled@?$consume_Udwm_Transitions_ITransitionState@UITransitionState@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?BeginRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Cancel@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?EndRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?GetAbsoluteWindowRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsInSnapUIArrangement@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 *     ?StartAnimation@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransitionType@Transitions@Udwm@3@AEBURect@Foundation@Windows@3@@Z
 *     ?StartCrossfadeAnimation@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateRect@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?WindowMoveResizeCrossfadeAnimationScheduled@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeBeginPostTransition@UDwmTrace@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pdddd_EtwEventWriteTransfer
 *     winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition(
        winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *this)
{
  int v2; // r15d
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rbx
  char v4; // di
  __int64 *v5; // rbx
  int v6; // r15d
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // rax
  __int64 *v8; // rdi
  _OWORD *v9; // rax
  __int64 v10; // rcx
  float *v11; // r12
  __int64 v12; // rcx
  int v13; // r14d
  float v14; // xmm1_4
  int v15; // edi
  int v16; // esi
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int128 v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+60h] [rbp-10h] BYREF
  void (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // [rsp+B0h] [rbp+40h] BYREF
  void (__fastcall ***v24)(_QWORD, __int64 *, __int64 *); // [rsp+B8h] [rbp+48h] BYREF
  void (__fastcall ***v25)(_QWORD, __int64 *, __int64 *); // [rsp+C0h] [rbp+50h] BYREF

  LODWORD(v23) = 0;
  UDwmTrace::WindowMoveResizeCrossfadeBeginPostTransition((__int64)this);
  v24 = 0LL;
  v2 = 1;
  LODWORD(v23) = 1;
  if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 3, &v24)
    && winrt::impl::consume_Udwm_Transitions_ITransitionState<winrt::Udwm::Transitions::ITransitionState>::AnimationsEnabled((__int64 *)this + 3) )
  {
    v3 = 0LL;
    v23 = 0LL;
    v2 = 3;
    if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4, &v23) )
    {
      v4 = 1;
      goto LABEL_4;
    }
  }
  else
  {
    v3 = v23;
  }
  v4 = 0;
LABEL_4:
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    if ( v3 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
    }
  }
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
  }
  if ( v4 )
  {
    v5 = (__int64 *)((char *)this + 32);
    winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>::get_weak<winrt::Udwm::Transitions::implementation::UserResizeVisual>(
      (__int64)this,
      &v23);
    v6 = v2 | 8;
    v7 = v23;
    v23 = 0LL;
    v25 = v7;
    winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___(
      &v24,
      (const struct std::nothrow_t *)&v25);
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AnimationComplete(
      (__int64 *)this + 4,
      (__int64 *)&v24);
    if ( v24 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v23);
    }
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::GetAbsoluteWindowRect(
      (__int64 *)this + 4,
      &v20);
    v8 = (__int64 *)((char *)this + 40);
    v9 = winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::BeginRect(
           (__int64 *)this + 5,
           &v21);
    v20 = *winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::AdjustFinalRectToPreserveAspectRatio(
             v10,
             &v22,
             (__int64)v9,
             (float *)&v20);
    v11 = (float *)((char *)this + 76);
    if ( winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::IsInSnapUIArrangement((__int64 *)this + 4) )
    {
      *(_OWORD *)v11 = *winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AdjustSnapUIArrangementStartRect(
                          (__int64 *)this + 4,
                          &v22,
                          (winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *)((char *)this + 76));
      winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateRect(
        (__int64 **)this + 5,
        (__int128 *)((char *)this + 76));
    }
    winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::EndRect(
      (__int64 **)this + 5,
      &v20);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v13 = (int)(float)(*((float *)this + 20) + *((float *)this + 22));
      v14 = *v11 + *((float *)this + 21);
      v15 = (int)*((float *)this + 20);
      v16 = (int)*v11;
      v17 = winrt::Windows::Foundation::IUnknown::as<ITransitionAnimationVisualNative>(
              (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4,
              &v24);
      v6 |= 4u;
      LODWORD(v23) = v6;
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 56LL))(*v17);
      McTemplateU0pdddd_EtwEventWriteTransfer(
        *(_QWORD *)(v18 + 288),
        v19,
        *(_QWORD *)(*(_QWORD *)(v18 + 288) + 40LL),
        v16,
        v15,
        (int)v14,
        v13);
      v5 = (__int64 *)((char *)this + 32);
      v8 = (__int64 *)((char *)this + 40);
    }
    if ( (v6 & 4) != 0 )
    {
      if ( v24 )
      {
        winrt::com_ptr<IBitmapManager>::unconditional_release_ref((__int64 *)&v24);
      }
    }
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::StartAnimation(
      v5,
      (unsigned int *)this + 12,
      (__int128 *)((char *)this + 76));
    winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::StartAnimation(v8);
    winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::StartCrossfadeAnimation((CAnimationResource **)this);
    *((_BYTE *)this + 72) = 1;
    UDwmTrace::WindowMoveResizeCrossfadeAnimationScheduled(v12);
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::Cancel(this);
  }
}
