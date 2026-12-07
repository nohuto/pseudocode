/*
 * XREFs of ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 * Callers:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ?_Refresh@_Dir_enum_impl@filesystem@std@@QEAAXAEBU__std_fs_find_data@@@Z
 *     ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(
        _QWORD *a1,
        __int128 *a2)
{
  unsigned __int64 v2; // r14
  __int128 v3; // xmm6
  __int64 v4; // rbx
  __int64 size_of; // rax
  _WORD *v8; // rax
  _WORD *v9; // rdi

  v2 = *((_QWORD *)a2 + 1);
  v3 = *a2;
  v4 = 0x7FFFFFFFFFFFFFFELL;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  a1[3] = 7LL;
  if ( v2 > 7 )
  {
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v4 = 10LL;
      if ( (v2 | 7) >= 0xA )
      {
        v4 = v2 | 7;
      }
    }
    size_of = std::_Get_size_of_n<2>(v4 + 1);
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    a1[3] = v4;
    *a1 = v8;
    a1[2] = v2;
    v9 = v8;
    memcpy_0(v8, (const void *)v3, 2 * v2);
    v9[v2] = 0;
  }
  else
  {
    a1[2] = v2;
    memcpy_0(a1, (const void *)v3, 2 * v2);
    *((_WORD *)a1 + v2) = 0;
  }
  return a1;
}
