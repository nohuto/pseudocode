/*
 * XREFs of ?SetDefaultInputMethodAccordingToUserList@@YAJXZ
 * Callers:
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_549a6e85a4fc9cdc7bc49247e9a94258_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 SetDefaultInputMethodAccordingToUserList(void)
{
  int UserLanguageList; // eax
  unsigned int v1; // ebx
  const char *v2; // r9
  __int64 result; // rax
  __int64 i; // rbx
  unsigned int v5; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = -2147467259;
  v6 = 0LL;
  v7 = 0LL;
  try
  {
    UserLanguageList = GetUserLanguageList(&v6);
    v1 = UserLanguageList;
    if ( UserLanguageList >= 0 )
    {
      v10 = &v9;
      for ( i = v6; i != *((_QWORD *)&v6 + 1) && !lambda_549a6e85a4fc9cdc7bc49247e9a94258_::operator()(&v10, i); i += 32LL )
      {
        ;
      }
      v5 = v9;
      std::vector<std::wstring>::_Tidy((__int64)&v6);
      result = v5;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        106LL,
        (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
        (const char *)(unsigned int)UserLanguageList);
      std::vector<std::wstring>::_Tidy((__int64)&v6);
      result = v1;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x85,
                           (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
                           v2);
  }
  return result;
}
