/*
 * XREFs of ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(
        SystemSettings::Personalization::ThemeHelper *a1,
        __int64 a2)
{
  int v3; // ebx
  int CustomThemeId; // esi
  __int64 v6; // rdx
  int v8; // eax
  int *v9; // rdx
  int v10[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v13 = 0;
  v10[0] = 0;
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(a1, v10);
  if ( CustomThemeId < 0 )
  {
    v6 = 262LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CustomThemeId);
    return (unsigned int)CustomThemeId;
  }
  CustomThemeId = (*(__int64 (__fastcall **)(_QWORD *, int *))(**((_QWORD **)a1 + 34) + 64LL))(
                    *((_QWORD **)a1 + 34),
                    &v13);
  if ( CustomThemeId < 0 )
  {
    v6 = 263LL;
    goto LABEL_3;
  }
  v12 = 0;
  if ( v13 > 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 != v10[0] )
      {
        v9 = *(int **)(a2 + 8);
        if ( v9 == *(int **)(a2 + 16) )
        {
          std::vector<int>::_Emplace_reallocate<int>((void **)a2, (__int64)v9, &v12);
          v3 = v12;
        }
        else
        {
          *v9 = v3;
          *(_QWORD *)(a2 + 8) += 4LL;
        }
      }
      v8 = ++v3;
      v12 = v3;
    }
    while ( v3 < v13 );
  }
  return 0LL;
}
