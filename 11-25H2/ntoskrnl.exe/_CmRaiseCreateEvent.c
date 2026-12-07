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

__int64 __fastcall CmRaiseCreateEvent(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 result; // rax
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v12[1] = 0LL;
  v8 = CmMapCmObjectTypeToPnpObjectType(a3);
  PnpObjectRaiseCreateEvent(a1, v9, v8, v10);
  result = *(_QWORD *)(a1 + 512);
  if ( result )
  {
    v12[0] = a4;
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 2LL, v12);
  }
  return result;
}
