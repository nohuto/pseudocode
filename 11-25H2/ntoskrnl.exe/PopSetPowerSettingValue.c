/*
 * XREFs of PopSetPowerSettingValue
 * Callers:
 *     NtPowerInformation
 *     PopAdaptiveGetConsoleSessionState
 *     PopInitilizeAcDcSettings
 *     PopNotifyLidStateChange
 *     PopPdcIdleResiliencyCallback
 *     PopScanIdleList
 *     PopSetNewPolicyValue
 *     PopSetPowerSettingValueAcDc
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 *     PopArePowerSettingsEqual
 *     PopDecrementPowerSettingPendingUpdates
 *     PopFindPowerSettingConfiguration
 *     PopGetListHead
 *     PopIncrementPowerSettingPendingUpdates
 *     PopSetNotificationWork
 *     PopStateIsSessionSpecific
 *     PopUnreferencePowerSetting
 *     PopValidatePowerSettingData
 *     PoRegisterPowerSettingCallback
 *     RtlCompareMemory
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopSetPowerSettingValue(GUID *a1, int a2, int a3, unsigned int a4, void *Src)
{
  size_t v5; // r13
  bool v6; // bp
  __int64 v9; // r14
  void *v10; // r12
  _QWORD *p_Data1; // rbx
  __int64 v12; // rax
  _DWORD *v13; // rbp
  unsigned int v14; // edi
  char v15; // si
  __int64 *v17; // rsi
  char v18; // r12
  __int64 i; // r15
  bool v20; // zf
  _DWORD *v21; // rax
  signed __int32 v22; // eax
  PVOID *j; // rax
  GUID *v24; // rax
  PVOID *ListHead; // rax
  __int64 *v26; // r8
  PVOID *v27; // r10
  __int64 *v28; // rcx
  __int64 *v29; // r9
  __int64 v30; // rdx
  __int64 **v31; // rax
  __int64 **v32; // rdx
  __int64 *v33; // rdx
  PVOID **v34; // rax
  char IsSessionSpecific; // [rsp+40h] [rbp-68h]
  char v36; // [rsp+41h] [rbp-67h]
  char v37; // [rsp+42h] [rbp-66h]
  _DWORD *Pool2; // [rsp+50h] [rbp-58h]
  PVOID *PowerSettingConfiguration; // [rsp+60h] [rbp-48h]

  v5 = a4;
  v6 = 0;
  v36 = 0;
  v37 = 0;
  v9 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4, 'teSP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  PopIncrementPowerSettingPendingUpdates(0);
  memmove(Pool2, Src, (unsigned int)v5);
  PopValidatePowerSettingData(a1, v5, Pool2);
  IsSessionSpecific = PopStateIsSessionSpecific(a1);
  ExAcquireFastMutex(&PopSettingLock);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(a1, a2);
  p_Data1 = PowerSettingConfiguration;
  if ( !PowerSettingConfiguration )
  {
    v24 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'teSP');
    PowerSettingConfiguration = (PVOID *)v24;
    p_Data1 = &v24->Data1;
    if ( !v24 )
    {
      v14 = -1073741670;
      v15 = 0;
      goto LABEL_7;
    }
    v24[2] = *a1;
    ListHead = PopGetListHead(a1);
    v26 = p_Data1 + 2;
    v27 = ListHead;
    p_Data1[3] = p_Data1 + 2;
    p_Data1[2] = p_Data1 + 2;
    if ( !IsSessionSpecific )
    {
      v28 = (__int64 *)PopRegisteredPowerSettingCallbacks;
      while ( v28 != &PopRegisteredPowerSettingCallbacks )
      {
        v29 = v28;
        v28 = (__int64 *)*v28;
        v30 = *(__int64 *)((char *)v29 + 36) - *(_QWORD *)&a1->Data1;
        if ( !v30 )
        {
          v30 = *(__int64 *)((char *)v29 + 44) - *(_QWORD *)a1->Data4;
        }
        if ( !v30 )
        {
          v31 = (__int64 **)v28[1];
          if ( *v31 != v28 )
          {
            goto LABEL_62;
          }
          v32 = (__int64 **)v31[1];
          if ( *v32 != (__int64 *)v31 )
          {
            goto LABEL_62;
          }
          v28[1] = (__int64)v32;
          *v32 = v28;
          v33 = (__int64 *)p_Data1[3];
          if ( (__int64 *)*v33 != v26 )
          {
            goto LABEL_62;
          }
          *v31 = v26;
          v31[1] = v33;
          *v33 = (__int64)v31;
          p_Data1[3] = v31;
        }
      }
      a2 = -1;
    }
    *((_DWORD *)p_Data1 + 12) = a2;
    v34 = (PVOID **)v27[1];
    if ( *v34 != v27 )
    {
LABEL_62:
      __fastfail(3u);
    }
    *p_Data1 = v27;
    p_Data1[1] = v34;
    *v34 = (PVOID *)p_Data1;
    v27[1] = p_Data1;
    v36 = 1;
    if ( PopPopPowerSettingSetChangeNotification.Data[0] || PopPopPowerSettingSetChangeNotification.Data[1] )
    {
      v37 = 1;
    }
  }
  v12 = a3;
  v13 = (_DWORD *)p_Data1[a3 + 8];
  if ( !v13 || v13[1] != (_DWORD)v5 )
  {
LABEL_19:
    v17 = p_Data1 + 8;
    v18 = 0;
    for ( i = 0LL; i < 3; ++i )
    {
      if ( i != v12 )
      {
        if ( !v9 )
        {
          v20 = !PopArePowerSettingsEqual(*v17, Pool2, v5);
          v12 = a3;
          if ( !v20 )
          {
            v9 = *v17;
            ++*(_DWORD *)*v17;
          }
        }
        if ( (_DWORD *)*v17 == v13 )
        {
          v18 = 1;
        }
      }
      ++v17;
    }
    v14 = 0;
    if ( v9 )
    {
      v15 = 1;
    }
    else
    {
      v21 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v5 + 12), 'teSP');
      v9 = (__int64)v21;
      if ( !v21 )
      {
        v6 = 0;
        v14 = -1073741670;
        v15 = 0;
        goto LABEL_47;
      }
      v15 = 1;
      v21[1] = v5;
      *v21 = 1;
      do
      {
        v22 = _InterlockedIncrement(&PopPowerSettingChangeStamp);
      }
      while ( !v22 );
      *(_DWORD *)(v9 + 8) = v22;
      memmove((void *)(v9 + 12), Pool2, v5);
    }
    if ( v13 )
    {
      if ( !v18 )
      {
        for ( j = (PVOID *)PowerSettingConfiguration[2]; j != PowerSettingConfiguration + 2; j = (PVOID *)*j )
        {
          if ( j[9] == v13 )
          {
            j[9] = 0LL;
          }
        }
      }
      PopUnreferencePowerSetting(v13);
    }
    v6 = 0;
    PowerSettingConfiguration[a3 + 8] = (PVOID)v9;
    if ( dword_140F0CECC == a3 )
    {
      v6 = IsSessionSpecific == 0;
    }
    if ( *((_DWORD *)PowerSettingConfiguration + 14) || *((_DWORD *)PowerSettingConfiguration + 15) )
    {
      v10 = Pool2;
      *((_DWORD *)PowerSettingConfiguration + 13) |= 1u;
      goto LABEL_7;
    }
    v15 = 0;
LABEL_47:
    v10 = Pool2;
    goto LABEL_7;
  }
  if ( RtlCompareMemory(v13 + 3, Pool2, v5) != v5 )
  {
    v12 = a3;
    goto LABEL_19;
  }
  v6 = 0;
  v14 = 0;
  v15 = 0;
LABEL_7:
  KeReleaseGuardedMutex(&PopSettingLock);
  if ( v36 )
  {
    PoRegisterPowerSettingCallback(0LL, a1, (PPOWER_SETTING_CALLBACK)PopTracePowerSettingChange, 0LL, 0LL);
  }
  ExFreePoolWithTag(v10, 'teSP');
  if ( (unsigned int)PopOsInitPhase >= 3 )
  {
    if ( v37 )
    {
      ZwUpdateWnfStateData(&PopPopPowerSettingSetChangeNotification, 0LL, 0, 0LL, 0LL, 0, 0);
    }
    if ( v6 )
    {
      PopIncrementPowerSettingPendingUpdates(1);
      PopSetNotificationWork(0x20u);
    }
    if ( v15 )
    {
      PopSetNotificationWork(0x80u);
    }
  }
  PopDecrementPowerSettingPendingUpdates(0);
  return v14;
}
