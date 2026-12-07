/*
 * XREFs of PopScanIdleList
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCoalescingCheck
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTraceDiskIdleCheck
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceIoCoalescingDiskIdle
 *     PopGetPowerSettingValue
 *     PopRequestPowerIrp
 *     PopSetPowerSettingValue
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopScanIdleList(int a1, unsigned __int64 a2)
{
  int v2; // r15d
  unsigned __int64 v3; // rdi
  int v4; // ebx
  char v5; // r12
  unsigned int v6; // r13d
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  KIRQL v9; // al
  __int64 *v10; // r14
  __int64 v11; // rdx
  __int64 *v12; // rbx
  int v13; // r15d
  signed __int32 v14; // eax
  int v15; // esi
  unsigned int v16; // edi
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // edx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // r8d
  unsigned __int64 v26; // rcx
  int v28; // [rsp+40h] [rbp-38h]
  unsigned int v29; // [rsp+44h] [rbp-34h] BYREF
  int v30; // [rsp+48h] [rbp-30h]
  unsigned int v31; // [rsp+4Ch] [rbp-2Ch]
  unsigned int v32; // [rsp+50h] [rbp-28h]
  unsigned int v33; // [rsp+54h] [rbp-24h]
  unsigned __int64 v34; // [rsp+58h] [rbp-20h]
  unsigned __int64 v35; // [rsp+60h] [rbp-18h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+58h]
  int v39; // [rsp+D8h] [rbp+60h] BYREF

  v2 = a1;
  v30 = dword_140F0CEE8;
  v3 = a2;
  v33 = dword_140F0CEE4;
  v4 = 0;
  v39 = 0;
  v29 = 0;
  v5 = 0;
  v6 = 0;
  v31 = *((_DWORD *)PopPolicy + 53);
  v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PopIdleLastRunTime;
  v32 = PopCurrentCoalescingSpindownTimeout;
  v28 = 0;
  PopIdleLastRunTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  v35 = v7 / 0x989680;
  v34 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  v9 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
  NewIrql = v9;
  if ( byte_140E6781C )
  {
    KeReleaseSpinLock(&PopDopeGlobalLock, v9);
  }
  else
  {
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICE_IDLE_START);
    v10 = (__int64 *)PopIdleDetectList;
    v11 = 1LL;
    if ( (__int64 *)PopIdleDetectList != &PopIdleDetectList )
    {
      while ( 1 )
      {
        v12 = v10 - 4;
        v13 = _InterlockedExchange((volatile __int32 *)v10 - 7, 0);
        *((_DWORD *)v10 - 5) += v13;
        if ( v13 || *((_DWORD *)v12 + 2) )
        {
          *(_DWORD *)v12 = 0;
        }
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)v12, v8, 0);
        v15 = v14;
        if ( !v14 || (v15 = v34 - v14, (_DWORD)v34 == v14) )
        {
          *((_DWORD *)v12 + 14) = 1;
        }
        if ( v30 == 1 )
        {
          v16 = *((_DWORD *)v12 + 4);
        }
        else
        {
          v16 = *((_DWORD *)v12 + 5);
        }
        v17 = v15;
        if ( *((_DWORD *)v12 + 12) == 1 )
        {
          if ( v16 == -1 )
          {
            v16 = v31;
          }
          v18 = PopCoalescingCheck(v32, v16, v15);
          v16 = v18;
          if ( v18 )
          {
            ++v28;
          }
          v6 = v33;
          if ( v33 > v18 )
          {
            v6 = v18;
          }
          v19 = *((_DWORD *)v12 + 25);
          v17 = v35 + *((_DWORD *)v12 + 24);
          if ( v15 )
          {
            if ( v19 <= (unsigned int)v35 )
            {
              v22 = 0;
            }
            else
            {
              v22 = v19 - v35;
            }
          }
          else
          {
            v20 = v19 + v35;
            v21 = v6;
            v22 = v6;
            if ( v20 <= v6 )
            {
              v21 = v35 + *((_DWORD *)v12 + 24);
              v22 = v20;
            }
            v17 = v21;
          }
          *((_DWORD *)v12 + 25) = v22;
          v11 = 1LL;
          *((_DWORD *)v12 + 24) = v17;
        }
        if ( v16 && v17 >= v16 && *((_DWORD *)v12 + 14) == 1 && (v15 || (PopSimulate & 0x2000000) != 0) )
        {
          if ( *((_DWORD *)v12 + 12) == 1 )
          {
            PopDiagTraceIoCoalescingDiskIdle(v12[3]);
          }
          LOBYTE(v11) = 2;
          if ( (int)PopRequestPowerIrp(
                      (_QWORD *)v12[3],
                      v11,
                      *((_DWORD *)v12 + 13),
                      (__int64)PopDeviceIdleCompletion,
                      0LL,
                      0,
                      0LL) >= 0 )
          {
            *((_DWORD *)v12 + 3) = 0;
            v23 = *((_DWORD *)v12 + 13);
            ++dword_140E67818;
            *((_DWORD *)v12 + 14) = v23;
          }
        }
        else if ( *((_DWORD *)v12 + 12) == 1 && !v15 )
        {
          v5 = 1;
        }
        PopDiagTraceDeviceIdleCheck((__int64)(v10 - 4), v15, v13);
        if ( *((_DWORD *)v12 + 12) == 1 )
        {
          PopDiagTraceDiskIdleCheck((__int64)(v10 - 4), v16, v6);
        }
        v10 = (__int64 *)*v10;
        LODWORD(v8) = v34;
        if ( v10 == &PopIdleDetectList )
        {
          break;
        }
        v11 = 1LL;
      }
      v4 = v28;
      v3 = a2;
      v2 = a1;
    }
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICE_IDLE_END);
    KeReleaseSpinLock(&PopDopeGlobalLock, NewIrql);
    v25 = PopIdleBackgroundIgnoreCount;
    if ( PopIdleBackgroundIgnoreCount )
    {
      v25 = --PopIdleBackgroundIgnoreCount;
    }
    if ( PopBackgroundTaskIgnoreCount )
    {
      --PopBackgroundTaskIgnoreCount;
    }
    if ( !v2
      || (v24 = (PopIdleScanInterval + 179) % (unsigned int)PopIdleScanInterval,
          v26 = (PopIdleScanInterval + 179) / (unsigned int)PopIdleScanInterval,
          v3 == v26) )
    {
      PopBackgroundTaskAllowed = 1;
    }
    else if ( v3 < v26 )
    {
      PopBackgroundTaskAllowed = 0;
    }
    if ( !v4 || v5 )
    {
      if ( !v25 && !dword_140F0CECC )
      {
        PopGetPowerSettingValue(&GUID_IDLE_BACKGROUND_TASK, v24, 3, &v39, 4u, &v29);
        ++v39;
        PopSetPowerSettingValueAcDc(&GUID_IDLE_BACKGROUND_TASK, 4u, &v39);
        v24 = (PopIdleScanInterval + 59) % (unsigned int)PopIdleScanInterval;
        PopIdleBackgroundIgnoreCount = (PopIdleScanInterval + 59) / (unsigned int)PopIdleScanInterval;
      }
      if ( !PopBackgroundTaskIgnoreCount && !dword_140F0CECC && PopSIdle >= 50 && PopBackgroundTaskAllowed )
      {
        PopGetPowerSettingValue(&GUID_BACKGROUND_TASK_NOTIFICATION, v24, 0, &v39, 4u, &v29);
        ++v39;
        PopSetPowerSettingValue(&GUID_BACKGROUND_TASK_NOTIFICATION, -1, 0, 4u, &v39);
        PopBackgroundTaskAllowed = 0;
        PopBackgroundTaskIgnoreCount = (PopIdleScanInterval + 179) / (unsigned int)PopIdleScanInterval;
      }
    }
  }
  return 0LL;
}
