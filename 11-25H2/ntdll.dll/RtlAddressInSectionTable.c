/*
 * XREFs of RtlAddressInSectionTable
 * Callers:
 *     ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA32@@K$0IAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 *     ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA64@@_K$0?IAAAAAAAAAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 *     EtwpProviderArrivalCallback
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpCompleteMapModule
 *     LdrpResolveProcedureAddress
 *     LdrpSearchResourceSection_U
 *     LdrpSnapModule
 *     RtlComputeImportTableHash
 *     RtlGetImageFileMachines
 *     RtlImageDirectoryEntryToData
 *     RtlpxLookupFunctionTable
 * Callees:
 *     <none>
 */

PVOID RtlAddressInSectionTable(PIMAGE_NT_HEADERS NtHeaders, PVOID BaseOfImage, ULONG VirtualAddress)
{
  unsigned int *v3; // r10
  unsigned int i; // r9d
  __int64 v5; // rax

  v3 = (unsigned int *)((char *)&NtHeaders->OptionalHeader.Magic + NtHeaders->FileHeader.SizeOfOptionalHeader);
  for ( i = 0; i < NtHeaders->FileHeader.NumberOfSections; ++i )
  {
    v5 = v3[3];
    if ( VirtualAddress >= (unsigned int)v5 && VirtualAddress < (unsigned int)v5 + v3[4] )
    {
      return (char *)BaseOfImage + v3[5] - v5 + VirtualAddress;
    }
    v3 += 10;
  }
  return 0LL;
}
