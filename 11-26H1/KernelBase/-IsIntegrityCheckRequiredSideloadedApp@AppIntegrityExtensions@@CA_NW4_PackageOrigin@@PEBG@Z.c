/*
 * XREFs of ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z @ 0x18012ABD4
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     GetPackageStatus @ 0x1800FF2C0 (GetPackageStatus.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18010D89C (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180148BE0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(
        int a1,
        ARI::Internal *a2,
        unsigned int *a3)
{
  unsigned int PackageStatus; // eax
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)(a1 - 5) > 1 )
    return 0;
  v8 = 0;
  PackageStatus = GetPackageStatus(a2, (unsigned __int16 *)&v8, a3);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x3DE,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)PackageStatus,
      v6);
    goto LABEL_5;
  }
  if ( (v8 & 0x20000) == 0 )
  {
LABEL_5:
    LOBYTE(v8) = 0;
    if ( (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
                (const unsigned __int16 *)a2,
                (bool *)&v8) >= 0 )
      return (_BYTE)v8 != 0;
    return 0;
  }
  return 1;
}
