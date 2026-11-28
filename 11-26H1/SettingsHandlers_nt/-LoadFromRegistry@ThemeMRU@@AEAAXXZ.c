/*
 * XREFs of ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180197568
 * Callers:
 *     ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18010BE14 (--0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1801153B0 (-_Tidy@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 *     ??$_Emplace_back_internal@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180197150 (--$_Emplace_back_internal@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$de.c)
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180197BAC (-splitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::LoadFromRegistry(ThemeMRU *this)
{
  int ValueW; // eax
  __int64 v3; // rbx
  __int64 v4; // rsi
  const char *v5; // r9
  int pdwType; // [rsp+20h] [rbp-CD8h]
  DWORD pcbData; // [rsp+40h] [rbp-CB8h] BYREF
  _QWORD v8[3]; // [rsp+48h] [rbp-CB0h] BYREF
  _BYTE v9[32]; // [rsp+60h] [rbp-C98h] BYREF
  _QWORD v10[4]; // [rsp+80h] [rbp-C78h] BYREF
  _WORD pvData[1568]; // [rsp+A0h] [rbp-C58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CF8h] [rbp+0h]

  std::deque<std::wstring>::_Tidy((__int64)this);
  pcbData = 3132;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
             L"ThemeMRU",
             2u,
             0LL,
             pvData,
             &pcbData);
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  try
  {
    if ( ValueW < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)ValueW,
        pdwType);
    std::wstring::wstring((__int64)v9, (__int64)pvData);
    splitDelimitedString(v8, v9);
    std::wstring::_Tidy_deallocate((__int64)v9);
    v3 = v8[0];
    v4 = v8[1];
    while ( v3 != v4 )
    {
      std::wstring::wstring(v10, v3);
      std::deque<std::wstring>::_Emplace_back_internal<std::wstring const &>(this, (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v10);
      v3 += 32LL;
    }
    std::vector<std::wstring>::_Tidy((__int64)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x57,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v5);
  }
}
