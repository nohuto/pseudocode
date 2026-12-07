/*
 * XREFs of rimAbIsPointInGlobalPenDeadzone
 * Callers:
 *     rimAbIsPointerSuppressedByGlobalPenDeadzone
 *     rimAbUpdateDeadzonesAndResurrectContacts
 * Callees:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 *     ApiSetGetUserHandedness
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall rimAbIsPointInGlobalPenDeadzone(
        __int64 a1,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        const struct tagPOINTER_INFO *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  enum tagHANDEDNESS UserHandedness; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax

  v6 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 77);
  }
  if ( *(_DWORD *)(a1 + 492) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9);
    RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
    if ( *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 236) == 1 )
    {
      v6 = 1;
    }
    else if ( *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 248) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 248) + 8LL) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 90);
      }
      UserHandedness = (unsigned int)ApiSetGetUserHandedness();
      v21 = W32GetUserSessionState(v19, v18, v20);
      v6 = RIMDeadzone::IsInDeadzone(
             *(RIMDeadzone **)(v21 + 248),
             a2,
             a3,
             (const struct DEVICE_OUTPUT_CONFIG *)(a1 + 496),
             (const struct tagPOINTER_INFO *)(a1 + 608),
             UserHandedness);
    }
    v22 = W32GetUserSessionState(v15, v14, v16);
    RIMUnlockExclusive((unsigned __int64 *)(v22 + 32));
  }
  return v6;
}
