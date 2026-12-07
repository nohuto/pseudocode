/*
 * XREFs of ?ToString@?$produce@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIStringable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,winrt::Windows::Foundation::IStringable>::ToString(
        __int64 a1,
        HRESULT (__cdecl **a2)(IUnknown *, const IID *const, void **))
{
  __int64 v3; // rcx
  IUnknownVtbl *v4; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rcx
  __int64 result; // rax
  IUnknownVtbl v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (a1 - 24) & -(__int64)(a1 != 0);
  try
  {
    v4 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::ToString(v3, &v7);
    QueryInterface = v4->QueryInterface;
    v4->QueryInterface = 0LL;
    *a2 = QueryInterface;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
