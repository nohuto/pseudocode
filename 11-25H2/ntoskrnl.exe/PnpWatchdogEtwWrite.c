/*
 * XREFs of PnpWatchdogEtwWrite
 * Callers:
 *     PnpDisableWatchdog
 *     PnpWatchdogFirstChanceCallback
 *     PnpWatchdogSecondChanceCallback
 * Callees:
 *     McTemplateK0izzx_EtwWriteTransfer
 *     McTemplateK0izzxqjddjz_EtwWriteTransfer
 *     PnpTraceWatchdogViolation
 */

void __fastcall PnpWatchdogEtwWrite(__int64 a1, int a2)
{
  __int64 v4; // r10
  unsigned __int64 v5; // r8
  unsigned __int128 v6; // rax
  unsigned __int64 v7; // r8
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v14; // rax
  __int16 *v15; // r9
  _QWORD *v16; // r10
  __int64 v17; // r11
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 *v22; // rdx
  __int64 v23; // [rsp+40h] [rbp-48h]
  int v24; // [rsp+48h] [rbp-40h]
  int v25; // [rsp+50h] [rbp-38h]
  __int64 v26; // [rsp+58h] [rbp-30h]
  __int64 v27; // [rsp+60h] [rbp-28h]
  _QWORD v28[2]; // [rsp+70h] [rbp-18h] BYREF

  v28[0] = 0x20000LL;
  v28[1] = &SourceString;
  v4 = 0LL;
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)a1;
  v6 = v5 * (unsigned __int128)0x346DC5D63886594BuLL;
  v7 = v5 / 0x2710;
  v8 = *(_DWORD *)(a1 + 16) - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            goto LABEL_43;
          }
          v12 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        }
        else
        {
          v13 = *(_QWORD *)(a1 + 24);
          v12 = *(_QWORD *)(v13 + 24);
          v4 = *(_QWORD *)(v13 + 8);
        }
      }
      else
      {
        v12 = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
        v4 = **(_QWORD **)(a1 + 24);
      }
    }
    else
    {
      v12 = *(_QWORD *)&PnpDeviceActionThread;
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
    }
  }
  else
  {
    v12 = *(_QWORD *)&PnpDeviceEventThread;
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    if ( v14 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v14 + 312) + 40LL);
    }
  }
  v15 = &PnpEmptyUnicodeString;
  if ( *(_WORD *)(a1 + 40) )
  {
    v15 = (__int16 *)(a1 + 40);
  }
  if ( v4 )
  {
    v16 = (_QWORD *)(v4 + 40);
  }
  else
  {
    v16 = v28;
  }
  if ( v12 )
  {
    v17 = *(_QWORD *)(v12 + 1296);
  }
  else
  {
    v17 = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( (unsigned int)(a2 - 2) <= 1 )
      {
        BYTE8(v6) = a2 == 2;
        PnpTraceWatchdogViolation(
          *(unsigned int *)(a1 + 16),
          *((__int64 *)&v6 + 1),
          v7,
          (__int64)v16,
          (unsigned __int16 *)v15);
        *(_BYTE *)(a1 + 33) = 1;
      }
      return;
    }
    if ( *(_DWORD *)(a1 + 16) != 1 )
    {
      v18 = (unsigned int)(*(_DWORD *)(a1 + 16) - 2);
      if ( *(_DWORD *)(a1 + 16) == 2 )
      {
        if ( (byte_140EF0314 & 1) != 0 )
        {
          v19 = KMPnPEvt_Watchdog_CompletionQueue_Stop;
          goto LABEL_30;
        }
      }
      else
      {
        v18 = (unsigned int)(*(_DWORD *)(a1 + 16) - 3);
        if ( *(_DWORD *)(a1 + 16) == 3 )
        {
          if ( (byte_140EF0314 & 1) != 0 )
          {
            v19 = KMPnPEvt_Watchdog_DelayedRemoveWorker_Stop;
            goto LABEL_30;
          }
        }
        else
        {
          v18 = (unsigned int)(*(_DWORD *)(a1 + 16) - 4);
          if ( *(_DWORD *)(a1 + 16) == 4 )
          {
            if ( (byte_140EF0314 & 1) != 0 )
            {
              v19 = KMPnPEvt_Watchdog_AddDevice_Stop;
              goto LABEL_30;
            }
          }
          else
          {
            if ( *(_DWORD *)(a1 + 16) != 5 )
            {
              goto LABEL_43;
            }
            if ( (byte_140EF0314 & 1) != 0 )
            {
              v19 = KMPnPEvt_Watchdog_DriverEntry_Stop;
              goto LABEL_30;
            }
          }
        }
      }
      return;
    }
    v20 = *(_QWORD *)(a1 + 24);
    if ( (byte_140EF0314 & 1) == 0 )
    {
      return;
    }
    v27 = *(_QWORD *)(v20 + 72);
    v21 = v20 + 44;
    v26 = v20 + 44;
    v25 = *(_DWORD *)(v20 + 24);
    v24 = *(_DWORD *)(v20 + 16);
    v23 = v20 + 28;
    v22 = KMPnPEvt_Watchdog_EventWorker_Stop;
