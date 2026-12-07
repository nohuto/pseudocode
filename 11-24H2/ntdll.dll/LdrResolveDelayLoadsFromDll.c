/*
 * XREFs of LdrResolveDelayLoadsFromDll
 * Callers:
 *     <none>
 * Callees:
 *     LdrpGetDelayloadDescriptor
 *     LdrpResolveDelayLoadDescriptor
 */

NTSTATUS LdrResolveDelayLoadsFromDll(PVOID ParentModuleBase, PCSTR TargetDllName, ULONG Flags)
{
  char *DelayloadDescriptor; // rax

  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DelayloadDescriptor = LdrpGetDelayloadDescriptor(ParentModuleBase, TargetDllName);
  if ( DelayloadDescriptor )
  {
    return LdrpResolveDelayLoadDescriptor((char *)ParentModuleBase, (PCIMAGE_DELAYLOAD_DESCRIPTOR)DelayloadDescriptor);
  }
  else
  {
    return STATUS_DLL_NOT_FOUND;
  }
}
