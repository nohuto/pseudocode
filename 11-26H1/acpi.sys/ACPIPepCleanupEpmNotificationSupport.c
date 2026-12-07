/*
 * XREFs of ACPIPepCleanupEpmNotificationSupport
 * Callers:
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIPepInitializeEpmNotificationSupport
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIPepCleanupEpmNotificationSupport(__int64 a1)
{
  PO_EPM_HANDLE v2; // rcx
  __int64 result; // rax

  v2 = *(PO_EPM_HANDLE *)(a1 + 272);
  if ( v2 )
  {
    PoUnregisterFromEffectivePowerModeNotifications(v2);
    result = 0xFFFFFFFFLL;
    *(_QWORD *)(a1 + 272) = 0LL;
    *(_DWORD *)(a1 + 264) = -1;
    *(_DWORD *)(a1 + 268) = -1;
    *(_BYTE *)(a1 + 257) = 0;
    *(_DWORD *)(a1 + 260) = 0;
    *(_BYTE *)(a1 + 280) = 0;
  }
  return result;
}
