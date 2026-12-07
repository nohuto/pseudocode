/*
 * XREFs of PoRegisterPowerSettingCallback
 * Callers:
 *     CmpInitializeLazyWriters
 *     HvlPhase2Initialize
 *     PopAdaptiveStandbyInitialize
 *     PopEsInit
 *     PopIdleInitAoAcDozeS4Timer
 *     PopInitializePowerSettingCallbacks
 *     PopModernStandbyNotificationInit
 *     PopPowerAggregatorInitialize
 *     PopSetPowerSettingValue
 *     PpmInfoRegisterCallbacks
 *     SSHSupportRegisterPowerSettingCallback
 *     TtmInitCurrentSession
 *     VslRegisterIumPowerCallbacks
 * Callees:
 *     __security_check_cookie
 *     EmClientRuleEvaluate
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     KeReleaseGuardedMutex
 *     memset_0
 *     PopEnsureErratumSubscribed
 *     PopFindPowerSettingConfiguration
 *     PopSetNotificationWork
 *     PopStateIsSessionSpecific
 *     RtlPcToFileName
 */

NTSTATUS __stdcall PoRegisterPowerSettingCallback(
        PDEVICE_OBJECT DeviceObject,
        LPCGUID SettingGuid,
        PPOWER_SETTING_CALLBACK Callback,
        PVOID Context,
        PVOID *Handle)
{
  GUID *v7; // rdi
  bool v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  char *Pool2; // rax
  char *v12; // rbx
  GUID v13; // xmm0
  PVOID *PowerSettingConfiguration; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  PVOID **v17; // rcx
  _QWORD *v18; // rax
  NTSTATUS v19; // edi
  __int64 *v21; // rax
  int v22; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+24h] [rbp-DCh]
  __int128 *v24; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING v25; // [rsp+30h] [rbp-D0h] BYREF
  PDEVICE_OBJECT v26; // [rsp+40h] [rbp-C0h]
  __int128 v27; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v28[528]; // [rsp+60h] [rbp-A0h] BYREF

  v22 = 0;
  v24 = 0LL;
  v26 = DeviceObject;
  v7 = (GUID *)SettingGuid;
  v23 = dword_140F0D06C;
  v27 = 0LL;
  v8 = 0;
  v25 = 0LL;
  if ( PopStateIsSessionSpecific(SettingGuid) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0LL;
  if ( Callback )
  {
    v10 = *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 - *(_QWORD *)&v7->Data1;
    if ( *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 == *(_QWORD *)&v7->Data1 )
    {
      v10 = *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4 - *(_QWORD *)v7->Data4;
    }
    if ( !v10 )
    {
      *(_QWORD *)&v25.Length = 34078720LL;
      memset_0(v28, 0, 0x208uLL);
      v25.Buffer = (wchar_t *)v28;
      if ( (int)RtlPcToFileName((unsigned __int64)Callback, &v25) >= 0 )
      {
        DWORD2(v27) = 16;
        *(_QWORD *)&v27 = &v25;
        v24 = &v27;
        if ( (int)EmClientRuleEvaluate(&GUID_EM_PO_CONSOLE_STATE_CHANGE_REMAP_RULE, (__int64)&v24, 1u, &v22) >= 0 )
        {
          v21 = &PopPrimaryDisplayVisibleStateErratum;
          if ( v22 != 2 )
          {
            v21 = 0LL;
          }
          v9 = (__int64)v21;
        }
      }
    }
  }
  ExAcquireFastMutex(&PopSettingLock);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, 'teSP');
  v12 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = 1952797520;
    v13 = *v7;
    *((_QWORD *)Pool2 + 10) = Callback;
    *((_QWORD *)Pool2 + 11) = Context;
    *(GUID *)(Pool2 + 52) = v13;
    *((_QWORD *)Pool2 + 12) = v26;
    if ( v9 )
    {
      PopEnsureErratumSubscribed(v9);
      v7 = (GUID *)(v9 + 16);
    }
    *(GUID *)(v12 + 36) = *v7;
    PowerSettingConfiguration = PopFindPowerSettingConfiguration(v7, -1);
    if ( PowerSettingConfiguration )
    {
      v15 = *(_QWORD *)&v7->Data1 - *(_QWORD *)&GUID_IDLE_BACKGROUND_TASK.Data1;
      if ( *(_QWORD *)&v7->Data1 == *(_QWORD *)&GUID_IDLE_BACKGROUND_TASK.Data1 )
      {
        v15 = *(_QWORD *)v7->Data4 - *(_QWORD *)GUID_IDLE_BACKGROUND_TASK.Data4;
      }
      if ( !v15 )
      {
        goto LABEL_33;
      }
      v16 = *(_QWORD *)&v7->Data1 - *(_QWORD *)&GUID_BACKGROUND_TASK_NOTIFICATION.Data1;
      if ( *(_QWORD *)&v7->Data1 == *(_QWORD *)&GUID_BACKGROUND_TASK_NOTIFICATION.Data1 )
      {
        v16 = *(_QWORD *)v7->Data4 - *(_QWORD *)GUID_BACKGROUND_TASK_NOTIFICATION.Data4;
      }
      if ( !v16 )
      {
LABEL_33:
        *((_QWORD *)v12 + 9) = PowerSettingConfiguration[v23 + 8];
      }
      v17 = (PVOID **)PowerSettingConfiguration[3];
      if ( *v17 != PowerSettingConfiguration + 2 )
      {
LABEL_19:
        __fastfail(3u);
      }
      *(_QWORD *)v12 = PowerSettingConfiguration + 2;
      *((_QWORD *)v12 + 1) = v17;
      *v17 = (PVOID *)v12;
      PowerSettingConfiguration[3] = v12;
    }
    else
    {
      v18 = (_QWORD *)qword_140F0BFF8;
      if ( *(__int64 **)qword_140F0BFF8 != &PopRegisteredPowerSettingCallbacks )
      {
        goto LABEL_19;
      }
      *(_QWORD *)v12 = &PopRegisteredPowerSettingCallbacks;
      *((_QWORD *)v12 + 1) = v18;
      *v18 = v12;
      qword_140F0BFF8 = (__int64)v12;
    }
    v19 = 0;
    v8 = (unsigned int)PopOsInitPhase >= 3;
    if ( Handle )
    {
      *Handle = v12;
    }
  }
  else
  {
    v19 = STATUS_INSUFFICIENT_RESOURCES;
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  if ( v8 )
  {
    PopSetNotificationWork(0x20u);
  }
  return v19;
}
