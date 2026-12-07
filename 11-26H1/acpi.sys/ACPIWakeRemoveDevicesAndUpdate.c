/*
 * XREFs of ACPIWakeRemoveDevicesAndUpdate
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceIrpWaitWakeRequestPending
 *     ACPIDevicePowerProcessPhase5SystemSubPhase6
 *     ACPIRootPowerCallBack
 *     ACPITableLoadCallBack
 *     ACPIWakeDisconnectWakeInterrupts
 *     ACPIWakeEmptyRequestQueue
 *     OSNotifyDeviceWake
 *     OSNotifyDeviceWakeByGPEEvent
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGpeIndexToByteIndex
 *     ACPIGpeIndexToGpeRegister
 *     memset
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPIWakeRemoveDevicesAndUpdate(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rdx
  char v5; // bp
  unsigned int i; // r10d
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 *v10; // r14
  unsigned int v11; // eax
  int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rdi
  unsigned __int8 v15; // cl
  int (__fastcall *v16)(__int64); // rax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  void *v19; // r8
  __int64 v20; // rdx
  int (__fastcall *v21)(__int64, __int64, void *); // rax
  __int64 v22; // rcx
  int v23; // edx
  __int64 *v24; // rcx
  __int64 **v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rax
  const char *v28; // rdx
  const char *v29; // rcx
  char v30; // [rsp+90h] [rbp+18h] BYREF

  if ( *((_BYTE *)AcpiInformation + 133) )
  {
    v5 = 0;
    KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
  }
  else
  {
    KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
    v4 = (unsigned __int16 *)AcpiInformation;
    v5 = 1;
    for ( i = 0; i < *((unsigned __int16 *)AcpiInformation + 51); v4 = (unsigned __int16 *)AcpiInformation )
    {
      v7 = i++;
      *((_BYTE *)GpeCurEnable + v7) &= *((_BYTE *)GpeSpecialHandler + v7) | (unsigned __int8)~(*((_BYTE *)GpeWakeEnable
                                                                                               + v7) | *((_BYTE *)GpeWakeHandler + v7));
    }
    memset(GpeWakeEnable, 0, v4[51]);
  }
  v8 = AcpiPowerWaitWakeList;
  if ( (__int64 *)AcpiPowerWaitWakeList != &AcpiPowerWaitWakeList )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v8 + 40);
      v10 = *(__int64 **)v8;
      if ( v9 == a1 )
      {
        _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(v8 + 200) + 104LL), 0LL);
        if ( !*(_BYTE *)(*(_QWORD *)(v8 + 200) + 68LL) )
        {
          v24 = *(__int64 **)v8;
          if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8
            || (v25 = *(__int64 ***)(v8 + 8), *v25 != (__int64 *)v8)
            || (*v25 = v24, v24[1] = (__int64)v25, v26 = *(__int64 **)(a2 + 8), *v26 != a2) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v8 = a2;
          *(_QWORD *)(v8 + 8) = v26;
          *v26 = v8;
          *(_QWORD *)(a2 + 8) = v8;
          *(_DWORD *)(v8 + 56) &= ~0x40u;
          *(_DWORD *)(v8 + 108) |= 2u;
        }
        goto LABEL_19;
      }
      if ( v5 && (*(_QWORD *)(v9 + 1008) & 0x500000000LL) == 0 && *(_DWORD *)(v8 + 104) >= AcpiMostRecentSleepState )
      {
        if ( *(_BYTE *)((unsigned int)ACPIGpeIndexToByteIndex(*(_DWORD *)(v9 + 504)) + GpeMap) )
        {
          v27 = *(_QWORD *)(v9 + 8);
          v28 = byte_140073290;
          if ( (v27 & 0x200000000000LL) != 0 )
          {
            v29 = *(const char **)(v9 + 608);
            if ( (v27 & 0x400000000000LL) != 0 )
            {
              v28 = *(const char **)(v9 + 616);
            }
          }
          else
          {
            v29 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x11u,
              0x18u,
              (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
              *(_DWORD *)(v9 + 504),
              v9,
              v29,
              v28);
          }
          goto LABEL_19;
        }
        v11 = ACPIGpeIndexToGpeRegister(*(unsigned int *)(v9 + 504));
        v12 = 1 << (*(_BYTE *)(v9 + 504) & 7);
        v13 = v11;
        v14 = v11;
        v15 = *((_BYTE *)GpeWakeEnable + v11);
        if ( (v15 & (unsigned __int8)v12) == 0 )
        {
          break;
        }
      }
LABEL_19:
      v8 = (__int64)v10;
      if ( v10 == &AcpiPowerWaitWakeList )
      {
        goto LABEL_20;
      }
    }
    v30 = v12;
    *((_BYTE *)GpeWakeEnable + v11) = v12 | v15;
    v16 = *(int (__fastcall **)(__int64))(PmHalDispatchTable + 120);
    if ( v13 >= *((unsigned __int16 *)AcpiInformation + 43) )
    {
      if ( v16(7LL) < 0 )
      {
LABEL_16:
        if ( ((unsigned __int8)v12 & *((_BYTE *)GpeEnable + v14)) != 0 )
        {
          if ( ((unsigned __int8)v12 & *((_BYTE *)GpeSpecialHandler + v14)) == 0 )
          {
            *((_BYTE *)GpeWakeHandler + v14) |= v12;
          }
        }
        else if ( ((unsigned __int8)v12 & *((_BYTE *)GpeCurEnable + v14)) == 0 )
        {
          *((_BYTE *)GpeIsLevel + v14) |= v12;
          *((_BYTE *)GpeCurEnable + v14) |= v12;
        }
        goto LABEL_19;
      }
      v13 -= *((unsigned __int16 *)AcpiInformation + 43);
      v17 = 7LL;
    }
    else
    {
      if ( v16(6LL) < 0 )
      {
        goto LABEL_16;
      }
      v17 = 6LL;
    }
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, _QWORD))(PmHalDispatchTable + 136))(
      v17,
      v13,
      &v30,
      1LL,
      0LL);
    goto LABEL_16;
  }
LABEL_20:
  if ( v5 )
  {
    v18 = 0;
    if ( *((_WORD *)AcpiInformation + 51) )
    {
      while ( 1 )
      {
        v19 = GpeCurEnable;
        if ( AcpiPowerLeavingS0 )
        {
          *((_BYTE *)GpeCurEnable + v18) &= ~*((_BYTE *)GpeWakeEnable + v18);
        }
        else
        {
          *((_BYTE *)GpeCurEnable + v18) |= *((_BYTE *)GpeWakeEnable + v18) & (unsigned __int8)~*((_BYTE *)GpePending
                                                                                                + v18);
        }
        v20 = *((unsigned __int8 *)GpeCurEnable + v18);
        v30 = *((_BYTE *)GpeCurEnable + v18);
        v21 = *(int (__fastcall **)(__int64, __int64, void *))(PmHalDispatchTable + 120);
        if ( v18 >= *((unsigned __int16 *)AcpiInformation + 43) )
        {
          break;
        }
        if ( v21(6LL, v20, v19) >= 0 )
        {
          v22 = 6LL;
          v23 = *((unsigned __int16 *)AcpiInformation + 43);
LABEL_27:
          (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, _QWORD))(PmHalDispatchTable + 136))(
            v22,
            v18 + v23,
            &v30,
            1LL,
            0LL);
        }
LABEL_28:
        if ( ++v18 >= *((unsigned __int16 *)AcpiInformation + 51) )
        {
          goto LABEL_29;
        }
      }
      if ( v21(7LL, v20, v19) < 0 )
      {
        goto LABEL_28;
      }
      v22 = 7LL;
      v23 = *((unsigned __int16 *)AcpiInformation + 49) - *((unsigned __int16 *)AcpiInformation + 43);
      goto LABEL_27;
    }
  }
LABEL_29:
  KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
}
