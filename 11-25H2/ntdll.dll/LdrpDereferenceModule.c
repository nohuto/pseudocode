/*
 * XREFs of LdrpDereferenceModule
 * Callers:
 *     AVrfCallAPILookupCallback
 *     AVrfInitializeVerifier
 *     EtwpProviderArrivalCallback
 *     LdrAddRefDll
 *     LdrDisableThreadCalloutsForDll
 *     LdrFindEntryForAddress
 *     LdrGetDllFullName
 *     LdrGetDllHandle
 *     LdrGetDllHandleByMapping
 *     LdrGetDllHandleByName
 *     LdrGetDllHandleEx
 *     LdrGetProcedureAddressForCaller
 *     LdrHotPatchNotify
 *     LdrIsModuleSxsRedirected
 *     LdrLoadDll
 *     LdrpApplyPatchImage
 *     LdrpCorInitialize
 *     LdrpEnclaveFreeModule
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFreeReplacedModule
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 *     LdrpInitShimEngine
 *     LdrpIsCurrentPatchLatest
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllWithSectionHandle
 *     LdrpUnloadNode
 *     LdrQueryModuleServiceTags
 *     LdrResolveDelayLoadedAPI
 *     LdrSetImplicitPathOptions
 *     LdrUnloadDll
 *     RtlQueryInformationActivationContext
 *     TppAlpcpExecuteCallback
 * Callees:
 *     LdrpDestroyNode
 *     LdrpFreeUnicodeString
 *     LdrpReleaseTlsEntry
 *     LdrpUnmapModule
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 */

int __fastcall LdrpDereferenceModule(char *BaseAddress)
{
  __int64 *v1; // rax
  char **v3; // r8
  PVOID *v4; // rdx
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  _ACTIVATION_CONTEXT *v8; // rcx

  v1 = (__int64 *)*((_QWORD *)BaseAddress + 19);
  if ( *((_DWORD *)v1 + 6) != -1 )
  {
    v1 = (__int64 *)*v1;
    if ( (*(_BYTE *)(v1 - 7) & 0x20) == 0 )
    {
      LODWORD(v1) = _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 69, 0xFFFFFFFF);
      if ( (_DWORD)v1 == 1 )
      {
        RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
        v3 = (char **)*((_QWORD *)BaseAddress + 20);
        if ( v3[1] != BaseAddress + 160 || (v4 = (PVOID *)*((_QWORD *)BaseAddress + 21), *v4 != BaseAddress + 160) )
        {
          __fastfail(3u);
        }
        *v4 = v3;
        v3[1] = (char *)v4;
        v5 = (_QWORD *)*((_QWORD *)BaseAddress + 19);
        v6 = (_QWORD *)*v5;
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        if ( *((_WORD *)BaseAddress + 55) )
        {
          LdrpReleaseTlsEntry(BaseAddress, 0LL);
        }
        LdrpUnmapModule((__int64)BaseAddress, v7);
        v8 = (_ACTIVATION_CONTEXT *)*((_QWORD *)BaseAddress + 17);
        if ( (unsigned __int64)&v8[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RtlReleaseActivationContext(v8);
        }
        if ( *((_QWORD *)BaseAddress + 10) )
        {
          LdrpFreeUnicodeString((__int64)(BaseAddress + 72));
        }
        LODWORD(v1) = RtlFreeHeap(LdrpHeap, 0, BaseAddress);
        if ( v6 == v5 )
        {
          LODWORD(v1) = LdrpDestroyNode(v5);
        }
      }
    }
  }
  return (int)v1;
}
