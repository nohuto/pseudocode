/*
 * XREFs of ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x1800DF4B0
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1800DF3E0 (-Duration@-$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Compositi.c)
 *     _anonymous_namespace_::GetTransitionAnimationDuration @ 0x1800DF668 (_anonymous_namespace_--GetTransitionAnimationDuration.c)
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DF6C4 (-CreateLinearEasingFunction@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Compositio.c)
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DF744 (-CreateScalarKeyFrameAnimation@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composi.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 (__fastcall ****__fastcall PaintBatch::CreateCrossFadeAnimation(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *)))(_QWORD, void *, __int64 *)
{
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  int v12; // eax
  void (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall ****v17)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF

  v17 = a2;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(*(_QWORD *)(a1 + 32) + 24LL);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    *(_QWORD *)(a1 + 32) + 24LL,
    &v14);
  v4 = v14;
  if ( v14 )
  {
    v19 = 0LL;
    (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v19);
    v5 = v19;
    v6 = v19;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  v18 = v5;
  v7 = *a2;
  v15 = 0;
  v16 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[7])(v7);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8, &v15);
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
  if ( v4 )
  {
    v18 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v18);
    v9 = v18;
    v10 = v18;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  v19 = v9;
  v11 = *a2;
  v15 = 0;
  v16 = 0LL;
  v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v11)[7])(v11);
  if ( v12 < 0 )
    winrt::throw_hresult((unsigned int)v12, &v15);
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
  v18 = 10000LL * *(unsigned int *)anonymous_namespace_::GetTransitionAnimationDuration(&v19);
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    a2,
    &v18);
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v14);
  return a2;
}
