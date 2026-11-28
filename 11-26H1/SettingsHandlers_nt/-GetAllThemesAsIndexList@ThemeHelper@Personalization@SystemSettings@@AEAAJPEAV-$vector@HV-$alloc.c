/*
 * XREFs of ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18010E728
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18010D24C (-AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserv.c)
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x18010D4D8 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1800770E0 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18010F214 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(
        SystemSettings::Personalization::ThemeHelper *a1,
        _QWORD *a2)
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
      (void *)v6,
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
        v9 = (int *)a2[1];
        if ( v9 == (int *)a2[2] )
        {
          std::vector<int>::_Emplace_reallocate<int>(a2, (__int64)v9, &v12);
          v3 = v12;
        }
        else
        {
          *v9 = v3;
          a2[1] += 4LL;
        }
      }
      v8 = ++v3;
      v12 = v3;
    }
    while ( v3 < v13 );
  }
  return 0LL;
}
