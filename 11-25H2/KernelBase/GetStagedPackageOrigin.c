/*
 * XREFs of GetStagedPackageOrigin @ 0x18002A320
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x18014F528 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_18014F528.c)
 *     _lambda_289659d6286f51cdad0570fc9f7fae54_::operator() @ 0x18014FB9C (_lambda_289659d6286f51cdad0570fc9f7fae54_--operator().c)
 *     GetStagedPackageOrigin2 @ 0x18014FD30 (GetStagedPackageOrigin2.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  LONG StagedPackageOrigin2; // ebx
  __int64 v3; // rdx
  PackageOrigin v5; // ecx
  _QWORD v6[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  PCWSTR v8; // [rsp+50h] [rbp+20h] BYREF
  PackageOrigin *v9; // [rsp+58h] [rbp+28h] BYREF
  PackageOrigin v10; // [rsp+60h] [rbp+30h] BYREF

  v9 = origin;
  v8 = packageFullName;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl) )
  {
    if ( !v8 || !v9 )
      return 87;
    v6[0] = &v8;
    v6[1] = &v9;
    StagedPackageOrigin2 = lambda_289659d6286f51cdad0570fc9f7fae54_::operator()(v6);
    if ( StagedPackageOrigin2 < 0 )
    {
      v3 = 537LL;
      goto LABEL_4;
    }
    return 0;
  }
  v10 = PackageOrigin_Unknown;
  StagedPackageOrigin2 = GetStagedPackageOrigin2(v8, &v10);
  if ( StagedPackageOrigin2 >= 0 )
  {
    v5 = v10;
    if ( v10 == (PackageOrigin_LineOfBusiness|PackageOrigin_Unsigned) )
      v5 = PackageOrigin_Unknown;
    *v9 = v5;
    return 0;
  }
  v3 = 499LL;
LABEL_4:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v3,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
    (const char *)(unsigned int)StagedPackageOrigin2,
    v6[0]);
  if ( (StagedPackageOrigin2 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)StagedPackageOrigin2;
  return StagedPackageOrigin2;
}
