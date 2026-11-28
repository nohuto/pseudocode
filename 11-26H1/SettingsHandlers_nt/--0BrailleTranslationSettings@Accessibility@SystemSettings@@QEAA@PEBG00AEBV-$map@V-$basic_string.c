/*
 * XREFs of ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18002CE0C
 * Callers:
 *     ??$_Construct_in_place@VBrailleTranslationSettings@Accessibility@SystemSettings@@AEAY0BF@$$CBGAEAY0BC@$$CBGAEAY0BG@$$CBGAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@std@@YAXAEAVBrailleTranslationSettings@Accessibility@SystemSettings@@AEAY0BF@$$CBGAEAY0BC@$$CBGAEAY0BG@$$CBGAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@0@@Z @ 0x18002877C (--$_Construct_in_place@VBrailleTranslationSettings@Accessibility@SystemSettings@@AEAY0BF@$$CBGAE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800443C4 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044430 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180047484 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::BrailleTranslationSettings(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5)
{
  __int64 v7; // rdi
  unsigned __int32 USValueW; // eax
  unsigned __int32 v9; // ebp
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int pcbData; // [rsp+20h] [rbp-268h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-268h]
  DWORD v18; // [rsp+40h] [rbp-248h] BYREF
  DWORD v19; // [rsp+44h] [rbp-244h] BYREF
  __int64 v20; // [rsp+48h] [rbp-240h]
  _BYTE v21[256]; // [rsp+50h] [rbp-238h] BYREF
  _BYTE pvData[256]; // [rsp+150h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v20 = a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v7 = a1 + 32;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 72) = a3;
  *(_QWORD *)(a1 + 80) = a4;
  *(_QWORD *)(a1 + 88) = a5;
  v18 = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a2, 0LL, pvData, &v18, 0, 0LL, 0);
  v9 = USValueW;
  if ( USValueW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xD3A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
  v19 = 256;
  v10 = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a4, 0LL, v21, &v19, 0, 0LL, 0);
  v11 = v10;
  if ( v10 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xD46,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v10,
      pcbDataa);
  if ( v9 || v11 )
  {
    std::wstring::assign(a1, (__int64)L"SystemSettings_Accessibility_Braille_Language_English_UEB");
    std::wstring::assign(v7, (__int64)L"SystemSettings_Accessibility_Braille_TableType_ComputerBraille");
    v12 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", *(_QWORD *)(a1 + 64), a1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD54,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v12);
    v13 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", *(_QWORD *)(a1 + 80), v7);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD55,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v13);
    v14 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, v7);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD56,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v14);
  }
  else
  {
    std::wstring::assign(v7, (__int64)v21);
    std::wstring::assign(a1, (__int64)pvData);
  }
  return a1;
}
