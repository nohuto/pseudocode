/*
 * XREFs of ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetTransitionAnimationDuration
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall PaintBatch::CreateCrossFadeAnimation(__int64 a1, _QWORD *a2)
{
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  signed int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rcx
  signed int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  void (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+48h] [rbp-38h]
  _QWORD *v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF

  v20 = a2;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*(_QWORD *)(a1 + 32) + 24LL),
    a2);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(*(_QWORD *)(a1 + 32) + 24LL),
    &v17);
  v4 = v17;
  if ( v17 )
  {
    v22 = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v22);
    v5 = v22;
    v6 = v22;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  v21 = v5;
  v7 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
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
  if ( v4 )
  {
    v21 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v21);
    v10 = v21;
    v11 = v21;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  v22 = v10;
  v12 = *a2;
  v18 = 0;
  v19 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13, &v18, v14);
  }
  if ( v11 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v22);
  }
  v21 = 10000LL * *anonymous_namespace_::GetTransitionAnimationDuration((unsigned int *)&v22);
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v21,
    v15);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
  }
  return a2;
}
