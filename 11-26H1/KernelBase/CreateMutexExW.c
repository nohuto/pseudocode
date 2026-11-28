/*
 * XREFs of CreateMutexExW @ 0x18007A980
 * Callers:
 *     CreateMutexExA @ 0x180079E20 (CreateMutexExA.c)
 *     CreateMutexA @ 0x18007A770 (CreateMutexA.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A55A8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800A57C4 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5CD8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x1800A87AC (-WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180179628 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  void *lpSecurityDescriptor; // r14
  int v8; // edi
  int NamedObjectDirectory; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  ULONG v11; // ecx
  bool bInheritHandle; // cf
  void *v14; // [rsp+20h] [rbp-50h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  MutantHandle = 0LL;
  v5 = dwFlags;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    BaseSetLastNTError(-1073741583);
    return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v14 = 0LL;
    if ( lpMutexAttributes )
    {
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      v8 = lpMutexAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v8 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v14);
    if ( NamedObjectDirectory < 0 )
    {
      p_ObjectAttributes = 0LL;
    }
    else
    {
      ObjectAttributes.RootDirectory = v14;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = v8 | 0x80;
      ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
      p_ObjectAttributes = &ObjectAttributes;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_17;
  }
  else if ( lpMutexAttributes )
  {
    bInheritHandle = lpMutexAttributes->bInheritHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.SecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
    p_ObjectAttributes = &ObjectAttributes;
  }
  else
  {
    p_ObjectAttributes = 0LL;
  }
  NamedObjectDirectory = NtCreateMutant(&MutantHandle, dwDesiredAccess, p_ObjectAttributes, v5 & 1);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_17:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return MutantHandle;
}
