/*
 * XREFs of ?MatchesFilter@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::MatchesFilter(_QWORD *a1, char *a2)
{
  int AlternateNames; // eax
  unsigned int v4; // ebx
  _QWORD *i; // rbx
  unsigned __int64 v6; // r8
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  AlternateNames = SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames(a2, (__int64 *)v12);
  v4 = AlternateNames;
  if ( AlternateNames >= 0 )
  {
    for ( i = *(_QWORD **)v12; i != *(_QWORD **)&v12[2]; i += 4 )
    {
      v6 = a1[2];
      if ( v6 >= i[2] )
      {
        v6 = i[2];
      }
      v7 = i;
      if ( i[3] > 7uLL )
      {
        v7 = (_QWORD *)*i;
      }
      v8 = std::wstring::c_str(a1, v7, v6);
      if ( !(unsigned int)_o__wcsnicmp((__int64)v8, v9, v10) )
      {
        v4 = 0;
        goto LABEL_13;
      }
    }
    v4 = -2147467259;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)AlternateNames);
  }
LABEL_13:
  std::vector<std::wstring>::_Tidy((__int64)v12);
  return v4;
}
