/*
 * XREFs of _lambda_301046dd49aaf2d31746fdbaada8ce10_::operator() @ 0x1802D1C70
 * Callers:
 *     EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_301046dd49aaf2d31746fdbaada8ce10___ @ 0x1802D12D0 (EnumWindowsHelpers--LambdaEnumWindowsProc__lambda_301046dd49aaf2d31746fdbaada8ce10___.c)
 * Callees:
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x180063230 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180078220 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ??$find@X@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@1@AEBQEAUHWND__@@@Z @ 0x1800DA9D8 (--$find@X@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z @ 0x1800F5A50 (--$_Try_emplace@AEBQEAUHMONITOR__@@$$V@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindo.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_1e3049a001acea43e056f4d6d0c9d1b2___ @ 0x1802D1020 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_1e3049a001acea43e056f4d6d0c.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_301046dd49aaf2d31746fdbaada8ce10_::operator()(CGlobalRudeWindowManager **a1, HWND a2)
{
  int v3; // eax
  wil *v4; // rcx
  CGlobalRudeWindowManager *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdi
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  HWND v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v11 = a2;
  try
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 100) + 88LL))(*((_QWORD *)*a1 + 100));
  }
  catch ( ... )
  {
    *(_DWORD *)a1[4] = wil::ResultFromCaughtException(v4);
    return 0;
  }
  if ( !v3
    || (unsigned __int8)CGlobalRudeWindowManager::IsWindowCloaked(*a1, v11)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 144LL))(*((_QWORD *)*a1 + 100), v11)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 176LL))(*((_QWORD *)*a1 + 100), v11)
    || CGlobalRudeWindowManager::IsUsingPositioner((__int64)*a1, (__int64)v11, 7) )
  {
    return 1;
  }
  v5 = *a1;
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::find<void>(
    (_QWORD *)*a1 + 82,
    &v12,
    &v11);
  if ( v12 == *((_QWORD *)v5 + 83) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)v5 + 100) + 72LL))(*((_QWORD *)v5 + 100), v11)
      || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 152LL))(
           *((_QWORD *)*a1 + 100),
           v11) )
    {
      return 1;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)*a1 + 100) + 120LL))(
            *((_QWORD *)*a1 + 100),
            v11,
            0LL);
    if ( v12 )
    {
      v6 = std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
             (float *)a1[1],
             (__int64)v9,
             (__int64)&v12);
      v7 = *(_QWORD *)v6;
      if ( *(_DWORD *)(*(_QWORD *)v6 + 40LL) )
        return 1;
      if ( *(_QWORD *)(v7 + 24) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)*a1 + 100) + 40LL))(
                *((_QWORD *)*a1 + 100),
                v11) )
          *(_DWORD *)(v7 + 40) = 2;
      }
      else
      {
        *(_QWORD *)(v7 + 24) = v11;
      }
    }
  }
  else
  {
    v9[0] = a1[1];
    v9[1] = &v11;
    v9[2] = v5;
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_1e3049a001acea43e056f4d6d0c9d1b2___(
      (__int64)v5,
      a1[2],
      v11,
      *(_QWORD *)a1[3],
      (__int64)v9);
  }
  return 1;
}
