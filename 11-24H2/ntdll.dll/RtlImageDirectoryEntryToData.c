/*
 * XREFs of RtlImageDirectoryEntryToData
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrEnumResources
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpAccessResourceData
 *     LdrpCfgProcessLoadConfig
 *     LdrpCorFixupImage
 *     LdrpCorValidateImage
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpEnclaveAddForwarderModules
 *     LdrpFindDelayloadedMethod
 *     LdrpGetDelayloadDescriptor
 *     LdrpHandleTlsData
 *     LdrpInitializeProcess
 *     LdrpInitializeTls
 *     LdrpMapAndSnapDependency
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpProcessMachineMismatch
 *     LdrpRelocateImage
 *     LdrpSnapKernelBaseExtensions
 *     LdrRelocateImageWithBias
 *     LdrVerifyImageMatchesChecksumEx
 *     RtlFindExportedRoutineByName
 *     RtlGuardCheckExceptionHandler
 *     RtlInsertInvertedFunctionTable
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlImageNtHeaderEx
 */

PVOID RtlImageDirectoryEntryToData(PVOID BaseOfImage, BOOLEAN MappedAsImage, USHORT DirectoryEntry, PULONG Size)
{
  void *v4; // rbx
  __int64 v5; // r14
  BOOLEAN v6; // bp
  char *v8; // rdi
  char *v9; // rsi
  bool v10; // zf
  BOOLEAN v11; // cl
  NTSTATUS v12; // eax
  PIMAGE_NT_HEADERS v13; // rcx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rdx
  __int64 v17; // r10
  unsigned int v18; // r8d
  unsigned int *v19; // rdx
  __int64 v20; // r9
  int v21; // ecx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = DirectoryEntry;
  v6 = MappedAsImage;
  OutHeaders = 0LL;
  v8 = (char *)BaseOfImage;
  v9 = 0LL;
  if ( ((unsigned __int8)BaseOfImage & 3) != 0 )
  {
    v8 = (char *)((unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v10 = ((unsigned __int8)BaseOfImage & 1) == 0;
    v11 = 0;
    if ( v10 )
    {
      v11 = MappedAsImage;
    }
    v6 = v11;
  }
  v12 = RtlImageNtHeaderEx(1u, v8, 0LL, &OutHeaders);
  v13 = OutHeaders;
  if ( !OutHeaders )
  {
    goto LABEL_13;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    if ( (unsigned int)v5 < HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
    {
      v17 = *((unsigned int *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v5);
      if ( !(_DWORD)v17 )
      {
        goto LABEL_27;
      }
      *Size = *((_DWORD *)&OutHeaders->OptionalHeader.SizeOfHeapCommit + 2 * v5 + 1);
      if ( v6 || (unsigned int)v17 < v13->OptionalHeader.SizeOfHeaders )
      {
        v9 = &v8[v17];
        v12 = 0;
        goto LABEL_13;
      }
      v18 = 0;
      v19 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + v13->FileHeader.SizeOfOptionalHeader);
      while ( v18 < OutHeaders->FileHeader.NumberOfSections )
      {
        v20 = v19[3];
        if ( (unsigned int)v17 >= (unsigned int)v20 && (unsigned int)v17 < (unsigned int)v20 + v19[4] )
        {
          v9 = &v8[v19[5] - v20 + v17];
          if ( v9 )
          {
            goto LABEL_12;
          }
          break;
        }
        v19 += 10;
        ++v18;
      }
    }
LABEL_26:
    v12 = STATUS_INVALID_PARAMETER;
    goto LABEL_13;
  }
  if ( Magic != 523 || (unsigned int)v5 >= OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    goto LABEL_26;
  }
  VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[v5].VirtualAddress;
  if ( !(_DWORD)VirtualAddress )
  {
LABEL_27:
    v12 = STATUS_NOT_IMPLEMENTED;
    goto LABEL_13;
  }
  *Size = OutHeaders->OptionalHeader.DataDirectory[v5].Size;
  if ( v6 || (unsigned int)VirtualAddress < v13->OptionalHeader.SizeOfHeaders )
  {
    v9 = &v8[VirtualAddress];
LABEL_12:
    v12 = 0;
  }
  else
  {
    v9 = (char *)RtlAddressInSectionTable(v13, v8, VirtualAddress);
    v21 = 0;
    if ( !v9 )
    {
      v21 = -1073741811;
    }
    v12 = v21;
  }
LABEL_13:
  if ( v12 >= 0 )
  {
    return v9;
  }
  return v4;
}
