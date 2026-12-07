/*
 * XREFs of rimDereferenceDev
 * Callers:
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     RIMCreateDev
 *     rimFreeSpecificDevFinal
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

LONG_PTR __fastcall rimDereferenceDev(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  void *v4; // r14
  void *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  char v9; // bp
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax

  if ( (*(_DWORD *)(a1 + 168) & 0x40000000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 133);
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 138);
  }
  v3 = *(_DWORD *)(a1 + 168);
  v4 = *(void **)(a1 + 16);
  v5 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (v3 & 0x20) == 0 && (v3 & 0x2000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 172) & 8) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 152);
    }
  }
  if ( *(_QWORD *)(v2 + 32) == PsGetCurrentProcess() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
        v4,
        a1);
    }
    ObCloseHandle(v4, 1);
  }
  ZwClose(v5);
  v14 = W32GetUserSessionState(v12, v11, v13);
  RIMLockExclusive((PULONG_PTR)(v14 + 48));
  *(_BYTE *)(v2 + 11) = 1;
  v18 = W32GetUserSessionState(v16, v15, v17);
  RIMUnlockExclusive((unsigned __int64 *)(v18 + 48));
  return ObfDereferenceObject((PVOID)v2);
}
