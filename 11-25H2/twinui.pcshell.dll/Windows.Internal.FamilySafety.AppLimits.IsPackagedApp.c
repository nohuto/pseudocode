/*
 * XREFs of ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 * Callers:
 *     ?GetDisplayName@AppUsageTracker@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?IsAppActive@AppUsageTracker@@UEAA_NPEBG@Z
 *     ?TerminateApp@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?TerminateAppCorrelated@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(
        Windows::Internal::FamilySafety::AppLimits *this,
        const unsigned __int16 *a2)
{
  char **v2; // rbx
  unsigned __int64 v3; // rdx
  int v4; // eax
  bool v5; // bl
  void *v7[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = std::wstring::wstring((char **)v7, this);
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v2, 0LL);
  v3 = 5LL;
  if ( (unsigned __int64)v2[2] < 5 )
  {
    v3 = (unsigned __int64)v2[2];
  }
  if ( (unsigned __int64)v2[3] > 7 )
  {
    v2 = (char **)*v2;
  }
  LOBYTE(v4) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v2, v3, L"appx:", 5uLL);
  v5 = v4 == 0;
  std::wstring::_Tidy_deallocate(v7);
  return v5;
}
