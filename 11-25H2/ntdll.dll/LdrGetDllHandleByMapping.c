/*
 * XREFs of LdrGetDllHandleByMapping
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFatalExceptionFilter
 *     LdrpFindLoadedDllByMappingLockHeld
 *     LdrpIncrementModuleLoadCount
 *     RtlAcquireSRWLockShared
 *     RtlImageNtHeaderEx
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrGetDllHandleByMapping(PVOID BaseAddress, PVOID *DllHandle)
{
  int v4; // edi
  NTSTATUS LoadedDllByMappingLockHeld; // ebx
  void *v6; // rbx
  char *v7; // rdx
  PVOID v8; // rdi
  unsigned int v10[8]; // [rsp+28h] [rbp-20h] BYREF
  void *Buf1; // [rsp+60h] [rbp+18h] BYREF
  PVOID BaseAddressa; // [rsp+68h] [rbp+20h] BYREF

  BaseAddressa = 0LL;
  v4 = 0;
  Buf1 = 0LL;
  LoadedDllByMappingLockHeld = RtlImageNtHeaderEx(1u, BaseAddress, 0LL, (PIMAGE_NT_HEADERS *)&Buf1);
  if ( LoadedDllByMappingLockHeld >= 0 )
  {
    *(_QWORD *)v10 = 0LL;
    v6 = Buf1;
    v10[0] = *((_DWORD *)Buf1 + 2);
    v10[1] = *((_DWORD *)Buf1 + 20);
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    LoadedDllByMappingLockHeld = LdrpFindLoadedDllByMappingLockHeld(
                                   BaseAddress,
                                   v6,
                                   v10,
                                   (volatile signed __int32 **)&BaseAddressa);
    if ( LoadedDllByMappingLockHeld >= 0 )
    {
      v4 = *(_DWORD *)(*((_QWORD *)BaseAddressa + 19) + 56LL);
      LODWORD(Buf1) = v4;
    }
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    if ( LoadedDllByMappingLockHeld >= 0 )
    {
      if ( v4 < 7 )
      {
        LoadedDllByMappingLockHeld = STATUS_DLL_NOT_FOUND;
      }
      else
      {
        v8 = BaseAddressa;
        LoadedDllByMappingLockHeld = LdrpIncrementModuleLoadCount((__int64)BaseAddressa, v7);
        if ( LoadedDllByMappingLockHeld >= 0 )
        {
          *DllHandle = (PVOID)*((_QWORD *)v8 + 6);
        }
      }
      LdrpDereferenceModule((char *)BaseAddressa);
    }
  }
  return LoadedDllByMappingLockHeld;
}
