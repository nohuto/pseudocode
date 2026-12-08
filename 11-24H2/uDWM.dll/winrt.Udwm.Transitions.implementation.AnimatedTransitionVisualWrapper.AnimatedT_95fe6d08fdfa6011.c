/*
 * XREFs of ??0AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@@Z
 * Callers:
 *     ??$create_and_initialize@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@PEAVCTopLevelWindow3D@@@impl@winrt@@YAPEAUAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@1@$$QEAPEAVCTopLevelWindow3D@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0?$producers_base@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@V?$tuple@UAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@@std@@@impl@winrt@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *__fastcall winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::AnimatedTransitionVisualWrapper(
        winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *this,
        struct CTopLevelWindow3D *a2)
{
  CMILRefCountBase *v3; // r9
  struct CBaseImageProxy ***v4; // rsi
  LONG v5; // edi
  struct CBaseImageProxy **v6; // rcx
  int v7; // eax
  struct CVisual *RootVisualNoAddRef; // rax
  int v9; // eax
  struct CVisual *v10; // rax
  int v11; // eax
  LONG v12; // eax
  LONG v13; // edx
  LONG v14; // eax
  int v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+20h] [rbp-48h]
  struct CBaseImageProxy *v18; // [rsp+30h] [rbp-38h]
  struct tagRECT v19; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>>::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>>((__int64)this);
  _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&`winrt::get_module_lock'::`2'::s_lock));
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>'};
  *((_QWORD *)this + 4) = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>::`vftable';
  v4 = (struct CBaseImageProxy ***)((char *)this + 40);
  v5 = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = v3;
  if ( v3 )
  {
    CMILRefCountBase::AddRef(v3);
  }
  *((_DWORD *)this + 14) = -1;
  *((_BYTE *)this + 60) = 0;
  v6 = *v4;
  *v4 = 0LL;
  if ( v6 )
  {
    CBaseObject::Release((CBaseObject *)(v6 + 1));
  }
  v7 = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 5);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      14LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v7,
      v16);
  }
  CTopLevelWindow::GetActualWindowRect(
    *(CTopLevelWindow **)(*(_QWORD *)(*((_QWORD *)this + 6) + 288LL) + 440LL),
    &v19,
    1,
    1,
    1);
  RootVisualNoAddRef = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(
                                           *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 6) + 288LL) + 440LL),
                                           0);
  v9 = CAnimatedTransitionVisual::SetVisual(*v4, RootVisualNoAddRef, 1, &v19);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      23LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v9,
      v17);
  }
  v10 = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(
                            *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 6) + 288LL) + 440LL),
                            0);
  v11 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(*v4, v10, &v19);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      28LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v11,
      v17);
  }
  v12 = v19.right - v19.left;
  if ( v19.right - v19.left < 0 )
  {
    v12 = 0;
  }
  LODWORD(v18) = v12;
  v13 = 0;
  if ( v19.right - v19.left >= 0 )
  {
    v13 = v19.right - v19.left;
  }
  v14 = v19.bottom - v19.top;
  if ( v19.bottom - v19.top < 0 )
  {
    v14 = 0;
  }
  HIDWORD(v18) = v14;
  if ( v19.bottom - v19.top >= 0 )
  {
    v5 = v19.bottom - v19.top;
  }
  CVisual::SetSize((CVisual *)(*v4 + 1), v13, v5);
  (*v4)[113] = v18;
  CVisual::SetInterpolationMode((CVisual *)(*v4 + 1), 1);
  return this;
}
