/*
 * XREFs of ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18024681C
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800CBBAC (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800CBDDC (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800CC0E4 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE5BC (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x180246CB0 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247BF0 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::Initialize(CSelectedInputMethodsData *this)
{
  int UserLanguageList; // eax
  unsigned int v4; // ebx
  unsigned int v5; // esi
  unsigned __int64 v6; // rbx
  const unsigned __int16 *v7; // rax
  int InputMethodsListFromLanguage; // eax
  int v9; // ebp
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)this )
    return CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, (const unsigned __int16 *)this + 1);
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  UserLanguageList = GetUserLanguageList(v10);
  v4 = UserLanguageList;
  if ( UserLanguageList >= 0 )
  {
    v5 = 0;
    v6 = (__int64)(*(_QWORD *)&v10[2] - *(_QWORD *)v10) >> 5;
    while ( v5 < v6 )
    {
      v7 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)v10 + 32LL * v5);
      InputMethodsListFromLanguage = CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, v7);
      v9 = InputMethodsListFromLanguage;
      if ( InputMethodsListFromLanguage < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)(unsigned int)InputMethodsListFromLanguage);
        v4 = v9;
        goto LABEL_11;
      }
      ++v5;
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)UserLanguageList);
  }
LABEL_11:
  std::vector<std::wstring>::_Tidy((__int64)v10);
  return v4;
}
