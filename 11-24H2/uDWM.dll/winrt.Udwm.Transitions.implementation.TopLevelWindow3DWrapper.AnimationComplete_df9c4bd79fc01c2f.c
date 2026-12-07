/*
 * XREFs of ?AnimationComplete@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAAXAEBUAnimationCompletedHandler@345@@Z
 * Callers:
 *     ?put_AnimationComplete@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$get_weak@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@?$root_implements@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@U1345@UIUserResizeVisualNative@@@impl@winrt@@IEAA?AU?$weak_ref@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@2@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 *     ?RegisterAnimationCompletedHandler@CTopLevelWindow3D@@QEAAXV?$function@$$A6AJXZ@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     ?UnregisterAnimationCompletedHandler@CTopLevelWindow3D@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::AnimationComplete(
        winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper *this,
        const struct winrt::Udwm::Transitions::AnimationCompletedHandler *a2)
{
  char v3; // al
  __int64 v4; // rdx
  __int64 v5; // rdi
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rbx
  CFadeOut *v7; // rcx
  _QWORD v8[7]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+58h] [rbp-8h]
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+20h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+30h] BYREF

  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper *)((char *)this + 40),
    a2);
  v10 = 0LL;
  v3 = winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 5, &v10);
  v5 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>::get_weak<winrt::Udwm::Transitions::implementation::UserResizeVisual>(
      (__int64)this + 16,
      &v10);
    v6 = v10;
    v10 = 0LL;
    v11 = v6;
    v9 = 0LL;
    if ( CFadeOut::IsIndependent(v7) )
    {
      v8[0] = off_180106BC0;
      v11 = 0LL;
      v8[1] = v6;
      v9 = v8;
      v6 = 0LL;
    }
    CTopLevelWindow3D::RegisterAnimationCompletedHandler(v5, (__int64)v8);
    if ( v6 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v11);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v10);
    }
  }
  else
  {
    CTopLevelWindow3D::UnregisterAnimationCompletedHandler(*((CTopLevelWindow3D **)this + 4), v4);
  }
}
