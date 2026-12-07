/*
 * XREFs of _CmRaiseCreateEvent
 * Callers:
 *     _CmCreateDeviceContainerWorker
 *     _CmCreateDeviceInterfaceWorker
 *     _CmCreateDevicePanelWorker
 *     _CmCreateDeviceWorker
 *     _CmCreateInstallerClassWorker
 *     _CmCreateInterfaceClassWorker
 * Callees:
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseCreateEvent
 */

__int64 __fastcall CmRaiseCreateEvent(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 result; // rax

  v4 = CmMapCmObjectTypeToPnpObjectType(a3);
  PnpObjectRaiseCreateEvent(a1, v5, v4, v6);
  result = *(_QWORD *)(a1 + 512);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
