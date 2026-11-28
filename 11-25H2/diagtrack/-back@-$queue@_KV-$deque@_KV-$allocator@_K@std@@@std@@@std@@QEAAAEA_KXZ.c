/*
 * XREFs of ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18021E620
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021A59C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x18011223C (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEA_KXZ @ 0x18013B11C (--D-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEA_.c)
 *     ??0?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x18014D39C (--0-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KP.c)
 *     ?_Myoff@?$deque@_KV?$allocator@_K@std@@@std@@AEAAAEA_KXZ @ 0x180199C80 (-_Myoff@-$deque@_KV-$allocator@_K@std@@@std@@AEAAAEA_KXZ.c)
 *     ?GetDimensionFields@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBAAEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180199CC0 (-GetDimensionFields@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBAAEBV-$vector@V-$shared_.c)
 */

__int64 __fastcall std::queue<unsigned __int64>::back(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v4; // [rsp+28h] [rbp-70h]
  __int64 v5; // [rsp+30h] [rbp-68h]
  __int64 v6; // [rsp+38h] [rbp-60h]
  __int128 v7; // [rsp+70h] [rbp-28h] BYREF
  __int128 v8; // [rsp+80h] [rbp-18h] BYREF

  v1 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(a1);
  v5 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v1);
  v4 = (_QWORD *)std::deque<unsigned __int64>::_Myoff(a1);
  v6 = *(_QWORD *)Microsoft::Diagnostics::InlineMetricEventSettings::GetDimensionFields(a1) + *v4;
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
    &v7,
    v6,
    v5);
  v8 = v7 + __PAIR128__(-1LL, 0LL);
  return std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(&v8);
}
