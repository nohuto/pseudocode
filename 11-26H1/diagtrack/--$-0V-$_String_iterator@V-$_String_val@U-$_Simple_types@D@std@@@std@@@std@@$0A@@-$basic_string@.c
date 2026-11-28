/*
 * XREFs of ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x18025F594
 * Callers:
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18004E67C (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801054CC (-ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0AEBV?$allocator@_W@std@@$$V@?$_Compressed_pair@V?$allocator@_W@std@@V?$_String_val@U?$_Simple_types@_W@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBV?$allocator@_W@1@@Z @ 0x1801409F0 (--$-0AEBV-$allocator@_W@std@@$$V@-$_Compressed_pair@V-$allocator@_W@std@@V-$_String_val@U-$_Simp.c)
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x180167840 (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180184010 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ?_Construct_empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18022DDA0 (-_Construct_empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct_from_iter@PEADPEAD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEADQEAD_K@Z @ 0x1802600C0 (--$_Construct_from_iter@PEADPEAD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+60h] [rbp-18h]
  __int64 v10; // [rsp+88h] [rbp+10h] BYREF
  struct _GUID v11; // [rsp+90h] [rbp+18h] BYREF

  *(_QWORD *)v11.Data4 = a4;
  *(_QWORD *)&v11.Data1 = a3;
  v10 = a2;
  std::_Compressed_pair<std::allocator<wchar_t>,std::_String_val<std::_Simple_types<wchar_t>>,1>::_Compressed_pair<std::allocator<wchar_t>,std::_String_val<std::_Simple_types<wchar_t>>,1>(a1);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v10, &v11, v4);
  v7 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get((__int64)&v10);
  v6 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get((__int64)&v11);
  if ( v7 == v6 )
  {
    std::wstring::_Construct_empty(a1);
  }
  else
  {
    v8 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v6 - v7);
    std::wstring::_Construct_from_iter<char *,char *,unsigned __int64>(a1, v7, v6, v8);
  }
  return a1;
}
