/*
 * XREFs of GetStagedPackageOrigin @ 0x18004A830
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x180157690 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_180157690.c)
 *     _lambda_289659d6286f51cdad0570fc9f7fae54_::operator() @ 0x180157CB0 (_lambda_289659d6286f51cdad0570fc9f7fae54_--operator().c)
 *     GetStagedPackageOrigin2 @ 0x180157E60 (GetStagedPackageOrigin2.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  int StagedPackageOrigin2; // eax
  LONG v3; // ebx
  bool v4; // zf
  PackageOrigin v6; // ecx
  int v7; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  PCWSTR v10; // [rsp+40h] [rbp+10h] BYREF
  PackageOrigin *v11; // [rsp+48h] [rbp+18h] BYREF
  PackageOrigin v12; // [rsp+50h] [rbp+20h] BYREF

  v11 = origin;
  v10 = packageFullName;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl) )
  {
    if ( !v10 || !v11 )
      return 87;
    v8[0] = &v10;
    v8[1] = &v11;
    v7 = lambda_289659d6286f51cdad0570fc9f7fae54_::operator()(v8);
    v3 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x219,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
        (const char *)(unsigned int)v7,
        v8[0]);
      v4 = (v3 & 0x1FFF0000) == 458752;
      goto LABEL_4;
    }
    return 0;
  }
  v12 = PackageOrigin_Unknown;
  StagedPackageOrigin2 = GetStagedPackageOrigin2(v10, &v12);
  v3 = StagedPackageOrigin2;
  if ( StagedPackageOrigin2 >= 0 )
  {
    v6 = v12;
    if ( v12 == (PackageOrigin_LineOfBusiness|PackageOrigin_Unsigned) )
      v6 = PackageOrigin_Unknown;
    *v11 = v6;
    return 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1F3,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
    (const char *)(unsigned int)StagedPackageOrigin2,
    v8[0]);
  v4 = (v3 & 0x1FFF0000) == 458752;
LABEL_4:
  if ( v4 )
    return (unsigned __int16)v3;
  return v3;
}
