/*
 * XREFs of ControllerResetStateEntryFunc_PrepareForReset @ 0x14001FD3C
 * Callers:
 *     ControllerResetStateEntryFunc_PrepareForReset2 @ 0x14001FE40 (ControllerResetStateEntryFunc_PrepareForReset2.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     RootHub_StartFailingRootHubIO @ 0x140017F0C (RootHub_StartFailingRootHubIO.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_PrepareForReset(__int64 a1)
{
  KIRQL v2; // al
  int v3; // esi
  KIRQL v4; // al

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 312),
    0LL,
    0LL);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
  *(_BYTE *)(a1 + 1008) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v2);
  RootHub_StartFailingRootHubIO(*(_QWORD *)(a1 + 344));
  v3 = *(_DWORD *)(a1 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
    if ( *(_BYTE *)(a1 + 1009) || v3 != *(_DWORD *)(a1 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v4);
    }
    else
    {
      *(_BYTE *)(a1 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v4);
      StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
    }
  }
  return 0LL;
}
