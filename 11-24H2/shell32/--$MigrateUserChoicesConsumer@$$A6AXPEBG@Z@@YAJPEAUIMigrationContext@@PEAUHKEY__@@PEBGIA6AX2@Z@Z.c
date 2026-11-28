/*
 * XREFs of ??$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z @ 0x1805DF38C
 * Callers:
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z @ 0x1805E19A0 (-MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV-$tip_test@V-$merged_data@U_tip_HashR.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z @ 0x1805DF44C (--$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6.c)
 *     ?GetMigrationBaselineSubKey@@YAPEBGXZ @ 0x1805E155C (-GetMigrationBaselineSubKey@@YAPEBGXZ.c)
 */

__int64 __fastcall MigrateUserChoicesConsumer<void (unsigned short const *)>(__int64 a1, __int64 a2, int a3, int a4)
{
  const unsigned __int16 *MigrationBaselineSubKey; // rbp
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // edi
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  MigrationBaselineSubKey = GetMigrationBaselineSubKey();
  v9 = MigrateUserChoicesConsumerAtKey<void (unsigned short const *)>(
         v8,
         v7,
         (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
         a3,
         (__int64)MigrationBaselineSubKey,
         a4);
  v12 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x731,
      (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v9);
  v13 = MigrateUserChoicesConsumerAtKey<void (unsigned short const *)>(
          v11,
          v10,
          (unsigned int)L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations",
          a3,
          (__int64)MigrationBaselineSubKey,
          a4);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x735,
      (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v13);
  if ( v12 < 0 )
    return (unsigned int)v12;
  return v14;
}
