/*
 * XREFs of LdrDisableThreadCalloutsForDll
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 */

NTSTATUS LdrDisableThreadCalloutsForDll(PVOID DllHandle)
{
  NTSTATUS LoadedDllByHandle; // ebx
  char *v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp+18h] BYREF

  LoadedDllByHandle = 0;
  BaseAddress = 0LL;
  if ( !byte_1801D7928 )
  {
    LoadedDllByHandle = LdrpFindLoadedDllByHandle(DllHandle, (__int64 *)&BaseAddress, &v4);
    if ( LoadedDllByHandle >= 0 )
    {
      v2 = (char *)BaseAddress;
      if ( !*((_WORD *)BaseAddress + 55) )
      {
        *((_BYTE *)BaseAddress + 106) |= 4u;
      }
      LdrpDereferenceModule(v2);
    }
  }
  return LoadedDllByHandle;
}
