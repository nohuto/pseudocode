/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  int AppToolsIdCollection; // eax
  unsigned int v6; // ebx
  _DWORD *v8; // r8
  __int64 i; // r9
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 1;
  v10 = 0LL;
  v11 = 0LL;
  AppToolsIdCollection = AppCustomizedMenuMap::GetAppToolsIdCollection(
                           (RTL_SRWLOCK *)(a1 + 24),
                           *(_QWORD *)(a1 + 344),
                           (void **)&v10);
  v6 = AppToolsIdCollection;
  if ( AppToolsIdCollection >= 0 )
  {
    v8 = (_DWORD *)v10;
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3) == (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 2 )
    {
      *a3 = 0;
      for ( i = 0LL; (unsigned int)i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a2[1] - *a2) >> 3); i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(168LL * (unsigned int)i + *a2) != v8[i] )
        {
          *a3 = 1;
          break;
        }
      }
    }
    if ( v8 )
    {
      std::_Deallocate<16,0>(v8, (struct std::nothrow_t *)((v11 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFFCuLL));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AppToolsIdCollection);
    if ( (_QWORD)v10 )
    {
      std::_Deallocate<16,0>((void *)v10, (struct std::nothrow_t *)((v11 - v10) & 0xFFFFFFFFFFFFFFFCuLL));
    }
    return v6;
  }
}
