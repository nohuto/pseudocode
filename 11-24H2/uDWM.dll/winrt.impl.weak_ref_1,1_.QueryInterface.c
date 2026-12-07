/*
 * XREFs of ?QueryInterface@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$is_guid_of@UIAgileObject@impl@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$is_guid_of@UIMarshal@impl@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$is_guid_of@UIUnknown@Foundation@Windows@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$is_guid_of@UIWeakReference@impl@winrt@@@winrt@@YA_NAEBUguid@0@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::QueryInterface(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  const struct std::nothrow_t *v8; // r8
  __int64 v9; // r9

  if ( winrt::is_guid_of<winrt::impl::IWeakReference>(a2, (__int64)a2, a3, a1)
    || winrt::is_guid_of<winrt::Windows::Foundation::IUnknown>(v3)
    || winrt::is_guid_of<winrt::impl::IAgileObject>(v6) )
  {
    *v4 = v5;
    _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(v5 + 28));
    return 0LL;
  }
  else if ( winrt::is_guid_of<winrt::impl::IMarshal>(v7) )
  {
    return winrt::impl::make_marshaler(v9, v8);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
    return 2147500034LL;
  }
}
