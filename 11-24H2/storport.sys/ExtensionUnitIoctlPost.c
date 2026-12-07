/*
 * XREFs of ExtensionUnitIoctlPost
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ExtensionUnitIoctlPost()
{
  __int64 result; // rax

  result = 3221225474LL;
  if ( !DisableExtensionDriver )
  {
    if ( EnableExtensionCalls )
    {
      _InterlockedIncrement(&ExtRefCount);
      result = ((__int64 (__fastcall *)(int *))ExtUnitIoctlPost)(&dword_1401751E8);
      _InterlockedDecrement(&ExtRefCount);
    }
  }
  return result;
}
