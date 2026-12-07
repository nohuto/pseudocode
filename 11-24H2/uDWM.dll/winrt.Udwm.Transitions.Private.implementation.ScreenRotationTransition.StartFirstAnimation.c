/*
 * XREFs of ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??$as@UITransitionStateNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCAnimationEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Cancel@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Captured@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAA_NXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 *     ?GetAnimationID@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAK_N@Z
 *     ?log@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@QEAAXPEBG@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?ResponsiveRotationBeginSchedulingFirstAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingFirstAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingHalfAnimation@UDwmTrace@@SAXXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StartAnimationFrameStats@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateRect@CSolidRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::StartFirstAnimation(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 *v4; // rdi
  LONG v5; // r9d
  LONG v6; // ecx
  int v7; // eax
  const struct _D3DCOLORVALUE *v8; // rdx
  CSolidRectangleVisual *v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  struct CVisual *v13; // rdx
  CAnimatedTransitionVisual *v14; // rbx
  int v15; // eax
  unsigned int v16; // r14d
  unsigned int v17; // edx
  int v18; // r15d
  int v19; // r12d
  signed __int32 v20; // eax
  int AnimationID; // ebx
  CAnimatedTransitionVisual *v22; // r8
  signed __int32 v23; // eax
  __int64 v24; // rax
  int started; // eax
  int v26; // eax
  __int64 v27; // r8
  const char *v28; // r9
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // [rsp+20h] [rbp-49h]
  CAnimatedTransitionVisual *v33; // [rsp+30h] [rbp-39h] BYREF
  CAnimationEngine *v34; // [rsp+38h] [rbp-31h] BYREF
  CAnimatedTransitionVisual *v35; // [rsp+40h] [rbp-29h] BYREF
  CSolidRectangleVisual *v36; // [rsp+48h] [rbp-21h] BYREF
  void *v37[2]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v38; // [rsp+64h] [rbp-5h]
  unsigned int v39; // [rsp+68h] [rbp-1h]
  __int64 *v40; // [rsp+70h] [rbp+7h] BYREF
  struct tagRECT v41; // [rsp+78h] [rbp+Fh] BYREF
  LONG v42; // [rsp+88h] [rbp+1Fh] BYREF
  LONG v43; // [rsp+8Ch] [rbp+23h]
  int v44; // [rsp+90h] [rbp+27h]
  int v45; // [rsp+94h] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::Captured(this)
    && *(_DWORD *)(v2 + 44) )
  {
    tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
      (volatile signed __int32 **)(v2 + 104),
      (__int64)L"Start first animation");
    UDwmTrace::ResponsiveRotationBeginSchedulingFirstAnimation(v3);
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::StartAnimationFrameStats(this);
    CVisual::SetRotation(*((CVisual **)this + 7), (double)*((int *)this + 11));
    winrt::Windows::Foundation::IUnknown::as<ITransitionStateNative>(
      (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6,
      &v40);
    v4 = v40;
    (*(void (__fastcall **)(__int64 *, LONG *))(*v40 + 80))(v40, &v42);
    v5 = 0;
    if ( v45 - v43 >= 0 )
    {
      v5 = v45 - v43;
    }
    v6 = 0;
    if ( v44 - v42 >= 0 )
    {
      v6 = v44 - v42;
    }
    if ( v6 > v5 )
    {
      v5 = v6;
    }
    v41.top = v43;
    v41.bottom = v5 + v43;
    v41.left = v42;
    v41.right = v5 + v42;
    v36 = 0LL;
    v7 = CSolidRectangleVisual::Create(&v36);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        248LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v7,
        v32);
    }
    v9 = v36;
    CSolidRectangleVisual::UpdateColor((struct _D3DCOLORVALUE *)v36, v8);
    CSolidRectangleVisual::UpdateRect((const RECT *)v9, &v41);
    v10 = (*(__int64 (__fastcall **)(CSolidRectangleVisual *))(*(_QWORD *)v9 + 32LL))(v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        251LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v10,
        v32);
    }
    v11 = CContainerVisual::AddChild(*((CContainerVisual **)this + 7), (CMILRefCountBase ***)v9);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        252LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v11,
        v32);
    }
    CVisual::MoveToFront(v9, 1);
    v35 = 0LL;
    v12 = CAnimatedTransitionVisual::Create(&v35);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        255LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v12,
        v32);
    }
    v13 = v9;
    v14 = v35;
    v15 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v35, v13, 1, &v41);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        256LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v15,
        v32);
    }
    CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)v37);
    v33 = v14;
    v16 = v39;
    v17 = v39 + 1;
    v18 = -2147024362;
    if ( v39 + 1 >= v39 )
    {
      v19 = 0;
      if ( v17 > v38 )
      {
        v20 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v37, 8u, 1, &v33);
        v19 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0xBEu, 0LL);
        }
        v16 = v39;
      }
      else
      {
        *((_QWORD *)v37[0] + v39) = v14;
        v16 = v17;
        v39 = v17;
      }
    }
    else
    {
      v19 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
    }
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        259LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v19,
        v32);
    }
    CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v14, 109, 1);
    AnimationID = winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::GetAnimationID(this, 1);
    CVisual::MoveToFront((CVisual *)(*((_QWORD *)this + 8) + 8LL), 1);
    v22 = (CAnimatedTransitionVisual *)*((_QWORD *)this + 8);
    v33 = v22;
    if ( v16 + 1 >= v16 )
    {
      v18 = 0;
      if ( v16 + 1 > v38 )
      {
        v23 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v37, 8u, 1, &v33);
        v18 = v23;
        if ( v23 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0xBEu, 0LL);
        }
      }
      else
      {
        *((_QWORD *)v37[0] + v16) = v22;
        v39 = v16 + 1;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
    }
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        263LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v18,
        v32);
    }
    CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(
      *((CAnimatedTransitionVisual **)this + 8),
      109,
      AnimationID);
    v34 = 0LL;
    v24 = *v4;
    v34 = 0LL;
    (*(void (__fastcall **)(__int64 *, CAnimationEngine **))(v24 + 72))(v4, &v34);
    started = CAnimationEngine::ScheduleStartAnimation(
                v34,
                (const struct std::nothrow_t *)0x6D,
                (__int64)v37,
                (unsigned int *)this + 18);
    if ( started < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        270LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)started,
        v32);
    }
    v26 = CAnimationEngine::RegisterForAnimationCompleteNotification(
            v34,
            (struct IAnimationListener *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        271LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v26,
        v32);
    }
    v29 = -*((_DWORD *)this + 11);
    if ( *((int *)this + 11) > 0 )
    {
      v29 = *((_DWORD *)this + 11);
    }
    if ( v29 == 90 )
    {
      LODWORD(v33) = 2;
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DelayNextAnimation(
        this,
        (const enum winrt::Udwm::Transitions::Private::implementation::RotationTimelineReason *)&v33,
        v27,
        v28);
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::SetRotationState((__int64)this, 2);
      UDwmTrace::ResponsiveRotationFinishSchedulingFirstAnimation(v30);
    }
    else
    {
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::SetRotationState((__int64)this, 4);
      UDwmTrace::ResponsiveRotationFinishSchedulingHalfAnimation(v31);
    }
    wil::com_ptr_t<CAnimationEngine,wil::err_returncode_policy>::~com_ptr_t<CAnimationEngine,wil::err_returncode_policy>(&v34);
    DynArrayImpl<0>::~DynArrayImpl<0>(v37);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v35);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v36);
    if ( v4 )
    {
      winrt::com_ptr<IBitmapManager>::unconditional_release_ref((__int64 *)&v40);
    }
  }
  else
  {
    tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
      (volatile signed __int32 **)(v2 + 104),
      (__int64)L"No angle received from device. Abort animation.");
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::Cancel((volatile signed __int32 **)this);
  }
}
