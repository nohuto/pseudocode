/*
 * XREFs of ?LockConnectDisconnectFromStreamGroup@CAudioStream@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 * Callers:
 *     ?DestroyStream@CAudioResourceManager@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?FindAppropriateStreamGroupAndSaDeviceForStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEBGPEAUIAudioStreamInfo@@@Z
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall CAudioStream::LockConnectDisconnectFromStreamGroup(
        _RTL_CRITICAL_SECTION *a1,
        _RTL_CRITICAL_SECTION **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = a1 + 16;
  EnterCriticalSection(a1 + 16);
  *a2 = v2;
  return a2;
}
