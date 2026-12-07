/*
 * XREFs of ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z
 * Callers:
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::ReadMigrationMarkerFromUserKey
 */

__int64 __fastcall AppDefaults::HashRotationV2::ReadMigrationStateFromUserKey(
        HKEY hkey,
        int *a2,
        enum AppDefaults::HashRotationV2::MarkerState *a3,
        unsigned int *a4)
{
  const char *v6; // r9
  int v7; // edi
  __int64 v8; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v12; // [rsp+40h] [rbp+8h] BYREF
  enum AppDefaults::HashRotationV2::MarkerState *v13; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( !hkey )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      109LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      v6);
  }
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      110LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      v6);
  }
  *a2 = 0;
  v12 = 0;
  v7 = anonymous_namespace_::ReadMigrationMarkerFromUserKey(hkey, L"ConsumerMigrated", &v12, &v13);
  if ( v7 < 0 )
  {
    v8 = 120LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  LOBYTE(v13) = 0;
  v7 = anonymous_namespace_::ReadMigrationMarkerFromUserKey(hkey, L"EnterpriseMigrated", (bool *)&v13, &v14);
  if ( v7 < 0 )
  {
    v8 = 124LL;
    goto LABEL_5;
  }
  if ( !v12 )
  {
    if ( !(_BYTE)v13 )
    {
      v10 = 3;
      goto LABEL_16;
    }
LABEL_12:
    if ( v12 )
    {
      v10 = 4;
    }
    else
    {
      v10 = 2;
    }
    goto LABEL_16;
  }
  if ( (_BYTE)v13 )
  {
    goto LABEL_12;
  }
  v10 = 1;
LABEL_16:
  *a2 = v10;
  return 0LL;
}
