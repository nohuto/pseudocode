/*
 * XREFs of InitializePowerRequestList
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     ?CreatePowerWatchdog@@YAJPEAPEAX@Z
 *     ?InitializePowerWatchdogTimeouts@@YAHXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

NTSTATUS __fastcall InitializePowerRequestList(HANDLE Handle)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  NTSTATUS result; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  signed __int32 v25[8]; // [rsp+0h] [rbp-38h] BYREF
  char v26; // [rsp+48h] [rbp+10h] BYREF
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  v26 = 0;
  ZwPowerInformation(PlatformInformation, 0LL, 0, &v26, 1u);
  UserSessionState = W32GetUserSessionState(v3, v2);
  LOBYTE(v5) = v26;
  *(_BYTE *)(UserSessionState + 520) = v26;
  if ( !(unsigned int)InitializePowerWatchdogTimeouts(v5, v6)
    || (v9 = W32GetUserSessionState(v8, v7), result = CreatePowerWatchdog((PVOID)(v9 + 536)), result >= 0)
    && (v13 = W32GetUserSessionState(v12, v11), result = CreatePowerWatchdog((PVOID)(v13 + 544)), result >= 0) )
  {
    v14 = W32GetUserSessionState(v8, v7);
    Object = 0LL;
    result = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *(_QWORD *)(v14 + 512) = Object;
    if ( result >= 0 )
    {
      v15 = Win32AllocPoolZInitImpl(64LL, 0x38uLL, 1869640533LL);
      *(_QWORD *)(W32GetUserSessionState(v17, v16) + 504) = v15;
      if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 504) )
      {
        v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 504);
        *(_QWORD *)(v22 + 8) = 0LL;
        *(_DWORD *)(v22 + 16) = 0;
        *(_DWORD *)v22 = 1;
        KeInitializeEvent((PRKEVENT)(v22 + 24), SynchronizationEvent, 0);
        *(_DWORD *)(W32GetUserSessionState(v24, v23) + 2720) = 1;
        _InterlockedOr(v25, 0);
        return 0;
      }
      else
      {
        return STATUS_NO_MEMORY;
      }
    }
  }
  return result;
}
