/*
 * XREFs of ?ResolveIsCriticalHealthEnabledForPlacementId@?$GenericOffersHealthTracker@$0L@$00@details@Health@CreativeFramework@@CA_NPEBG@Z
 * Callers:
 *     ?GetOrCreateBaseEventForPlacementId@?$GenericOffersHealthTracker@$0L@$00@details@Health@CreativeFramework@@CA?AV?$shared_ptr@VBaseScenarioEvents@details@Health@CreativeFramework@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetSubscriptionConfigurationEntry@TargetedContent@CreativeFramework@@YA?AUTargetedContentSubscriptionConfiguration@12@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Health::details::GenericOffersHealthTracker<11,1>::ResolveIsCriticalHealthEnabledForPlacementId(
        WCHAR *lpString2)
{
  int v2; // eax
  WCHAR *v3; // rdx
  const void **v4; // rdx
  bool v5; // bl
  _BYTE v7[40]; // [rsp+60h] [rbp-58h] BYREF
  const void *v8[4]; // [rsp+88h] [rbp-30h] BYREF

  v2 = CompareStringOrdinal(L"SubscribedContent-", 18, lpString2, 18, 1);
  v3 = lpString2 + 18;
  if ( v2 != 2 )
  {
    v3 = lpString2;
  }
  std::wstring::wstring((__int64)v8, v3);
  v4 = v8;
  if ( v8[3] >= (const void *)8 )
  {
    v4 = (const void **)v8[0];
  }
  v5 = (*(_DWORD *)(CreativeFramework::TargetedContent::GetSubscriptionConfigurationEntry((__int64)v7, (__int64)v4) + 16) & 0x40) != 0;
  std::wstring::_Tidy(v8, 1, 0LL);
  return v5;
}
