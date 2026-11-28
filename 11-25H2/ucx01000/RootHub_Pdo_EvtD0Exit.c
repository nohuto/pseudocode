/*
 * XREFs of RootHub_Pdo_EvtD0Exit @ 0x140013380
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     Etw_UcxRootHubInitiatingWake @ 0x14000AE9C (Etw_UcxRootHubInitiatingWake.c)
 *     RootHub_LogDiagnosticsDuringD0Exit @ 0x140017120 (RootHub_LogDiagnosticsDuringD0Exit.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtD0Exit(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // r12d
  KIRQL v6; // r8
  bool v7; // bl
  int v8; // ecx

  RootHub_LogDiagnosticsDuringD0Exit();
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002B8E8);
  v3 = *(_QWORD *)(v2 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 200LL);
  StateMachineEngine_EventAdd((_QWORD *)(v3 + 504), 0xEBE40070);
  KeWaitForSingleObject((PVOID)(v3 + 928), Executive, 0, 0, 0LL);
  v5 = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 396LL);
  *(_BYTE *)(v3 + 1140) = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  if ( !*(_BYTE *)(v4 + 64) )
    ++*(_WORD *)(v4 + 32);
  v7 = 0;
  if ( !v5 )
  {
    v7 = *(_WORD *)(v4 + 32) != *(_WORD *)(v4 + 34);
    *(_BYTE *)(v4 + 65) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v6);
  if ( v7 )
  {
    Etw_UcxRootHubInitiatingWake(v8, *(_QWORD *)(v2 + 8));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 688))(WdfDriverGlobals, a1, 0LL);
  }
  if ( *(_QWORD *)(*(_QWORD *)(v3 + 344) + 400LL) && qword_14002D268 )
    qword_14002D268();
  return 0LL;
}
