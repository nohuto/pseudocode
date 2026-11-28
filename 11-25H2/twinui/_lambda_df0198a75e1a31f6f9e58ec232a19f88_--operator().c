/*
 * XREFs of _lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator() @ 0x18022CD24
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x180231280 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18022C104 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180232D84 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

__int64 __fastcall lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator()(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // r9
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v6 = **(_QWORD **)a1;
    if ( **(_BYTE **)(a1 + 8) && **(_BYTE **)(a1 + 16) )
    {
      v1 = **(_QWORD **)(a1 + 32);
      *(_QWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned __int64>::_Try_emplace<HWND__ * const &,>(
                               (__int64 *)(*(_QWORD *)(a1 + 24) + 608LL),
                               (__int64)v4,
                               &v6)
                + 40LL) = v1;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        *(_QWORD *)(a1 + 24) + 608LL,
        &v6);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x208,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2);
  }
  return 0LL;
}
