/*
 * XREFs of LockVerifierSection
 * Callers:
 *     FxInitialize
 *     FxLibraryCommonRegisterClient
 * Callees:
 *     WPP_IFR_SF_dZq
 */

void __fastcall LockVerifierSection(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        const _UNICODE_STRING *RegistryPath,
        unsigned int a3)
{
  int v5; // ebx
  unsigned __int8 v6; // dl
  unsigned int v7; // r8d
  const _GUID *v8; // [rsp+20h] [rbp-28h]

  v5 = _InterlockedIncrement(&FxLibraryGlobals.VerifierSectionHandleRefCount);
  if ( FxLibraryGlobals.VerifierSectionHandle )
  {
    MmLockPagableSectionByHandle(FxLibraryGlobals.VerifierSectionHandle);
    WPP_IFR_SF_dZq(FxDriverGlobals, v6, v7, 0xBu, v8, v5, RegistryPath, FxDriverGlobals);
  }
  else
  {
    WPP_IFR_SF_dZq(FxDriverGlobals, (unsigned __int8)RegistryPath, a3, 0xAu, v8, v5, RegistryPath, FxDriverGlobals);
    FxLibraryGlobals.VerifierSectionHandle = MmLockPagableDataSection(VerifierPageLockHandle);
  }
}
