/*
 * XREFs of ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEA_K@Z
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingOverlayExperienceManager::GetSortedUniqueProcessList(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 *v10; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+28h] [rbp-60h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h]
  __int64 v15; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v11 = 0LL;
    v12 = 0LL;
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 3);
    v10 = (__int64 *)v6;
    if ( v6 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFLL )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      std::vector<std::wstring>::_Reallocate<0>((__int64)&v11, (unsigned __int64 *)&v10);
    }
    v7 = *a2;
    v8 = a2[1];
    while ( v7 != v8 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 7LL;
      LOWORD(v13) = 0;
      std::wstring::operator=((char *)&v13, (char *)(v7 + 8), (__int64)a3);
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(&v11, (__int64)&v13);
      std::wstring::_Tidy_deallocate((void **)&v13);
      v7 += 40LL;
    }
    LOBYTE(a4) = 0;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(
      (unsigned __int16 *)v11,
      *((unsigned __int16 **)&v11 + 1),
      (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 5,
      a4);
    v9 = *((_QWORD *)&v11 + 1);
    std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::equal_to<void>>(
      &v10,
      (__int64 *)v11,
      *((__int64 **)&v11 + 1));
    std::vector<std::wstring>::erase((__int64)&v11, (__int64 *)&v10, (__int64)v10, v9);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2931LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  std::vector<std::wstring>::operator=(a3, &v11);
LABEL_11:
  std::vector<std::wstring>::_Tidy((__int64)&v11);
}
