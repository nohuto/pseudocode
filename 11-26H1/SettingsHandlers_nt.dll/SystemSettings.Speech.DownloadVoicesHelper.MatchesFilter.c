/*
 * XREFs of ?MatchesFilter@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::MatchesFilter(__int64 a1, __int64 a2)
{
  int AlternateNames; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  int v13[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  AlternateNames = SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames(a2, (__int64 *)v13);
  v5 = AlternateNames;
  if ( AlternateNames >= 0 )
  {
    v6 = *(_QWORD *)v13;
    v7 = *(_QWORD *)&v13[2];
    while ( v6 != v7 )
    {
      v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6, v4, *(_QWORD *)(a1 + 16));
      v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, v8);
      if ( v11 >= *(_QWORD *)(v6 + 16) )
      {
        v11 = *(_QWORD *)(v6 + 16);
      }
      if ( !(unsigned int)_o__wcsnicmp(v9, v10, v11) )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v6 += 32LL;
    }
    v5 = -2147467259;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)AlternateNames);
  }
LABEL_11:
  std::vector<std::wstring>::_Tidy((__int64)v13);
  return v5;
}
