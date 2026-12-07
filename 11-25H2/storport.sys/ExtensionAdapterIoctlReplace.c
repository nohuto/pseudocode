/*
 * XREFs of ExtensionAdapterIoctlReplace
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ExtensionAdapterIoctlReplace()
{
  unsigned int v0; // ecx

  v0 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v0 = ((__int64 (__fastcall *)(int *))ExtAdapterIoctlReplace)(&dword_1401751E8);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v0;
}
