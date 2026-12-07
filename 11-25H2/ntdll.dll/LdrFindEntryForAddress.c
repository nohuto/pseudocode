/*
 * XREFs of LdrFindEntryForAddress
 * Callers:
 *     LdrInitShimEngineDynamic
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpIsReparsePoint
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByAddress
 */

NTSTATUS LdrFindEntryForAddress(PVOID DllHandle, PLDR_DATA_TABLE_ENTRY *Entry)
{
  NTSTATUS LoadedDllByAddress; // ebx
  char *v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp+18h] BYREF

  BaseAddress = 0LL;
  if ( !DllHandle )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  LoadedDllByAddress = LdrpFindLoadedDllByAddress((unsigned __int64)DllHandle, (unsigned __int64 *)&BaseAddress, &v6);
  if ( LoadedDllByAddress >= 0 )
  {
    v4 = (char *)BaseAddress;
    *Entry = (PLDR_DATA_TABLE_ENTRY)BaseAddress;
    LdrpDereferenceModule(v4);
  }
  return LoadedDllByAddress;
}
