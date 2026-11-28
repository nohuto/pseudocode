/*
 * XREFs of IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805D49BC
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805D98D8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z @ 0x1805481CC (-ReadSystemDataRegistryDWORDForUser@@YAJPEBG00PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ @ 0x180549A60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_180549A60.c)
 *     ?getAssociationsHashVersion@@YAKXZ @ 0x180549DF8 (-getAssociationsHashVersion@@YAKXZ.c)
 *     LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805D4A88 (LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___.c)
 */

__int64 __fastcall IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd_(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int AssociationsHashVersion; // eax
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
    return 2147500035LL;
  v10 = 0;
  *(_BYTE *)a2 = 0;
  v6 = ReadSystemDataRegistryDWORDForUser(a1, a2, a3, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
      AssociationsHashVersion = getAssociationsHashVersion();
    else
      AssociationsHashVersion = 1;
    v9 = v10;
    if ( v10 == AssociationsHashVersion )
    {
      *(_BYTE *)a2 = 0;
    }
    else
    {
      *(_BYTE *)a2 = 1;
      LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd_(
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
      (int)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
