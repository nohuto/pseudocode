/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18021CCE0
 * Callers:
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18021812C (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x18011223C (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180125820 (--2@YAPEAX_KPEAX@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180127C80 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Alloc_sentinel_and_proxy(
        _QWORD *a1)
{
  const struct _GUID *v1; // rdx
  const unsigned __int64 *v2; // r8
  _BYTE v3[8]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v4; // [rsp+28h] [rbp-70h]
  const struct _GUID *v5; // [rsp+30h] [rbp-68h]
  _QWORD *v6; // [rsp+38h] [rbp-60h]
  __int64 v7; // [rsp+40h] [rbp-58h]
  _QWORD *v8; // [rsp+48h] [rbp-50h]
  _QWORD *v9; // [rsp+50h] [rbp-48h]
  void *v10; // [rsp+58h] [rbp-40h]
  _QWORD *v11; // [rsp+60h] [rbp-38h]
  _QWORD *v12; // [rsp+68h] [rbp-30h]
  void *v13; // [rsp+70h] [rbp-28h]
  _QWORD *v14; // [rsp+78h] [rbp-20h]
  _QWORD *v15; // [rsp+80h] [rbp-18h]
  __int64 v16; // [rsp+88h] [rbp-10h]

  v5 = &std::defer_lock;
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)v3);
  v6 = a1;
  v15 = a1;
  v3[1] = 1;
  v16 = 0x33333333333333LL;
  v7 = 1280LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x500uLL);
  v4 = v8;
  v9 = v8;
  v10 = v8;
  v11 = operator new(8LL, v8);
  *v11 = v4;
  v12 = v4 + 1;
  v13 = v4 + 1;
  v14 = operator new(8LL, v4 + 1);
  *v14 = v4;
  *a1 = v4;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v3, v1, v2);
}
