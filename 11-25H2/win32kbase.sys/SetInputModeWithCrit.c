/*
 * XREFs of ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 * Callers:
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     PowerConnectionEvent
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMSetSystemInputMode
 */

NTSTATUS __fastcall SetInputModeWithCrit(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  PERESOURCE *v6; // rcx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rcx
  __int64 InputBuffer; // [rsp+38h] [rbp-50h] BYREF
  int v11; // [rsp+40h] [rbp-48h]
  PERESOURCE *v12; // [rsp+48h] [rbp-40h] BYREF
  char v13; // [rsp+70h] [rbp-18h]

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_BYTE *)(UserSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1646);
  }
  DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)&v12, v3);
  *(_DWORD *)(UserSessionState + 2780) = v2 == 2;
  *(_DWORD *)(UserSessionState + 2776) = v2 == 1;
  if ( v13 )
  {
    v6 = v12;
    if ( v12 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v12);
    }
  }
  v8 = *(volatile signed __int32 **)(W32GetUserSessionState(v6, v5) + 21056);
  if ( v2 == 2 )
  {
    _InterlockedOr(v8, 0x4000u);
LABEL_8:
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v8, v7) + 21056), 0xFFFFDFFF);
    goto LABEL_9;
  }
  _InterlockedAnd(v8, 0xFFFFBFFF);
  if ( v2 != 1 )
  {
    goto LABEL_8;
  }
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v8, v7) + 21056), 0x2000u);
LABEL_9:
  RIMSetSystemInputMode(v2);
  InputBuffer = 28LL;
  if ( v2 )
  {
    v11 = (v2 != 1) + 1;
  }
  else
  {
    v11 = 0;
  }
  return ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
}
