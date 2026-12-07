/*
 * XREFs of LdrpMapDllWithSectionHandle
 * Callers:
 *     LdrpLoadKnownDll
 *     LdrpMapDllNtFileName
 *     LdrpMapDllPatchImage
 * Callees:
 *     __security_check_cookie
 *     LdrpCompleteMapModule
 *     LdrpCorProcessImports
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByMappingLockHeld
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpHashUnicodeString
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndexLockHeld
 *     LdrpLoadContextReplaceModule
 *     LdrpLogDllState
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogNewDllLoad
 *     LdrpMapAndSnapDependency
 *     LdrpMinimalMapModule
 *     LdrpProcessMappedModule
 *     LdrpResolvePatchDllName
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlImageNtHeaderEx
 *     RtlReleaseSRWLockExclusive
 *     ZwQueryVirtualMemory
 */

int __fastcall LdrpMapDllWithSectionHandle(__int64 a1, void *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  ULONG64 v7; // r8
  int v8; // ebp
  __int64 v9; // rsi
  int v10; // r8d
  unsigned __int16 *v11; // rdx
  int LoadedDllByNameLockHeld; // eax
  PIMAGE_NT_HEADERS v13; // r15
  void *v14; // rcx
  char *v15; // r14
  __int64 v16; // r8
  int result; // eax
  PIMAGE_NT_HEADERS v18; // rcx
  __int64 v19; // rax
  bool v20; // dl
  int v21; // r8d
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-278h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-270h] BYREF
  unsigned int v24[2]; // [rsp+40h] [rbp-268h] BYREF
  ULONG_PTR ReturnLength; // [rsp+48h] [rbp-260h] BYREF
  _BYTE MemoryInformation[16]; // [rsp+50h] [rbp-258h] BYREF
  _WORD Src[264]; // [rsp+60h] [rbp-248h] BYREF

  OutHeaders = 0LL;
  ReturnLength = 0LL;
  memset_thunk_772440563353939046(MemoryInformation, 0, 0x218uLL);
  v4 = LdrpMinimalMapModule(a1, a2);
  v5 = v4;
  if ( v4 == 1073741838 || v4 < 0 )
  {
    return v5;
  }
  v6 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(v6 + 268) != 9 )
  {
LABEL_4:
    v7 = *(_QWORD *)(a1 + 168);
    v8 = v5;
    v9 = *(_QWORD *)(a1 + 56);
    BaseAddress = 0LL;
    v5 = RtlImageNtHeaderEx(0, *(PVOID *)(v9 + 48), v7, &OutHeaders);
    if ( v5 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x800000) != 0 )
      {
        v18 = OutHeaders;
        v8 = 0;
        *(_DWORD *)(v9 + 128) = OutHeaders->FileHeader.TimeDateStamp;
        *(_DWORD *)(v9 + 288) = v18->OptionalHeader.CheckSum;
        *(_DWORD *)(v9 + 64) = v18->OptionalHeader.SizeOfImage;
      }
      else
      {
        RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
        v10 = *(_DWORD *)(a1 + 32);
        v11 = 0LL;
        if ( (v10 & 0x20) == 0 )
        {
          v11 = (unsigned __int16 *)(v9 + 72);
        }
        LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(
                                    (unsigned __int16 *)(v9 + 88),
                                    v11,
                                    v10,
                                    (volatile signed __int32 **)&BaseAddress,
                                    *(_DWORD *)(v9 + 264));
        v13 = OutHeaders;
        if ( LoadedDllByNameLockHeld == -1073741515 )
        {
          v14 = *(void **)(v9 + 48);
          v24[0] = OutHeaders->FileHeader.TimeDateStamp;
          v24[1] = OutHeaders->OptionalHeader.SizeOfImage;
          LdrpFindLoadedDllByMappingLockHeld(v14, OutHeaders, v24, (volatile signed __int32 **)&BaseAddress);
        }
        v15 = (char *)BaseAddress;
        if ( !BaseAddress )
        {
          LdrpInsertDataTableEntry(v9);
          LdrpInsertModuleToIndexLockHeld(v9, v13);
        }
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        if ( v15 )
        {
          v16 = *(_QWORD *)(a1 + 56);
          if ( *(_DWORD *)(v16 + 268) != 9 || *((_DWORD *)v15 + 67) == 9 )
          {
            LdrpLoadContextReplaceModule(a1, (__int64)v15);
          }
          else
          {
            v5 = -1073740608;
            LdrpLogEtwHotPatchStatus(
              (unsigned __int16 *)(LdrpImageEntry + 88),
              *(_QWORD *)(a1 + 48),
              (unsigned __int16 *)(v16 + 72),
              -1073740608,
              3);
            LdrpDereferenceModule(v15);
          }
          return v5;
        }
      }
      if ( LdrpDllNotificationLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
      {
        return -1073741275;
      }
      else
      {
        v5 = LdrpCompleteMapModule(a1, (__int64)OutHeaders, v8);
        if ( v5 >= 0 )
        {
          v5 = LdrpProcessMappedModule(v9, *(_DWORD *)(a1 + 32), 1);
          if ( v5 >= 0 )
          {
            LdrpLogNewDllLoad(*(_QWORD *)(a1 + 48), v9);
            v19 = *(_QWORD *)(a1 + 48);
            if ( v19 )
            {
              *(_QWORD *)(v9 + 184) = *(_QWORD *)(v19 + 48);
            }
            v20 = 0;
            if ( *(_DWORD *)(v9 + 268) == 9 && LdrpImageEntry )
            {
              v20 = *(_QWORD *)(v9 + 184) == *(_QWORD *)(LdrpImageEntry + 48);
            }
            v21 = *(_DWORD *)(v9 + 104);
            if ( (*(_DWORD *)(a1 + 32) & 0x800000) != 0 || (v21 & 4) != 0 || v20 )
            {
              if ( (v21 & 0x1000000) != 0 )
              {
                return LdrpCorProcessImports(v9);
              }
              else
              {
                LdrpMapAndSnapDependency(a1);
                return **(_DWORD **)(a1 + 40);
              }
            }
            else
            {
              LdrpLogDllState(*(_QWORD *)(v9 + 48), v9 + 72, 0x14AEu);
              v5 = 0;
              *(_DWORD *)(*(_QWORD *)(v9 + 152) + 56LL) = 9;
            }
          }
        }
      }
    }
    return v5;
  }
  result = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             *(PVOID *)(v6 + 48),
             MemoryMappedFilenameInformation,
             MemoryInformation,
             0x218uLL,
             &ReturnLength);
  if ( result >= 0 )
  {
    result = LdrpResolvePatchDllName(Src, *(_QWORD *)(a1 + 56) + 88LL, *(_QWORD *)(a1 + 56) + 72LL);
    v5 = result;
    if ( result >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 264LL) = LdrpHashUnicodeString((unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 88LL));
      goto LABEL_4;
    }
  }
  return result;
}
