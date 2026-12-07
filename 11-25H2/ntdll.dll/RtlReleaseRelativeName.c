/*
 * XREFs of RtlReleaseRelativeName
 * Callers:
 *     LdrpCnvrtShortToLongFileName
 *     LdrpMapResourceFile
 *     LdrpResMapFile
 *     RtlDoesFileExists_UstrEx
 *     RtlDosSearchPath_Ustr
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpMUIEnumerateFolder
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     NtClose
 *     RtlFreeHeap
 */

void RtlReleaseRelativeName(PRTL_RELATIVE_NAME_U RelativeName)
{
  PRTLP_CURDIR_REF CurDirRef; // rbx

  CurDirRef = RelativeName->CurDirRef;
  if ( CurDirRef )
  {
    if ( _InterlockedExchangeAdd(&CurDirRef->ReferenceCount, 0xFFFFFFFF) == 1 )
    {
      NtClose(CurDirRef->DirectoryHandle);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, CurDirRef);
    }
    RelativeName->CurDirRef = 0LL;
  }
}
