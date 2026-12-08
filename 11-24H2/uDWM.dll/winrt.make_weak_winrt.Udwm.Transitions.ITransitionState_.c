/*
 * XREFs of ??$make_weak@UITransitionState@Transitions@Udwm@winrt@@@winrt@@YA?AU?$weak_ref@UITransitionState@Transitions@Udwm@winrt@@@0@AEBUITransitionState@Transitions@Udwm@0@@Z
 * Callers:
 *     ?PostTransition@WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?SetTransitionHandler@CGlobalTimeTrackVisual@@QEAAXUScreenRotationTransition@Private@Transitions@Udwm@winrt@@@Z
 * Callees:
 *     ??$try_as@UIWeakReferenceSource@impl@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIWeakReferenceSource@impl@winrt@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall winrt::make_weak<winrt::Udwm::Transitions::ITransitionState>(
        __int64 *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rdx
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v5)(IUnknownVtbl *, __int64 *); // rsi
  signed int v6; // eax
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  signed int v10; // [rsp+68h] [rbp+10h] BYREF
  struct IUnknown v11; // [rsp+70h] [rbp+18h] BYREF

  *a1 = 0LL;
  v3 = *a2;
  if ( v3 )
  {
    v8 = 0;
    v9 = 0LL;
    winrt::impl::try_as<winrt::impl::IWeakReferenceSource,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v11,
      v3);
    lpVtbl = v11.lpVtbl;
    v5 = (__int64 (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v11.lpVtbl->QueryInterface + 3);
    if ( *a1 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)a1);
    }
    v6 = v5(lpVtbl, a1);
    winrt::check_hresult(&v10, v6, &v8);
    if ( lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v11);
    }
  }
  return a1;
}
