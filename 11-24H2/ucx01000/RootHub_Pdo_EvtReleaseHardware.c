/*
 * XREFs of RootHub_Pdo_EvtReleaseHardware @ 0x1400174B0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UcxRootHubRelease @ 0x140022FE0 (Etw_UcxRootHubRelease.c)
 *     SleepstudyHelper_UnregisterComponent @ 0x1400239E0 (SleepstudyHelper_UnregisterComponent.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtReleaseHardware(__int64 a1)
{
  __int64 v1; // rdi
  KIRQL v2; // al
  __int64 v3; // rsi

  v1 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14002B8E8)
                 + 8);
  Etw_UcxRootHubRelease(0LL, v1);
  if ( *(_QWORD *)(v1 + 400) )
  {
    SleepstudyHelper_UnregisterComponent();
    *(_QWORD *)(v1 + 400) = 0LL;
  }
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 344));
  v3 = *(_QWORD *)(v1 + 384);
  *(_QWORD *)(v1 + 384) = 0LL;
  *(_BYTE *)(v1 + 376) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 344), v2);
  if ( v3 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v3);
  return 0LL;
}
