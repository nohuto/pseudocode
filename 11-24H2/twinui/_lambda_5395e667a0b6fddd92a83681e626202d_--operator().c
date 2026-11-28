/*
 * XREFs of _lambda_5395e667a0b6fddd92a83681e626202d_::operator() @ 0x18022DB50
 * Callers:
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x180233710 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x1800C2E10 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18022D004 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180233C84 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

__int64 __fastcall lambda_5395e667a0b6fddd92a83681e626202d_::operator()(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE **v2; // rsi
  CInputDialExperienceManager **v3; // rdi
  __int64 v4; // r14
  const char *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  _BYTE **v14; // [rsp+70h] [rbp+18h]
  CInputDialExperienceManager **v15; // [rsp+78h] [rbp+20h]

  try
  {
    v1 = a1;
    v13 = **(_QWORD **)a1;
    v2 = (_BYTE **)(a1 + 8);
    v14 = (_BYTE **)(a1 + 8);
    v3 = (CInputDialExperienceManager **)(a1 + 16);
    v15 = (CInputDialExperienceManager **)(a1 + 16);
    if ( **(_BYTE **)(a1 + 8) )
    {
      v4 = **(_QWORD **)(a1 + 24);
      *(_QWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned __int64>::_Try_emplace<HWND__ * const &,>(
                               (__int64 *)*v3 + 74,
                               (__int64)&v9,
                               &v13)
                + 40LL) = v4;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        (char *)*v3 + 592,
        &v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1D2,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5);
    v1 = a1;
    v2 = v14;
    v3 = v15;
  }
  v6 = CInputDialExperienceManager::HandleSuppressMenuEvent(*v3, **v2 != 0, **(HWND **)(v1 + 24));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
