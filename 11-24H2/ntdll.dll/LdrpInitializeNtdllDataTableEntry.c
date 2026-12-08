/*
 * XREFs of LdrpInitializeNtdllDataTableEntry
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpAllocateModuleEntry
 *     LdrpFreeUnicodeString
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndex
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     LdrpProcessMappedModule
 *     LdrpRecordModuleDependency
 *     LdrpResolvePatchDllName
 *     memset$thunk$772440563353939046
 *     RtlAppendUnicodeStringToString
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpInitializeNtdllDataTableEntry(PVOID BaseOfImage, __int64 *a2, __int64 a3, _OWORD *a4)
{
  char *ModuleEntry; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // edi
  char ReturnLength; // [rsp+28h] [rbp-270h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-268h] BYREF
  ULONG_PTR v15; // [rsp+38h] [rbp-260h] BYREF
  _BYTE MemoryInformation[16]; // [rsp+40h] [rbp-258h] BYREF
  _WORD Src[264]; // [rsp+50h] [rbp-248h] BYREF

  OutHeaders = 0LL;
  memset_thunk_772440563353939046(MemoryInformation, 0, 0x218uLL);
  v15 = 0LL;
  RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, &OutHeaders);
  ModuleEntry = LdrpAllocateModuleEntry(0LL);
  v9 = (__int64)ModuleEntry;
  if ( !ModuleEntry )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      5084LL,
      "LdrpInitializeNtdllDataTableEntry",
      0,
      "Allocating a data table entry for the system DLL failed\n",
      ReturnLength);
    return (unsigned int)-1073741801;
  }
  *(_DWORD *)(*((_QWORD *)ModuleEntry + 19) + 24LL) = -1;
  *(_WORD *)(**((_QWORD **)ModuleEntry + 19) - 52LL) = -1;
  *((_DWORD *)ModuleEntry + 26) |= 0x204u;
  if ( !a3 )
  {
    *((_QWORD *)ModuleEntry + 31) -= LdrSystemDllInitBlock.SystemDllNativeRelocation;
  }
  if ( a4 )
  {
    v10 = (__int64)(ModuleEntry + 72);
    *(_OWORD *)(ModuleEntry + 72) = *a4;
    RtlAppendUnicodeStringToString((PUNICODE_STRING)(ModuleEntry + 72), &NtDllName);
    *(UNICODE_STRING *)(v9 + 88) = NtDllName;
  }
  else
  {
    v11 = ZwQueryVirtualMemory(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            *(PVOID *)LdrpNtdllHotPatchContext,
            MemoryMappedFilenameInformation,
            MemoryInformation,
            0x218uLL,
            &v15);
    if ( v11 < 0 )
    {
      goto LABEL_11;
    }
    v10 = v9 + 72;
    v11 = LdrpResolvePatchDllName(Src, v9 + 88, v9 + 72);
    if ( v11 < 0 )
    {
      goto LABEL_11;
    }
  }
  *(_QWORD *)(v9 + 48) = BaseOfImage;
  if ( a3 )
  {
    *(_DWORD *)(v9 + 268) = 9;
  }
  LdrpInsertDataTableEntry(v9);
  LdrpLogDllState(*(_QWORD *)(v9 + 48), v10, 0x14A5u);
  LdrpInsertModuleToIndex(v9, OutHeaders);
  LODWORD(OutHeaders) = LdrpProcessMappedModule(v9, 0, 1);
  v11 = (int)OutHeaders;
  if ( (int)OutHeaders >= 0 )
  {
    LdrpLogDllState(*(_QWORD *)(v9 + 48), v10, 0x14AEu);
    if ( a3 )
    {
      LdrpRecordModuleDependency(LdrpNtDllDataTableEntry, v9, 0LL, &OutHeaders);
      v11 = (int)OutHeaders;
      if ( (int)OutHeaders < 0 )
      {
        goto LABEL_17;
      }
      *(_QWORD *)(v9 + 184) = *(_QWORD *)(a3 + 48);
      *(_DWORD *)(a3 + 304) = 3;
      *(_QWORD *)(a3 + 296) = *(_QWORD *)(v9 + 48);
      *(_DWORD *)(v9 + 304) = 2;
    }
    *(_DWORD *)(*(_QWORD *)(v9 + 152) + 56LL) = 9;
    *a2 = v9;
  }
LABEL_11:
  if ( v11 < 0 )
  {
LABEL_17:
    LdrpFreeUnicodeString(v9 + 72);
  }
  return (unsigned int)v11;
}
