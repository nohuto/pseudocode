/*
 * XREFs of ExtensionAdapterIoctlPre
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ExtensionAdapterIoctlPre()
{
  unsigned int v0; // ecx

  v0 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v0 = ((__int64 (__fastcall *)(int *))ExtAdapterIoctlPre)(&dword_1401751E8);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v0;
}
