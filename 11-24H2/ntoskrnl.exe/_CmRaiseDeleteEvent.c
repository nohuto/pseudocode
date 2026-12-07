/*
 * XREFs of _CmRaiseDeleteEvent
 * Callers:
 *     _CmDeleteDeviceContainerWorker
 *     _CmDeleteDeviceInterfaceWorker
 *     _CmDeleteDevicePanelWorker
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInstallerClassWorker
 *     _CmDeleteInterfaceClassWorker
 * Callees:
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseDeleteEvent
 */

__int64 __fastcall CmRaiseDeleteEvent(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 result; // rax

  v4 = CmMapCmObjectTypeToPnpObjectType(a3);
  PnpObjectRaiseDeleteEvent(a1, v5, v4);
  result = *(_QWORD *)(a1 + 512);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
