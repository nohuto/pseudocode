/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18003FD84
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Construct_in_place@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@U12@@std@@YAXAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@$$QEAU10@@Z @ 0x1800286C8 (--$_Construct_in_place@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x180028DB4 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18003555C (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180048480 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004863C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180049C48 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(__int64 *a1, HDEVINFO *a2)
{
  DWORD i; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  signed int LastError; // eax
  unsigned __int64 v8; // r9
  _BYTE v10[8]; // [rsp+30h] [rbp-79h] BYREF
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v13[40]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v14[32]; // [rsp+A0h] [rbp-9h] BYREF
  struct _SP_DEVINFO_DATA v15; // [rsp+C0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  for ( i = 0; i < 0x2710; ++i )
  {
    DeviceInfoData.cbSize = 32;
    memset(&DeviceInfoData.ClassGuid, 0, 28);
    if ( !SetupDiEnumDeviceInfo(*a2, i, &DeviceInfoData) )
    {
      LastError = GetLastError();
      v8 = (unsigned int)LastError;
      if ( LastError != 259 )
      {
        if ( (LastError & 0xE0000000) == 0xE0000000 )
        {
          v8 = (unsigned __int16)LastError | 0x800F0000;
        }
        else if ( LastError > 0 )
        {
          v8 = (unsigned __int16)LastError | 0x80070000;
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          257LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)v8,
          1);
      }
      return a1;
    }
    anonymous_namespace_::GetDeviceRegistryProperty((__int64)v12, a2, &DeviceInfoData);
    v5 = std::wstring::find(v12, L"&REV_");
    std::wstring::substr(v12, v13, 0LL, v5);
    if ( *(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
                      &qword_1803A2240,
                      v10,
                      v13) != qword_1803A2248 )
    {
      std::wstring::wstring((__int64)v14);
      v15 = DeviceInfoData;
      v6 = a1[1];
      if ( v6 == a1[2] )
      {
        std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Emplace_reallocate<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
          a1,
          a1[1],
          (__int64)v14);
      }
      else
      {
        std::_Construct_in_place<std::pair<std::wstring,_SP_DEVINFO_DATA>,std::pair<std::wstring,_SP_DEVINFO_DATA>>(v6);
        a1[1] += 64LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return a1;
}
