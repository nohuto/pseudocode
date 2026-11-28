/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1802672BC
 * Callers:
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180261EF8 (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 * Callees:
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x180167840 (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18016D700 (--2@YAPEAX_KPEAX@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Alloc_sentinel_and_proxy(
        _QWORD *a1)
{
  const struct _GUID *v1; // rdx
  const unsigned __int64 *v2; // r8
  char v3; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v4[7]; // [rsp+21h] [rbp-87h] BYREF
  char *v5; // [rsp+28h] [rbp-80h]
  char *v6; // [rsp+30h] [rbp-78h]
  _QWORD *v7; // [rsp+38h] [rbp-70h]
  _QWORD *v8; // [rsp+40h] [rbp-68h]
  __int64 v9; // [rsp+48h] [rbp-60h]
  char *v10; // [rsp+50h] [rbp-58h]
  char *v11; // [rsp+58h] [rbp-50h]
  void *v12; // [rsp+60h] [rbp-48h]
  _QWORD *v13; // [rsp+68h] [rbp-40h]
  char *v14; // [rsp+70h] [rbp-38h]
  void *v15; // [rsp+78h] [rbp-30h]
  _QWORD *v16; // [rsp+80h] [rbp-28h]
  _QWORD *v17; // [rsp+88h] [rbp-20h]
  __int64 v18; // [rsp+90h] [rbp-18h]

  memset(&v3, 0, sizeof(v3));
  v6 = &v3;
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)v4);
  v7 = a1;
  v8 = a1;
  v17 = a1;
  v4[1] = 1;
  v18 = 0x33333333333333LL;
  v9 = 1280LL;
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(0x500uLL);
  v5 = v10;
  v11 = v10;
  v12 = v10;
  v13 = operator new(8LL, v10);
  *v13 = v5;
  v14 = v5 + 8;
  v15 = v5 + 8;
  v16 = operator new(8LL, v5 + 8);
  *v16 = v5;
  *a1 = v5;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v4, v1, v2);
}
