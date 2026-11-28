/*
 * XREFs of ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z @ 0x180558648
 * Callers:
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180555544 (_SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     _anonymous_namespace_::QueryAndValidateUCCActiveChoice @ 0x1805EF78C (_anonymous_namespace_--QueryAndValidateUCCActiveChoice.c)
 *     _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded @ 0x1805F11E8 (_anonymous_namespace_--ReportDataCompareTelemetryIfNeeded.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState @ 0x1805F8890 (AppDefaults--HashRotationV2--_anonymous_namespace_--ReadMigrationState.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::ReadMigrationMarkerFromUserKey @ 0x1805584EC (_anonymous_namespace_--ReadMigrationMarkerFromUserKey.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall AppDefaults::HashRotationV2::ReadMigrationStateFromUserKey(
        HKEY hkey,
        int *a2,
        enum AppDefaults::HashRotationV2::MarkerState *a3,
        unsigned int *a4)
{
  const char *v7; // r9
  int v8; // esi
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-10h] BYREF
  _DWORD v14[3]; // [rsp+24h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  bool v16; // [rsp+50h] [rbp+20h] BYREF
  bool v17; // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( !hkey )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      109LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      v7);
  if ( !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      110LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      v7);
  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v13 = 0;
  v17 = 0;
  v8 = anonymous_namespace_::ReadMigrationMarkerFromUserKey(hkey, L"ConsumerMigrated", &v17, &v13);
  if ( v8 < 0 )
  {
    v9 = 120LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v14[0] = 0;
  v16 = 0;
  v8 = anonymous_namespace_::ReadMigrationMarkerFromUserKey(hkey, L"EnterpriseMigrated", &v16, v14);
  if ( v8 < 0 )
  {
    v9 = 124LL;
    goto LABEL_7;
  }
  if ( v17 )
  {
    if ( !v16 )
    {
      *a2 = 1;
      if ( a3 )
      {
        v11 = v13;
LABEL_18:
        *(_DWORD *)a3 = v11;
        return 0LL;
      }
      return 0LL;
    }
  }
  else if ( !v16 )
  {
    v12 = 3;
    goto LABEL_21;
  }
  if ( v17 )
  {
    v12 = 4;
LABEL_21:
    *a2 = v12;
    return 0LL;
  }
  *a2 = 2;
  if ( a3 )
  {
    v11 = v14[0];
    goto LABEL_18;
  }
  return 0LL;
}
