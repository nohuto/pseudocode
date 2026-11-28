/*
 * XREFs of RootHub_PortChanged @ 0x14000AAEC
 * Callers:
 *     _UcxRootHubPortChanged @ 0x14000AAB0 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x14001FF00 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     Etw_UcxRootHubInitiatingWake @ 0x14000AE9C (Etw_UcxRootHubInitiatingWake.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  void *v2; // rdx
  __int64 v3; // rdi
  KIRQL v4; // al
  __int64 v5; // rdx
  KIRQL v6; // r15
  __int64 v7; // rbp
  char v8; // bl
  int v9; // edx
  __int64 v10; // rcx
  KIRQL v11; // bl
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v14; // esi
  int v15; // esi
  KIRQL v16; // al
  KIRQL v17; // al

  v2 = &WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v2,
      3,
      44,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      a1);
  }
  v3 = *(_QWORD *)(a1 + 200);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
  v5 = *(_QWORD *)(v3 + 72);
  ++*(_WORD *)(v3 + 32);
  v6 = v4;
  v7 = 0LL;
  if ( v5 && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2048))(WdfDriverGlobals) >= 0 )
  {
    v7 = *(_QWORD *)(v3 + 72);
    *(_WORD *)(v3 + 34) = *(_WORD *)(v3 + 32);
    *(_QWORD *)(v3 + 72) = 0LL;
  }
  v8 = *(_BYTE *)(v3 + 65);
  if ( v8 )
    KeClearEvent((PRKEVENT)(v3 + 40));
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v6);
  if ( v8 )
  {
    Etw_UcxRootHubInitiatingWake(v10, a1);
    v11 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 688))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      0LL);
    KeLowerIrql(v11);
    KeSetEvent((PRKEVENT)(v3 + 40), 0, 0);
  }
  if ( v7 )
  {
    v12 = *(_QWORD *)(a1 + 176);
    _InterlockedAdd((volatile signed __int32 *)(v12 + 1004), 1u);
    if ( *(_BYTE *)(v12 + 1008) )
    {
      v15 = *(_DWORD *)(v12 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 1004), 0xFFFFFFFF) == 1 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 992));
        if ( *(_BYTE *)(v12 + 1009) || v15 != *(_DWORD *)(v12 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 992), v16);
        }
        else
        {
          *(_BYTE *)(v12 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 992), v16);
          StateMachineEngine_EventAdd((_QWORD *)(v12 + 504), 0xEBE40031);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          3,
          45,
          (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v7,
        3221225486LL);
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1224LL) == 2 && KeGetCurrentIrql() )
    {
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 408),
                   off_14002B898) = v7;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 408));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v7);
      v13 = *(_QWORD *)(a1 + 176);
      v14 = *(_DWORD *)(v13 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 1004), 0xFFFFFFFF) == 1 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 992));
        if ( *(_BYTE *)(v13 + 1009) || v14 != *(_DWORD *)(v13 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 992), v17);
        }
        else
        {
          *(_BYTE *)(v13 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 992), v17);
          StateMachineEngine_EventAdd((_QWORD *)(v13 + 504), 0xEBE40031);
        }
      }
    }
  }
}
