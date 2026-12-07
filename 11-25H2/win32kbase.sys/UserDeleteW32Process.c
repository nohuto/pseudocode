/*
 * XREFs of UserDeleteW32Process
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     EnterHandleFlagsCrit
 *     Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     LeaveHandleFlagsCrit
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall UserDeleteW32Process(char *Buffer)
{
  __int64 v2; // rdx
  PVOID *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  char *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *i; // rcx
  char v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h]

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v10);
  if ( !*((_DWORD *)Buffer + 2) )
  {
    if ( *((_DWORD *)Buffer + 259) )
    {
      v2 = *((_QWORD *)Buffer + 131);
      if ( *(char **)(v2 + 8) != Buffer + 1048 || (v3 = (PVOID *)*((_QWORD *)Buffer + 132), *v3 != Buffer + 1048) )
      {
        __fastfail(3u);
      }
      *v3 = (PVOID)v2;
      *(_QWORD *)(v2 + 8) = v3;
    }
    if ( *((char **)Buffer + 138) != Buffer + 1104 )
    {
      v11 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2567);
    }
    EnterHandleFlagsCrit((__int64)v3, v2);
    v6 = (char *)*((_QWORD *)Buffer + 91);
    if ( v6 )
    {
      GreDeleteFastMutex(v6);
      RtlInitializeBitMap((PRTL_BITMAP)Buffer + 45, 0LL, 0);
    }
    LeaveHandleFlagsCrit((__int64)v6, v5);
    if ( (unsigned int)Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline() )
    {
      for ( i = *(char **)(W32GetUserSessionState(v8, v7) + 37416); i; i = (char *)*((_QWORD *)i + 4) )
      {
        if ( i == Buffer )
        {
          KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)Buffer, *((int *)Buffer + 3), *((_QWORD *)Buffer + 101));
        }
      }
    }
    PsSetProcessWin32Process(*(_QWORD *)Buffer, 0LL, (__int64)Buffer);
    GreDeleteFastMutex(Buffer);
  }
  if ( !v10 )
  {
    UserSessionSwitchLeaveCritWithNonPaged((__int64)v3, v2, v4);
  }
}
