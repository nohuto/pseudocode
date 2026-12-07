/*
 * XREFs of ??$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z
 * Callers:
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMigrationBaselineSubKey@@YAPEBGXZ
 */

__int64 __fastcall MigrateUserChoicesConsumer<void (unsigned short const *)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  const unsigned __int16 *MigrationBaselineSubKey; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  MigrationBaselineSubKey = GetMigrationBaselineSubKey();
  v9 = MigrateUserChoicesConsumerAtKey<void (unsigned short const *)>(
         v8,
         v7,
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
         a3,
         (__int64)MigrationBaselineSubKey,
         a4);
  v12 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1841LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v9);
  }
  v13 = MigrateUserChoicesConsumerAtKey<void (unsigned short const *)>(
          v11,
          v10,
          (__int64)L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations",
          a3,
          (__int64)MigrationBaselineSubKey,
          a4);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1845LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v13);
  }
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  return v14;
}