LABEL_54:
    McTemplateK0izzxqjddjz_EtwWriteTransfer(
      v21,
      (const EVENT_DESCRIPTOR *)v22,
      (unsigned int)v7,
      v17,
      v16[1],
      *((_QWORD *)v15 + 1),
      (unsigned int)v7,
      *(_DWORD *)(v20 + 20),
      v23,
      v24,
      v25,
      v26,
      v27);
    return;
  }
  if ( *(_DWORD *)(a1 + 16) == 1 )
  {
    v20 = *(_QWORD *)(a1 + 24);
    if ( byte_140EF0313 >= 0 )
    {
      return;
    }
    v27 = *(_QWORD *)(v20 + 72);
    v21 = v20 + 44;
    v26 = v20 + 44;
    v25 = *(_DWORD *)(v20 + 24);
    v24 = *(_DWORD *)(v20 + 16);
    v23 = v20 + 28;
    v22 = KMPnPEvt_Watchdog_EventWorker_Start;
    goto LABEL_54;
  }
  v18 = (unsigned int)(*(_DWORD *)(a1 + 16) - 2);
  if ( *(_DWORD *)(a1 + 16) == 2 )
  {
    if ( byte_140EF0313 < 0 )
    {
      v19 = KMPnPEvt_Watchdog_CompletionQueue_Start;
      goto LABEL_30;
    }
  }
  else
  {
    v18 = (unsigned int)(*(_DWORD *)(a1 + 16) - 3);
    if ( *(_DWORD *)(a1 + 16) != 3 )
    {
      v18 = (unsigned int)(*(_DWORD *)(a1 + 16) - 4);
      if ( *(_DWORD *)(a1 + 16) == 4 )
      {
        if ( byte_140EF0313 >= 0 )
        {
          return;
        }
        v19 = KMPnPEvt_Watchdog_AddDevice_Start;
        goto LABEL_30;
      }
      if ( *(_DWORD *)(a1 + 16) == 5 )
      {
        if ( byte_140EF0313 >= 0 )
        {
          return;
        }
        v19 = KMPnPEvt_Watchdog_DriverEntry_Start;
        goto LABEL_30;
      }
LABEL_43:
      __fastfail(5u);
    }
    if ( byte_140EF0313 < 0 )
    {
      v19 = KMPnPEvt_Watchdog_DelayedRemoveWorker_Start;
LABEL_30:
      McTemplateK0izzx_EtwWriteTransfer(
        v18,
        (const EVENT_DESCRIPTOR *)v19,
        v7,
        v17,
        v16[1],
        *((_QWORD *)v15 + 1),
        (unsigned int)v7);
    }
  }
}
