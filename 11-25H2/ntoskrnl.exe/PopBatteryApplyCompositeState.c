/*
 * XREFs of PopBatteryApplyCompositeState
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     PopAccountCbEnergyChange
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryCheckCompositeCapacity
 *     PopBatteryCheckTrigger
 *     PopBatteryCheckTriggerAllBatteries
 *     PopBatteryTracePercentageRemaining
 *     PopBatteryTraceSystemBatteryStatus
 *     PopBatteryUpdateAlarms
 *     PopBsdHandleRequest
 *     PopCheckCachedPowerSourceStateUpdates
 *     PopCheckForWork
 *     PopDiagTraceBatteryAlarmStatus
 *     PopDiagTraceBatteryCountChange
 *     PopDiagTraceBatteryTriggerFlags
 *     PopDiagTraceBatteryTriggerMet
 *     PopEsQueueStateEvaluation
 *     PopExecutePowerAction
 *     PopGetPolicyWorker
 *     PopInitilizeAcDcSettings
 *     PopRecalculateCBTriggerLevels
 *     PopRecordAcDcState
 *     PopRecordBatteryPercentage
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSetNotificationWork
 *     PopSetPowerSettingValueAcDc
 *     PopSqmBatteryUpdate
 *     PopTracePowerReconfig
 *     PopUpdateAcDcState
 *     PopUpdateSystemIdleContext
 *     PpmProfileAcDcUpdate
 *     ZwUpdateWnfStateData
 */

