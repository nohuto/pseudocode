/*
 * XREFs of ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?AnimateOut@CFindMyMouseVisual@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UICompositionObject@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositionObject@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  signed int v3; // eax
  unsigned int v5; // [rsp+28h] [rbp-18h] BYREF
  __int128 v6; // [rsp+30h] [rbp-10h]
  __int64 v7; // [rsp+50h] [rbp+10h] BYREF
  signed int v8; // [rsp+58h] [rbp+18h] BYREF
  int v9; // [rsp+5Ch] [rbp+1Ch]
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  v9 = HIDWORD(a2);
  v10 = 0LL;
  v8 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::ICompositionObject,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v7,
    *a1,
    &v8);
  v5 = 0;
  v6 = 0LL;
  winrt::check_hresult(&v8, v8, &v5);
  v5 = 0;
  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v10);
  winrt::check_hresult(&v8, v3, &v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
  *a2 = v10;
  return a2;
}
