/*
 * XREFs of LdrQueryOptionalDelayLoadedAPI
 * Callers:
 *     <none>
 * Callees:
 *     LdrpFindDelayloadedMethod
 *     LdrpFindDelayloadedMethodInDescriptor
 *     LdrpGetDelayloadDescriptor
 *     LdrResolveDelayLoadedAPI
 */

NTSTATUS LdrQueryOptionalDelayLoadedAPI(PVOID ParentModuleBase, PCSTR DllName, PCSTR ProcedureName, ULONG Flags)
{
  int v7; // ecx
  IMAGE_THUNK_DATA64 *ThunkAddress; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *v9; // rbx
  char *v10; // rax
  PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor[3]; // [rsp+30h] [rbp-18h] BYREF

  DelayloadDescriptor[0] = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = *(unsigned __int8 *)DllName - 42;
  if ( *DllName == 42 )
  {
    v7 = *((unsigned __int8 *)DllName + 1);
  }
  if ( v7 )
  {
    v10 = LdrpGetDelayloadDescriptor(ParentModuleBase, DllName);
    v9 = (const IMAGE_DELAYLOAD_DESCRIPTOR *)v10;
    if ( !v10 )
    {
      return STATUS_DLL_NOT_FOUND;
    }
    ThunkAddress = (IMAGE_THUNK_DATA64 *)LdrpFindDelayloadedMethodInDescriptor(
                                           (__int64)ParentModuleBase,
                                           (__int64)v10,
                                           (__int64)ProcedureName);
  }
  else
  {
    ThunkAddress = (IMAGE_THUNK_DATA64 *)LdrpFindDelayloadedMethod(
                                           ParentModuleBase,
                                           (__int64)ProcedureName,
                                           DelayloadDescriptor);
    v9 = DelayloadDescriptor[0];
  }
  if ( ThunkAddress )
  {
    return LdrResolveDelayLoadedAPI(ParentModuleBase, v9, 0LL, 0LL, ThunkAddress, 0) == 0LL ? 0xC0000139 : 0;
  }
  return STATUS_DLL_NOT_FOUND;
}
