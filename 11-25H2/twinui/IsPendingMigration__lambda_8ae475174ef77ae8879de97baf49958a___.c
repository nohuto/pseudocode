/*
 * XREFs of IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369568
 * Callers:
 *     _SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036ABC4 (_SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x18036DAC8 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180369678 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z @ 0x18036CEF0 (-ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ @ 0x18036DF34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_18036DF34.c)
 *     ?getAssociationsHashVersion@@YAKXZ @ 0x18036E764 (-getAssociationsHashVersion@@YAKXZ.c)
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
    return 2147500035LL;
  v11 = 0;
  *(_BYTE *)a2 = 0;
  v6 = ReadSystemDataRegistryDWORDForUser(a1, a2, a3, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
      AssociationsHashVersion = getAssociationsHashVersion();
    else
      AssociationsHashVersion = 1;
    v9 = v11;
    if ( v11 == AssociationsHashVersion )
    {
      *(_BYTE *)a2 = 0;
    }
    else
    {
      *(_BYTE *)a2 = 1;
      LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        a3,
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
      (void *)0x1ED,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
