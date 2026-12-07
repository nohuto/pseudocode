/*
 * XREFs of PciPowerUpDeviceTimerCallback
 * Callers:
 *     PciDevice_RetireD0Irp
 * Callees:
 *     __security_check_cookie
 *     PciBus_PowerDereference
 *     PciDisablePme
 *     PciEnablePme
 *     PciPowerUpDevice
 *     PcipSurpriseRemoveAndReenumerateSelf
 *     PciReadSlotIdData
 *     PciStallBetweenPmcsrWrites
 *     PciWaitOnDeviceCrs
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qDDd
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd
 *     WPP_RECORDER_SF_qDDDsLi
 *     WPP_RECORDER_SF_qDDi
 *     WPP_RECORDER_SF_qDDii
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rbp
  _IRP *v4; // r14
  int v5; // eax
  unsigned int v6; // edi
  ULONG64 v7; // rax
  __int64 v8; // rcx
  char v9; // di
  int v10; // eax
  __int64 v11; // r9
  int SlotIdData; // r13d
  __int64 v13; // rcx
  int v14; // edi
  int v15; // edi
  __int64 v16; // r8
  KIRQL v17; // r15
  int v18; // edi
  __int64 v19; // r8
  int v20; // edi
  __int64 v21; // r8
  int MessageGuid; // [rsp+20h] [rbp-D8h]
  __int64 v23; // [rsp+30h] [rbp-C8h]
  __int64 v24; // [rsp+38h] [rbp-C0h]
  char v25; // [rsp+A0h] [rbp-58h]
  unsigned __int64 QpcTimeStamp; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-40h] BYREF
  int v29; // [rsp+C0h] [rbp-38h]
  __int16 v30; // [rsp+C4h] [rbp-34h]

  v2 = *(int *)(a2 + 1368);
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  v4 = *(_IRP **)(a2 + 1400);
  v5 = PciPowerDelayTable[4 * v2 - 4];
  QpcTimeStamp = 0LL;
  v27 = (unsigned __int64)v4;
  v6 = 10 * v5;
  v7 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v8 = *(_QWORD *)(a2 + 1648);
  if ( v8 && v7 - v8 < v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_qDDii(
      *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
      (unsigned __int8)*(_DWORD *)(a2 + 36) >> 5,
      *(_DWORD *)(a2 + 36) & 0x1F,
      v7,
      MessageGuid,
      a2);
  }
  v9 = 0;
  v25 = 0;
  v10 = PciWaitOnDeviceCrs(a2);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qDDd(
        *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
        *(_DWORD *)(a2 + 36) & 0x1F,
        (unsigned int)v10,
        v11,
        MessageGuid);
    }
    goto LABEL_41;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(_DWORD *)(a2 + 36), 0, (unsigned __int8 *)&v28);
  if ( SlotIdData >= 0 )
  {
    if ( (_WORD)v28 == *(_WORD *)(a2 + 40) && WORD1(v28) == *(_WORD *)(a2 + 42) )
    {
      v13 = *(_QWORD *)(a2 + 1712);
      if ( (v13 & 0x10000000000LL) != 0 || BYTE4(v28) == *(_BYTE *)(a2 + 44) )
      {
        if ( (v13 & 0x80400000) != 0 || (_WORD)v29 == *(_WORD *)(a2 + 48) && HIWORD(v29) == *(_WORD *)(a2 + 50) )
        {
          goto LABEL_14;
        }
        if ( *(_DWORD *)(a2 + 1368) == 4
          && *(_DWORD *)(a2 + 1420) == 3
          && (*(_QWORD *)(a2 + 1688) & 0x10000000000LL) == 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a2 + 1712), 0x80000000uLL);
          goto LABEL_14;
        }
      }
    }
    v9 = 1;
    v25 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(
      *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
      (unsigned __int16)v29,
      BYTE4(v28),
      WORD1(v28),
      MessageGuid,
      a2,
      *(_DWORD *)(a2 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a2 + 36) >> 5,
      *(_WORD *)(a2 + 40),
      *(_WORD *)(a2 + 42),
      *(_BYTE *)(a2 + 44),
      *(_WORD *)(a2 + 48),
      *(_WORD *)(a2 + 50),
      v28,
      SBYTE2(v28));
    v9 = v25;
    v4 = (_IRP *)v27;
  }
LABEL_14:
  if ( SlotIdData >= 0 && !v9 )
  {
    if ( (*(_DWORD *)(a2 + 1688) & 0x2000LL) != 0 )
    {
      PciDisablePme(a2);
      if ( _bittest64((const signed __int64 *)(a2 + 1712), 0x33u) )
      {
        if ( (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            v20 = *(_DWORD *)(a2 + 36);
            KeQueryInterruptTimePrecise(&QpcTimeStamp);
            WPP_RECORDER_SF_qDDi(
              *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
              (unsigned __int8)v20 >> 5,
              v21,
              0x14u,
              MessageGuid);
          }
          if ( ExSetTimer(*(PEX_TIMER *)(a2 + 1392), -100000LL, 0LL, 0LL)
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !PciSkipWppTracing )
          {
            LODWORD(v24) = (*(_DWORD *)(a2 + 36) >> 5) & 7;
            LODWORD(v23) = *(_DWORD *)(a2 + 36) & 0x1F;
            WPP_RECORDER_SF_qDD(
              *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
              2u,
              6u,
              0x15u,
              (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
              a2,
              v23,
              v24);
          }
          goto LABEL_32;
        }
      }
    }
    v14 = PciPowerUpDevice(a2);
    if ( v14 == -1073741608 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v15 = *(_DWORD *)(a2 + 36);
        KeQueryInterruptTimePrecise(&QpcTimeStamp);
        WPP_RECORDER_SF_qDDi(
          *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
          (unsigned __int8)v15 >> 5,
          v16,
          0x16u,
          MessageGuid);
      }
      if ( ExSetTimer(*(PEX_TIMER *)(a2 + 1392), -10 * *(_DWORD *)(a2 + 1380), 0LL, 0LL)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing )
      {
        LODWORD(v24) = (*(_DWORD *)(a2 + 36) >> 5) & 7;
        LODWORD(v23) = *(_DWORD *)(a2 + 36) & 0x1F;
        WPP_RECORDER_SF_qDD(
          *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
          2u,
          6u,
          0x17u,
          (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          a2,
          v23,
          v24);
      }
      goto LABEL_32;
    }
    *(_QWORD *)(a2 + 1656) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v14 >= 0 )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1672));
      if ( *(_QWORD *)(a2 + 1408) )
      {
        PciEnablePme(a2);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1672), v17);
      goto LABEL_29;
    }
    goto LABEL_44;
  }
LABEL_41:
  v14 = -1073741810;
  if ( *(_DWORD *)(a2 + 1368) != 1 )
  {
    PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 1);
  }
  if ( (*(_QWORD *)(a2 + 1688) & 0x10000000000LL) != 0 )
  {
    PcipSurpriseRemoveAndReenumerateSelf(a2, 0);
    goto LABEL_29;
  }
LABEL_44:
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 280LL), BusRelations);
LABEL_29:
  *(_QWORD *)(a2 + 1400) = 0LL;
  v4->IoStatus.Status = v14;
  IofCompleteRequest(v4, 0);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 1688), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (unsigned int)(v2 - 2) <= 1 )
  {
    PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 2);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 176), 0LL, 0x20u);
LABEL_32:
  v27 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v18 = *(_DWORD *)(a2 + 36);
    KeQueryInterruptTimePrecise(&v27);
    WPP_RECORDER_SF_qDDDsLi(
      *(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL),
      (unsigned __int8)v18 >> 5,
      v19,
      0x3Au,
      MessageGuid,
      a2,
      *(_DWORD *)(a2 + 32),
      v18 & 0x1F);
  }
}
