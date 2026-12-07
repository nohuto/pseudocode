/*
 * XREFs of _lambda_f7b7fa45c2588c936f88aa795c0894ad_::operator()
 * Callers:
 *     EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_f7b7fa45c2588c936f88aa795c0894ad___
 * Callees:
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ?DoesWindowCoverAnyMonitor@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?ShouldTrackFullscreenWindow@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall lambda_f7b7fa45c2588c936f88aa795c0894ad_::operator()(float **a1, HWND a2)
{
  __int64 v4; // rcx
  wil *v5; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  HWND v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v4 = *((_QWORD *)*a1 + 100);
  try
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4)
      && CGlobalRudeWindowManager::ShouldTrackFullscreenWindow((CGlobalRudeWindowManager *)*a1, a2)
      && CGlobalRudeWindowManager::DoesWindowCoverAnyMonitor((__int64)*a1, (__int64)a2, (const RECT **)a1[1]) )
    {
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
        a1[2],
        (__int64)v7,
        &v9);
    }
  }
  catch ( ... )
  {
    *(_DWORD *)a1[3] = wil::ResultFromCaughtException(v5);
    return 0;
  }
  return 1;
}
