/*
 * XREFs of ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
        __int64 a1,
        WCHAR *a2,
        void **a3)
{
  PVOID *pvData; // rax
  int v7; // eax
  __int64 v8; // r8
  char **v9; // rax
  __int64 v10; // r9
  KeyboardHosting::TabTipAdapter *v11; // rdi
  HSTRING Reserved1; // rbx
  const WCHAR *v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  DWORD pcbData; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-61h] BYREF
  PVOID v18[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v19; // [rsp+60h] [rbp-49h]
  unsigned __int64 v20; // [rsp+68h] [rbp-41h]
  void *v21[4]; // [rsp+70h] [rbp-39h] BYREF
  HSTRING_HEADER v22; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v23; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  pcbData = 0;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18[0]) = 0;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, 2u, 0LL, 0LL, &pcbData) || !pcbData )
  {
    goto LABEL_9;
  }
  std::wstring::resize((char *)v18, (char *)((unsigned __int64)pcbData >> 1));
  pvData = v18;
  if ( v20 > 7 )
  {
    pvData = (PVOID *)v18[0];
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, 2u, 0LL, pvData, &pcbData) )
  {
LABEL_9:
    if ( !a3[2] )
    {
      goto LABEL_18;
    }
    std::wstring::assign(a3, &::pvData);
  }
  else
  {
    std::wstring::resize((char *)v18, (char *)((unsigned __int64)pcbData >> 1));
    if ( !v19 )
    {
      goto LABEL_18;
    }
    LOBYTE(v7) = std::wstring::compare(v18, (unsigned __int16 *)a3);
    if ( !v7 )
    {
      goto LABEL_18;
    }
    std::wstring::operator=((char *)a3, (char *)v18, v8);
  }
  v9 = std::wstring::wstring((char **)&v22, a2);
  std::operator+<unsigned short>((__int64)v21, (char *)L"KeyboardTheme_", (__int64)v9, v10);
  std::wstring::_Tidy_deallocate(&v22.Reserved.Reserved1);
  v11 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
  if ( (unsigned __int64)a3[3] > 7 )
  {
    a3 = (void **)*a3;
  }
  v17 = (const WCHAR *)a3;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v17)[1].Reserved.Reserved1;
  v13 = (const WCHAR *)v21;
  if ( v21[3] > (void *)7 )
  {
    v13 = (const WCHAR *)v21[0];
  }
  v17 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v17);
  v15 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, (HSTRING)v14[1].Reserved.Reserved1, Reserved1);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4911LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
  }
  std::wstring::_Tidy_deallocate(v21);
LABEL_18:
  std::wstring::_Tidy_deallocate(v18);
}
