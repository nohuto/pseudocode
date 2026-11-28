/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x14000D080
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x14000C9B0 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1400025D0 (WPP_RECORDER_SF_qDD.c)
 *     PciStallBetweenPmcsrWrites @ 0x140004B4C (PciStallBetweenPmcsrWrites.c)
 *     PciDisablePme @ 0x140005E20 (PciDisablePme.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciEnablePme @ 0x140008448 (PciEnablePme.c)
 *     PciWaitOnDeviceCrs @ 0x14000D860 (PciWaitOnDeviceCrs.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     WPP_RECORDER_SF_qDDDsLi @ 0x14000E190 (WPP_RECORDER_SF_qDDDsLi.c)
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     WPP_RECORDER_SF_qDDi @ 0x14000E608 (WPP_RECORDER_SF_qDDi.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1400155D8 (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     WPP_RECORDER_SF_qDDd @ 0x14001A760 (WPP_RECORDER_SF_qDDd_ea_14001A760.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x14001C404 (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDii @ 0x140027E94 (WPP_RECORDER_SF_qDDii.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _IRP *v4; // r14
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r9
  char v12; // di
  int v13; // r8d
  int v14; // r9d
  int v15; // r13d
  __int64 v16; // rcx
  int v17; // edi
  int v18; // edi
  int v19; // r8d
  KIRQL v20; // r15
  int v21; // edi
  int v22; // r8d
  int v23; // edi
  int v24; // r8d
  char v25; // [rsp+A0h] [rbp-58h]
  __int64 v26; // [rsp+A8h] [rbp-50h] BYREF
  _IRP *v27; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-40h] BYREF
  int v29; // [rsp+C0h] [rbp-38h]
  __int16 v30; // [rsp+C4h] [rbp-34h]

  v2 = *(int *)(a2 + 1368);
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  v4 = *(_IRP **)(a2 + 1400);
  v5 = PciPowerDelayTable[4 * v2 - 4];
  v26 = 0LL;
  v27 = v4;
  v6 = 10 * v5;
  v7 = KeQueryInterruptTimePrecise(&v26);
  v10 = *(_QWORD *)(a2 + 1648);
  v11 = v7;
  if ( v10 )
  {
    v8 = v7 - v10;
    if ( v7 - v10 < (unsigned __int64)v6
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qDDii(
        *(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL),
        (unsigned __int8)*(_DWORD *)(a2 + 36) >> 5,
        *(_DWORD *)(a2 + 36) & 0x1F,
        v7);
    }
  }
  v12 = 0;
  v25 = 0;
  v13 = PciWaitOnDeviceCrs(a2, v8, v9, v11);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_qDDd(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL), *(_DWORD *)(a2 + 36) & 0x1F, v13, v14);
    goto LABEL_41;
  }
  v15 = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(unsigned int *)(a2 + 36), 0LL, &v28);
  if ( v15 >= 0 )
  {
    if ( (_WORD)v28 == *(_WORD *)(a2 + 40) && WORD1(v28) == *(_WORD *)(a2 + 42) )
    {
      v16 = *(_QWORD *)(a2 + 1712);
      if ( (v16 & 0x10000000000LL) != 0 || BYTE4(v28) == *(_BYTE *)(a2 + 44) )
      {
        if ( (v16 & 0x80400000) != 0 || (_WORD)v29 == *(_WORD *)(a2 + 48) && HIWORD(v29) == *(_WORD *)(a2 + 50) )
          goto LABEL_14;
        if ( *(_DWORD *)(a2 + 1368) == 4
          && *(_DWORD *)(a2 + 1420) == 3
          && (*(_QWORD *)(a2 + 1688) & 0x10000000000LL) == 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a2 + 1712), 0x80000000uLL);
          goto LABEL_14;
        }
      }
    }
    v12 = 1;
    v25 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL),
      (unsigned __int16)v29,
      BYTE4(v28),
      WORD1(v28));
    v12 = v25;
    v4 = v27;
  }
LABEL_14:
  if ( v15 >= 0 && !v12 )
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
            v23 = *(_DWORD *)(a2 + 36);
            KeQueryInterruptTimePrecise(&v26);
            WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL), (unsigned __int8)v23 >> 5, v24, 20);
          }
          if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1392), -100000LL, 0LL, 0LL)
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !PciSkipWppTracing )
          {
            WPP_RECORDER_SF_qDD(
              *(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL),
              2u,
              6u,
              0x15u,
              (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
              a2,
              *(_DWORD *)(a2 + 36) & 0x1F,
              (*(_DWORD *)(a2 + 36) >> 5) & 7);
          }
          goto LABEL_32;
        }
      }
    }
    v17 = PciPowerUpDevice(a2);
    if ( v17 == -1073741608 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v18 = *(_DWORD *)(a2 + 36);
        KeQueryInterruptTimePrecise(&v26);
        WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL), (unsigned __int8)v18 >> 5, v19, 22);
      }
      if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1392), -10 * *(_DWORD *)(a2 + 1380), 0LL, 0LL)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_qDD(
          *(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL),
          2u,
          6u,
          0x17u,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          a2,
          *(_DWORD *)(a2 + 36) & 0x1F,
          (*(_DWORD *)(a2 + 36) >> 5) & 7);
      }
      goto LABEL_32;
    }
    *(_QWORD *)(a2 + 1656) = MEMORY[0xFFFFF78000000008];
    if ( v17 >= 0 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1672));
      if ( *(_QWORD *)(a2 + 1408) )
        PciEnablePme(a2);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1672), v20);
      goto LABEL_29;
    }
    goto LABEL_44;
  }
LABEL_41:
  v17 = -1073741810;
  if ( *(_DWORD *)(a2 + 1368) != 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 144), 1);
  if ( (*(_QWORD *)(a2 + 1688) & 0x10000000000LL) != 0 )
  {
    PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
    goto LABEL_29;
  }
LABEL_44:
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 280LL), BusRelations);
LABEL_29:
  *(_QWORD *)(a2 + 1400) = 0LL;
  v4->IoStatus.Status = v17;
  IofCompleteRequest(v4, 0);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 1688), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (unsigned int)(v2 - 2) <= 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 144), 2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 176), 0LL, 0x20u);
LABEL_32:
  v27 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v21 = *(_DWORD *)(a2 + 36);
    KeQueryInterruptTimePrecise(&v27);
    WPP_RECORDER_SF_qDDDsLi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 880LL), (unsigned __int8)v21 >> 5, v22, 58);
  }
}
