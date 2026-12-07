/*
 * XREFs of LdrpUnmapModule
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadEnclaveModule
 *     LdrpResolveProcedureAddress
 *     LdrpUnloadNode
 * Callees:
 *     NtUnmapViewOfSection
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 *     RtlRemoveInvertedFunctionTable
 */

NTSTATUS __fastcall LdrpUnmapModule(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  NTSTATUS result; // eax

  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x200) != 0 )
    {
      RtlRemoveInvertedFunctionTable(v3);
    }
    if ( (*(_DWORD *)(a1 + 104) & 0x200000) != 0 )
    {
      RtlpInsertOrRemoveScpCfgFunctionTable(*(char **)(a1 + 48), a2, 0);
    }
    result = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(PVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return result;
}
