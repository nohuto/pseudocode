/*
 * XREFs of LdrGetDllHandleByName
 * Callers:
 *     LdrpSnapKernelBaseExtensions
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFatalExceptionFilter
 *     LdrpFindLoadedDllByName
 *     LdrpIncrementModuleLoadCount
 */

NTSTATUS LdrGetDllHandleByName(PCUNICODE_STRING BaseDllName, PCUNICODE_STRING FullDllName, PVOID *DllHandle)
{
  char *v4; // rdx
  NTSTATUS LoadedDllByName; // ebx
  PVOID v6; // rdi
  PVOID BaseAddress[2]; // [rsp+38h] [rbp-10h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  BaseAddress[0] = 0LL;
  v9 = 0;
  LoadedDllByName = LdrpFindLoadedDllByName((__int64)BaseDllName, &FullDllName->Length, 0, BaseAddress, (__int64)&v9);
  if ( LoadedDllByName >= 0 )
  {
    if ( v9 < 7 )
    {
      LoadedDllByName = STATUS_DLL_NOT_FOUND;
      v6 = BaseAddress[0];
    }
    else
    {
      v6 = BaseAddress[0];
      LoadedDllByName = LdrpIncrementModuleLoadCount((__int64)BaseAddress[0], v4);
      if ( LoadedDllByName >= 0 )
      {
        *DllHandle = (PVOID)*((_QWORD *)v6 + 6);
      }
    }
    LdrpDereferenceModule((char *)v6);
  }
  return LoadedDllByName;
}
