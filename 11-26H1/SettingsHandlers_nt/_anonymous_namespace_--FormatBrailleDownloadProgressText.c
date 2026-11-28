/*
 * XREFs of _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x180034304
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B30 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180025090 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x18002AB34 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180048600 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x180049620 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::FormatBrailleDownloadProgressText(__int64 a1, unsigned int a2)
{
  HSTRING *v4; // r8
  PCWSTR StringRawBuffer; // rax
  __int64 v6; // r14
  _WORD *v7; // rax
  __int64 v8; // rax
  _BYTE *v9; // rcx
  _WORD *v10; // rax
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14; // [rsp+50h] [rbp-49h]
  _BYTE v15[32]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v17; // [rsp+90h] [rbp-9h]
  _WORD v18[3]; // [rsp+CAh] [rbp+31h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Braille_DownloadProgressPercent",
              &string,
              v4) < 0
    || !string )
  {
    goto LABEL_6;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring((__int64)v15, (__int64)StringRawBuffer);
  std::wstring::wstring((__int64)v16, (__int64)L"{0}");
  v6 = std::wstring::find(v15, v16, 0LL);
  if ( v6 == -1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v15);
LABEL_6:
    v10 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v18, a2);
    std::wstring::wstring((__int64)v13, v10, v18);
    std::operator+<unsigned short>(a1, (__int64)v13, (__int64)L"%");
    v9 = v13;
    goto LABEL_7;
  }
  v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v18, a2);
  std::wstring::wstring((__int64)v13, v7, v18);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
  std::wstring::replace(v15, v6, v17, v8, v14);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::wstring(a1);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v9 = v15;
LABEL_7:
  std::wstring::_Tidy_deallocate((__int64)v9);
  WindowsDeleteString(string);
  return a1;
}
