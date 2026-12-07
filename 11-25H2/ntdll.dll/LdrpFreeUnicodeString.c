/*
 * XREFs of LdrpFreeUnicodeString
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpAppCompatRedirect
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpMapDllSearchPath
 *     LdrpResolveProcedureAddress
 * Callees:
 *     RtlpSysVolFree
 */

LOGICAL __fastcall LdrpFreeUnicodeString(__int64 a1)
{
  void *v2; // rcx
  LOGICAL result; // eax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    result = RtlpSysVolFree(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
