/*
 * XREFs of ??$_Construct_from_iter@PEADPEAD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEADQEAD_K@Z @ 0x1802600C0
 * Callers:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x18025F594 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$basic_string@.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800B75B0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x180128CC0 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x180167840 (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ?max_size@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KXZ @ 0x180171930 (-max_size@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KXZ.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z @ 0x1801CEF84 (--$_Allocate_for_capacity@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@C.c)
 *     ??$_Construct_in_place@PEA_WAEBQEA_W@std@@YAXAEAPEA_WAEBQEA_W@Z @ 0x1801F645C (--$_Construct_in_place@PEA_WAEBQEA_W@std@@YAXAEAPEA_WAEBQEA_W@Z.c)
 */

void __fastcall std::wstring::_Construct_from_iter<char *,char *,unsigned __int64>(
        __int64 *a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  const unsigned __int64 *v4; // r8
  char v5; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[7]; // [rsp+21h] [rbp-67h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-60h]
  unsigned __int64 v8; // [rsp+30h] [rbp-58h]
  char *v9; // [rsp+38h] [rbp-50h]
  _WORD *v10; // [rsp+40h] [rbp-48h]
  __int64 *v11; // [rsp+48h] [rbp-40h]
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp-30h]
  char *v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]
  __int64 v16[3]; // [rsp+70h] [rbp-18h] BYREF

  v7 = a1;
  v15 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)a1);
  memset(&v5, 0, sizeof(v5));
  v14 = &v5;
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)v6);
  v7[2] = 0LL;
  v7[3] = 7LL;
  if ( a4 > std::wstring::max_size() )
    std::_Xlen_string();
  if ( a4 > 7 )
  {
    v12 = std::wstring::_Calculate_growth((__int64)a1, a4);
    v16[0] = std::wstring::_Allocate_for_capacity<0>(v15, (unsigned __int64 *)&v12);
    std::_Construct_in_place<wchar_t *,wchar_t * const &>(v7, v16);
    v7[3] = v12;
  }
  v11 = a1;
  v6[1] = 1;
  v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7);
  v10 = v13;
  v8 = a4;
  v9 = a2;
  while ( v8 )
  {
    *v10++ = *v9++;
    --v8;
  }
  v7[2] = a4;
  *((_WORD *)v13 + a4) = 0;
  v11 = 0LL;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, (const struct _GUID *)a4, v4);
  if ( v11 )
    std::wstring::_Tidy_deallocate((__int64)v11);
}
