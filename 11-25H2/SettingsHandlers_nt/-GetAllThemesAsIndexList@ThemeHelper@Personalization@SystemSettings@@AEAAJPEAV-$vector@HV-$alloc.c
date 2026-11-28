/*
 * XREFs of ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180042864
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18016825C (-AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserv.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x18016739C (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  int *v10; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v13; // [rsp+40h] [rbp+20h] BYREF
  int v14; // [rsp+50h] [rbp+30h] BYREF
  int v15; // [rsp+58h] [rbp+38h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 272);
  v15 = 0;
  v13 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 104LL))(v4, &v13) < 0 )
    v13 = -1;
  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 64LL))(*(_QWORD *)(a1 + 272), &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = 0;
    if ( v15 > 0 )
    {
      v9 = 0;
      do
      {
        if ( v9 != v13 )
        {
          v10 = *(int **)(a2 + 8);
          if ( v10 == *(int **)(a2 + 16) )
          {
            std::vector<int>::_Emplace_reallocate<int>(a2, v10, &v14);
            v3 = v14;
          }
          else
          {
            *v10 = v3;
            *(_QWORD *)(a2 + 8) += 4LL;
          }
        }
        v9 = ++v3;
        v14 = v3;
      }
      while ( v3 < v15 );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6,
      savedregs);
    return v7;
  }
}
