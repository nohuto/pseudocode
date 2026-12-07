/*
 * XREFs of ?IsUserChosenAssistant@UserChoiceHelper@@YA_NAEBUAssistantAppExtension@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall UserChoiceHelper::IsUserChosenAssistant(_QWORD *a1, _QWORD *a2)
{
  char *v4; // rax
  _QWORD *v5; // rax
  __int128 *v6; // rdx
  bool v7; // bl
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+28h] [rbp-48h] BYREF
  __int128 v10; // [rsp+38h] [rbp-38h]
  void *v11[4]; // [rsp+48h] [rbp-28h] BYREF

  if ( !a2[2] )
  {
    return 0;
  }
  v4 = std::operator+<unsigned short>((char *)v11, a2, L"\\");
  v5 = std::wstring::append(v4, a1);
  v9 = 0LL;
  v10 = 0LL;
  v9 = *(_OWORD *)v5;
  v10 = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = 7LL;
  *(_WORD *)v5 = 0;
  std::wstring::_Tidy_deallocate(v11);
  v8 = 0;
  v6 = &v9;
  if ( *((_QWORD *)&v10 + 1) > 7uLL )
  {
    v6 = (__int128 *)v9;
  }
  if ( wil::reg::get_value_nothrow<unsigned long,0>(-2147483647LL, (__int64)v6, (__int64)L"IsUserChoice", (__int64)&v8) )
  {
    v7 = 0;
  }
  else
  {
    v7 = v8 == 1;
  }
  std::wstring::_Tidy_deallocate((void **)&v9);
  return v7;
}
