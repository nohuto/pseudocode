/*
 * XREFs of IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     _SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ
 *     ?getAssociationsHashVersion@@YAKXZ
 *     ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 */

__int64 __fastcall IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a_(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int AssociationsHashVersion; // eax
  __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 2147500035LL;
  }
  v11 = 0;
  *(_BYTE *)a2 = 0;
  v6 = ReadSystemDataRegistryDWORDForUser(a1, a2, a3, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    {
      AssociationsHashVersion = getAssociationsHashVersion();
    }
    else
    {
      AssociationsHashVersion = 1;
    }
    v9 = v11;
    if ( v11 == AssociationsHashVersion )
    {
      *(_BYTE *)a2 = 0;
    }
    else
    {
      *(_BYTE *)a2 = 1;
      LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        (__int64)a3,
        L"Pending Hash rotation migration, current: {}, target: {}",
        v9,
        AssociationsHashVersion);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      493LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
