/*
 * XREFs of ?SaveToRegistry@ThemeMRU@@AEAAXXZ
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::SaveToRegistry(ThemeMRU *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  BYTE *v4; // rax
  int v5; // eax
  const char *v6; // r9
  __int64 v7; // rax
  __int64 v8; // r8
  int v9[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v10; // [rsp+28h] [rbp-60h]
  _QWORD v11[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::wstring::wstring(v11);
  v2 = *((_QWORD *)this + 3);
  *(_QWORD *)v9 = this;
  v3 = v2 + *((_QWORD *)this + 4);
  try
  {
    while ( 1 )
    {
      v10 = v2;
      if ( v2 == v3 )
      {
        break;
      }
      v7 = std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>>>::operator*((__int64 *)v9);
      std::wstring::wstring(v12, v7);
      std::wstring::append((__int64)v11, (__int64)v12, v8);
      std::wstring::append((__int64)v11, (__int64)L";");
      std::wstring::_Tidy_deallocate((__int64)v12);
      ++v2;
    }
    v4 = (BYTE *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v11);
    v5 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes", L"ThemeMRU", v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        71LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v6);
  }
}
