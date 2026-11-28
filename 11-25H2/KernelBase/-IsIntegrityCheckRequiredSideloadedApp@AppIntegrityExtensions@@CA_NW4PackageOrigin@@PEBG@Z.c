/*
 * XREFs of ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180109094
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002A3E4 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18013FD3C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(
        enum PackageOrigin a1,
        ARI::Internal *a2,
        unsigned int *a3)
{
  unsigned int Status; // eax
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)(a1 - 5) > 1 )
    return 0;
  v8 = 0;
  if ( !a2 || !*(_WORD *)a2 )
  {
    Status = 87;
    goto LABEL_8;
  }
  Status = ARI::Internal::GetStatus(a2, (unsigned __int16 *)&v8, a3);
  if ( Status )
  {
LABEL_8:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x3DE,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)Status,
      v6);
    goto LABEL_9;
  }
  if ( (v8 & 0x20000) != 0 )
    return 1;
LABEL_9:
  LOBYTE(v8) = 0;
  if ( (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
              (const unsigned __int16 *)a2,
              (bool *)&v8) < 0 )
    return 0;
  return (_BYTE)v8 != 0;
}