char __fastcall PopBatteryApplyCompositeState(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rax
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  unsigned __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // ebx
  __int64 v22; // r15
  char *v23; // r13
  int *v24; // r12
  int v25; // esi
  void *v26; // rax
  __int64 v27; // r8
  unsigned int v28; // ecx
  const CHAR *v29; // rdx
  unsigned int v30; // r8d
  unsigned __int8 v31; // r8
  char v33; // [rsp+40h] [rbp-39h]
  unsigned int v34; // [rsp+44h] [rbp-35h] BYREF
  unsigned int v35; // [rsp+48h] [rbp-31h] BYREF
  int Buffer; // [rsp+4Ch] [rbp-2Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v37[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v38[2]; // [rsp+70h] [rbp-9h] BYREF
  unsigned int *v39; // [rsp+80h] [rbp+7h]
  __int64 v40; // [rsp+88h] [rbp+Fh]

  v3 = ~*(_DWORD *)a1;
  v34 = 0;
  Buffer = 0;
  v33 = 0;
  v7 = v3 & 1;
  PopAcquirePolicyLock();
  if ( PopUpdateAcDcState(v7) )
  {
    PopBatteryUpdateAlarms(1, 0LL);
    PopSetNotificationWork(4u);
    PopRecordAcDcState(v7);
    PopUpdateSystemIdleContext(2);
    PopInitilizeAcDcSettings();
    PpmProfileAcDcUpdate(v9, v8, v10);
    if ( v7 == 1 )
    {
      PopMaxChargeRate = 0LL;
    }
    v33 = 1;
  }
  if ( byte_140F0C558 )
  {
    PopSetPowerSettingValueAcDc(&GUID_BATTERY_COUNT, 4u, &dword_140F0C554);
    v11 = qword_140F0C560;
    v12 = 0;
    v13 = 0;
    while ( (__int64 *)v11 != &qword_140F0C560 )
    {
      v14 = *(_DWORD *)(v11 + 104);
      if ( v14 == 2 )
      {
        ++v13;
      }
      else if ( v14 == 4 )
      {
        ++v12;
      }
      v11 = *(_QWORD *)v11;
    }
    if ( PopCachedValidBatteryCount == -1 || PopCachedValidBatteryCount != dword_140F0C554 )
    {
      PopCachedValidBatteryCount = dword_140F0C554;
      PopDiagTraceBatteryCountChange(dword_140F0C554, v13, v12);
    }
    v33 = 1;
  }
  PopReleasePolicyLock();
  PopBatteryCheckCompositeCapacity((_DWORD *)a1, v7, &v34);
  if ( (((unsigned __int8)xmmword_140F0C580 ^ *(_BYTE *)a1) & 0xF) != 0 || byte_140F0C558 )
  {
    PopSetNotificationWork(8u);
    byte_140F0C558 = 0;
  }
  xmmword_140F0C580 = *(_OWORD *)a1;
  unk_140F0C590 = *(_OWORD *)(a1 + 16);
  *(_QWORD *)((char *)&xmmword_140F0C594 + 12) = *(_QWORD *)(a1 + 32);
  dword_140F0C5A8 = *(_DWORD *)(a1 + 40);
  dword_140F0C5AC = a2;
  if ( v34 )
  {
    v35 = (dword_140F0C72C + 500) / 0x3E8u;
    PopSetPowerSettingValueAcDc(&GUID_BATTERY_PERCENTAGE_REMAINING, 4u, &v35);
    PopRecordBatteryPercentage(v35);
    LODWORD(v15) = 0;
    if ( dword_140F0C72C != -1 )
    {
      v15 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0C730 + 5000) / 0x2710uLL;
    }
    PopSqmBatteryUpdate(v35, v34, v7, (unsigned int)v15);
    PopBatteryTracePercentageRemaining(v35, v34, v7, v15);
    qword_140F0C730 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140F0C758);
  v16 = dword_140F0C5AC;
  if ( dword_140F0C5AC == -1 )
  {
    v16 = 0;
  }
  DbgPrintEx(
    0x92u,
    3u,
    "\n"
    "Composite Status\n"
    "|-- PowerState = 0x%08x\n"
    "|-- Capacity   = %u\n"
    "|-- Voltage    = %u\n"
    "|-- Rate       = %d\n"
    "|-- Est Time   = %u\n",
    (unsigned int)xmmword_140F0C580,
    DWORD1(xmmword_140F0C580),
    DWORD2(xmmword_140F0C580),
    HIDWORD(xmmword_140F0C580),
    v16);
  xmmword_140F0C768 = 0LL;
  BYTE7(xmmword_140F0C768) = dword_140F0C5D4;
  *(_QWORD *)&xmmword_140F0C788 = -1LL;
  xmmword_140F0C778 = 0LL;
  *((_QWORD *)&xmmword_140F0C788 + 1) = -1LL;
  *(_QWORD *)&xmmword_140F0C798 = -1LL;
  DWORD2(xmmword_140F0C798) = -1;
  LOBYTE(xmmword_140F0C768) = xmmword_140F0C580 & 1;
  if ( dword_140F0C554 )
  {
    BYTE1(xmmword_140F0C768) = 1;
    BYTE2(xmmword_140F0C768) = (xmmword_140F0C580 & 4) != 0;
    HIDWORD(xmmword_140F0C798) = a3;
    DWORD2(xmmword_140F0C768) = HIDWORD(qword_140F0C5BC);
    HIDWORD(xmmword_140F0C768) = DWORD1(xmmword_140F0C580);
    LODWORD(xmmword_140F0C778) = HIDWORD(xmmword_140F0C580);
    DWORD1(xmmword_140F0C778) = dword_140F0C5AC;
    *((_QWORD *)&xmmword_140F0C778 + 1) = qword_140F0C5C4;
    xmmword_140F0C788 = xmmword_140F0C594;
    dword_140F0C7A8 = DWORD2(xmmword_140F0C580);
    BYTE3(xmmword_140F0C768) = byte_140F0C728 != 0 || (xmmword_140F0C580 & 2) != 0;
  }
  if ( qword_140F0C7F8 && *(_DWORD *)(qword_140F0C7F8 + 128) == 1 )
  {
    *(_QWORD *)&xmmword_140F0C798 = *(_QWORD *)(qword_140F0C7F8 + 184);
    DWORD2(xmmword_140F0C798) = *(_DWORD *)(qword_140F0C7F8 + 192);
  }
  PopCheckCachedPowerSourceStateUpdates();
  PopAccountCbEnergyChange();
  PopBatteryTraceSystemBatteryStatus(0);
  PopReleaseRwLock((signed __int64 *)&xmmword_140F0C758);
  if ( HIDWORD(qword_140F0C5BC) )
  {
    PopRecalculateCBTriggerLevels(v17);
  }
  if ( qword_140F0C5BC
    && PopBatteryCheckTriggerAllBatteries((__int64)&unk_140F0C6A8, 1)
    && (dword_140F0C6AC[0] & 2) == 0 )
  {
    PopGetPolicyWorker(64);
    PopCheckForWork();
  }
  PopAcquirePolicyLock();
  v34 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = dword_140F0C554 != 0 ? 3 : 0;
  do
  {
    v22 = v20;
    v23 = (char *)&unk_140F0C6A8 + 32 * v19;
    v24 = &dword_140F0C6AC[8 * v20];
    v25 = *v24;
    if ( PopBatteryCheckTrigger((__int64)v23) )
    {
      if ( PopBatteryCachedFlags[v22] != v25 )
      {
        v26 = PopPolicy;
        PopBatteryCachedFlags[v22] = v25;
        PopDiagTraceBatteryAlarmStatus((__int64)v23, (__int64)v26 + 24 * v22 + 96, &v34);
        v18 = v34;
        v27 = 8LL * v34;
        if ( dword_140F0C6AC[v27] == 128 )
        {
          PopDiagTraceBatteryTriggerMet(
            (__int64)&unk_140F0C6A8 + v27 * 4,
            (__int64)PopPolicy + 24 * v34 + 96,
            (int *)&v34);
          v18 = v34;
        }
      }
      if ( !byte_140F0C6A0 )
      {
        PopExecutePowerAction(
          (__int64)&unk_140F0C6A8 + 32 * v18,
          8u,
          (int *)PopPolicy + 6 * v18 + 26,
          *((_DWORD *)PopPolicy + 6 * v18 + 29),
          1u);
      }
      if ( v21 == 3 )
      {
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            v21 = 2;
          }
        }
        else
        {
          v21 = 1;
        }
      }
    }
    else
    {
      PopBatteryCachedFlags[v22] = -1;
      *v24 = v25 & 0xFFFFFFFC;
      PopDiagTraceBatteryTriggerFlags(&v34, (__int64)v23);
      v18 = v34;
    }
    v34 = ++v18;
    v20 = v18;
    v19 = v18;
  }
  while ( v18 < 4 );
  if ( dword_140F0C5D8 != v21 )
  {
    Buffer = v21;
    ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LEVEL, &Buffer, 4u, 0LL, 0LL, 0, 0);
    v28 = dword_140E07710;
    if ( (unsigned int)dword_140E07710 > 5 )
    {
      if ( v21 )
      {
        if ( v21 == 1 )
        {
          v29 = "PoBatteryLevelCritical";
        }
        else if ( v21 == 2 )
        {
          v29 = "PoBatteryLevelLow";
        }
        else
        {
          v29 = "PoBatteryLevelNormal";
        }
      }
      else
      {
        v29 = "PoBatteryLevelUnknown";
      }
      tlgCreate1Sz_char((__int64)v38, v29);
      v35 = v30;
      v39 = &v35;
      v40 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07710,
        (unsigned __int8 *)&byte_14004E55F,
        0LL,
        0LL,
        4u,
        v37);
      v28 = dword_140E07710;
    }
    if ( (unsigned int)(v21 - 1) <= 1 != (unsigned int)(dword_140F0C5D8 - 1) <= 1
      && v28 > 5
      && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
    {
      v35 = v31;
      v38[1] = 4LL;
      v38[0] = &v35;
      v34 = v21;
      v39 = &v34;
      v40 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07710,
        (unsigned __int8 *)&dword_14004E51C,
        0LL,
        0LL,
        4u,
        v37);
    }
    dword_140F0C5D8 = v21;
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE10(PopBsdPowerTransition) = BYTE10(PopBsdPowerTransition) & 0x3F | ((_BYTE)v21 << 6);
    PopBsdHandleRequest(1);
    PopReleaseRwLock(&PopBsdUpdateLock);
  }
  if ( v33 )
  {
    PopTracePowerReconfig();
  }
  PopReleasePolicyLock();
  PopEsQueueStateEvaluation(v33);
  return v33;
}
