/*
 * XREFs of PciScanBus
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciAddDeviceToChildList
 *     PciAddDeviceToDeviceList
 *     PciBusAffectedByConsoleLock
 *     PciBusGetNextSlotNumber
 *     PciBusShouldBeDisabledByConsoleLock
 *     PciFixupBridgeBusNumbers
 *     PciFpgaControlLogBusScanCount
 *     PciHibernateInfoLogTime
 *     PciHibernateInfoUpdate
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciIsDeviceContained
 *     PciIsSameDevice
 *     PciPreScanBus
 *     PciProcessBus
 *     PciProcessNewDevice
 *     PciReadSlotIdData
 *     PciSetBusDisabledByConsoleLock
 *     PciUnlinkResourceHint
 *     VmProxyCheckTearDown
 *     VmProxyDestroyDuplicatePaths
 *     VmProxyDuplicatePaths
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dDD
 *     WPP_RECORDER_SF_DDDsI
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDDLD
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  int v4; // r15d
  int v5; // r14d
  bool ShouldBeDisabledByConsoleLock; // bl
  _KEVENT *v7; // r13
  bool v8; // zf
  __int64 v9; // rax
  RTL_BITMAP *v10; // rsi
  char v11; // bl
  char NextSlotNumber; // bl
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  void *v20; // rdx
  int SlotIdData; // eax
  int v22; // r8d
  __int64 v23; // rcx
  char v24; // bl
  __int64 v25; // rdx
  __int16 v26; // r9
  void *v27; // r10
  int v28; // eax
  char v29; // cl
  int v30; // ebx
  __int64 v31; // rcx
  char v32; // si
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v38[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v40; // [rsp+5Ah] [rbp-A6h]
  ULONG BitNumber; // [rsp+5Ch] [rbp-A4h] BYREF
  int v42; // [rsp+60h] [rbp-A0h]
  _DWORD *v43; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v45[290]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+990h] [rbp+890h] BYREF
  int v47; // [rsp+998h] [rbp+898h]
  __int16 v48; // [rsp+99Ch] [rbp+89Ch]

  v2 = a2;
  v43 = a2;
  *(_QWORD *)v38 = 0LL;
  memset(v45, 0, sizeof(v45));
  v39[0] = 0;
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 880), 5u, 2u, 0xAu, (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
  }
  PciFpgaControlLogBusScanCount((_KEVENT *)a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P = 0LL;
  v4 = 0;
  v5 = VmProxyDuplicatePaths((void ***)&P);
  if ( v5 >= 0 )
  {
    PciFixupBridgeBusNumbers(a1);
    if ( PciBusAffectedByConsoleLock(a1) )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      if ( ShouldBeDisabledByConsoleLock )
      {
LABEL_8:
        v5 = 0;
        goto LABEL_118;
      }
      PciSetBusDisabledByConsoleLock(a1, 0);
    }
    if ( !*(_QWORD *)(a1 + 144)
      && !PciKsrBoot
      && (*(_DWORD *)(a1 + 736) & 0x1000000) == 0
      && (PciSystemWideHackFlags & 0x40000) == 0 )
    {
      PciPreScanBus(a1, 0);
      *(_QWORD *)(a1 + 736) |= 0x1000000uLL;
    }
    KeEnterCriticalRegion();
    v7 = (_KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v8 = *(_DWORD *)(a1 + 356) == 1;
    v9 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)v38 = v9;
    if ( !v8 )
    {
      for ( ; v9; *(_QWORD *)v38 = v9 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v9 + 1688), 0x100uLL);
        ++v4;
        v9 = *(_QWORD *)(*(_QWORD *)v38 + 152LL);
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
      goto LABEL_8;
    }
    while ( v9 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
      v9 = *(_QWORD *)(*(_QWORD *)v38 + 152LL);
      *(_QWORD *)v38 = v9;
    }
    *(_QWORD *)v38 = 0LL;
    v10 = (RTL_BITMAP *)(a1 + 216);
    v5 = -1073741275;
    v40 = 0;
    BitNumber = 0;
    v42 = -1073741275;
    v11 = 1;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
    while ( 1 )
    {
      while ( 1 )
      {
        NextSlotNumber = PciBusGetNextSlotNumber(a1, *(_DWORD **)v38, v11, &BitNumber);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dDD(
            *(PVOID *)(a1 + 880),
            (unsigned __int8)BitNumber >> 5,
            (__int64)&WPP_RECORDER_INITIALIZED,
            v13,
            Timeout);
        }
        if ( !NextSlotNumber )
        {
LABEL_101:
          v31 = *(_QWORD *)(a1 + 152);
          v32 = v40;
          *(_QWORD *)v38 = v31;
          if ( v31 )
          {
            do
            {
              if ( (*(_DWORD *)(v31 + 1688) & 0x100LL) != 0 )
              {
                ++v4;
              }
              else
              {
                v32 = 1;
                _InterlockedOr64((volatile signed __int64 *)(v31 + 1688), 0x200uLL);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  WPP_RECORDER_SF_q(
                    *(PVOID *)(a1 + 880),
                    3u,
                    2u,
                    0x14u,
                    (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
                    *(_QWORD *)v38);
                }
                v33 = *(_QWORD *)(a1 + 968);
                if ( v33 )
                {
                  PciUnlinkResourceHint(v33, *(_DWORD *)(*(_QWORD *)v38 + 36LL));
                }
              }
              v31 = *(_QWORD *)(*(_QWORD *)v38 + 152LL);
              *(_QWORD *)v38 = v31;
            }
            while ( v31 );
            v5 = v42;
            v7 = (_KEVENT *)(a1 + 168);
          }
          KeSetEvent(v7, 0, 0);
          KeLeaveCriticalRegion();
          if ( v32 )
          {
            PciProcessBus(a1);
          }
          if ( !v4 )
          {
            _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x80000uLL);
            if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v34) )
            {
              PciSetBusDisabledByConsoleLock(v35, 1);
            }
          }
          v2 = v43;
          goto LABEL_118;
        }
        if ( _bittest64(*(const signed __int64 **)(a1 + 224), BitNumber) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(a1 + 880),
              3u,
              2u,
              0xCu,
              (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          goto LABEL_101;
        }
        RtlSetBit(v10, BitNumber);
        v14 = *(_QWORD *)(a1 + 152);
        v15 = 0LL;
        *(_QWORD *)v38 = v14;
        v11 = 0;
        v16 = 0LL;
        if ( !v14 )
        {
          break;
        }
        v17 = v14;
        v18 = v14;
        while ( 1 )
        {
          if ( *(_DWORD *)(v17 + 36) == BitNumber )
          {
            v19 = *(_QWORD *)(v18 + 1688);
            if ( (v19 & 0x80000000) != 0 && (v19 & 0x100000000LL) == 0 )
            {
              _InterlockedOr64((volatile signed __int64 *)(v18 + 1688), 0x100000000uLL);
              v16 = *(_QWORD *)v38;
              goto LABEL_42;
            }
            if ( (v19 & 0x200) == 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( !PciSkipWppTracing && WPP_GLOBAL_Control->AutoLogVerboseEnabled != (_WORD)v15 )
                {
                  WPP_RECORDER_SF_qDDLD(
                    *(PVOID *)(a1 + 880),
                    *(_DWORD *)(*(_QWORD *)v38 + 36LL) & 0x1F,
                    *(__int64 *)v38,
                    v15,
                    Timeout,
                    v38[0]);
                }
                v14 = *(_QWORD *)v38;
              }
              if ( PciIsDeviceConfigSpaceUnavailable(v14) || PciIsDeviceContained(v14) )
              {
                break;
              }
            }
          }
          v14 = *(_QWORD *)(v14 + 152);
          *(_QWORD *)v38 = v14;
          v17 = v14;
          v18 = v14;
          if ( !v14 )
          {
            goto LABEL_42;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != v20 )
        {
          if ( !PciSkipWppTracing )
          {
            v22 = *(_DWORD *)(*(_QWORD *)v38 + 36LL);
            *(_QWORD *)(*(_QWORD *)v38 + 1688LL) = *(_QWORD *)(*(_QWORD *)v38 + 1688LL);
            WPP_RECORDER_SF_DDDsI(
              *(PVOID *)(a1 + 880),
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 144LL) + 736LL) >> 30) & 1,
              v22 & 0x1F,
              *(__int64 *)v38,
              Timeout,
              *(_DWORD *)(*(_QWORD *)v38 + 32LL));
          }
          v14 = *(_QWORD *)v38;
        }
        _InterlockedOr64((volatile signed __int64 *)(v14 + 1688), 0x100uLL);
LABEL_97:
        v10 = (RTL_BITMAP *)(a1 + 216);
      }
LABEL_42:
      SlotIdData = PciReadSlotIdData(a1, BitNumber, 1, (unsigned __int8 *)&v46);
      if ( SlotIdData >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(a1 + 880),
            5u,
            2u,
            0x11u,
            (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
        }
        v23 = *(_QWORD *)(a1 + 152);
        v24 = 0;
        *(_QWORD *)v38 = v23;
        if ( v23 )
        {
          v25 = v23;
          while ( *(_DWORD *)(v23 + 36) != BitNumber
               || (*(_DWORD *)(v25 + 1688) & 0x200LL) != 0
               || !PciIsSameDevice(*(__int64 *)v38, (__int64)&v46) )
          {
            v23 = *(_QWORD *)(*(_QWORD *)v38 + 152LL);
            *(_QWORD *)v38 = v23;
            v25 = v23;
            if ( !v23 )
            {
              goto LABEL_81;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != v27 && !PciSkipWppTracing && WPP_GLOBAL_Control->AutoLogVerboseEnabled != v26 )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(a1 + 880),
              5u,
              2u,
              0x12u,
              (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          v28 = VmProxyCheckTearDown(*(__int64 *)v38, (unsigned __int16 **)P, v39);
          v29 = v39[0];
          if ( v28 < 0 )
          {
            v29 = 0;
          }
          v39[0] = v29;
          if ( !v29 && v16 != *(_QWORD *)v38 )
          {
            if ( (BitNumber & 0xE0) != 0 || (v48 & 0x80u) == 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)v38 + 1688LL), 0xFFFFFFFFFF7FFFFFuLL);
            }
            else
            {
              _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v38 + 1688LL), 0x800000uLL);
            }
            _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v38 + 1688LL), 0x100uLL);
            v24 = 1;
            v42 = 0;
            v5 = 0;
          }
        }
LABEL_81:
        if ( !v24 || (v8 = v16 == 0, v11 = 0, v10 = (RTL_BITMAP *)(a1 + 216), !v8) )
        {
          KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
          KeLeaveCriticalRegion();
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !PciSkipWppTracing
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(a1 + 880),
              5u,
              2u,
              0x13u,
              (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          v30 = PciProcessNewDevice(a1, BitNumber, (__int64)&v46, (unsigned __int16 **)P, (char **)v38);
          if ( v30 >= 0 && *(_QWORD *)v38 )
          {
            PciAddDeviceToDeviceList(*(__int64 *)v38);
          }
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
          if ( v30 >= 0 && *(_QWORD *)v38 )
          {
            PciAddDeviceToChildList(*(__int64 *)v38, a1);
            v40 = 1;
            v5 = 0;
            v42 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 872));
          }
          else
          {
            memset(v45, 0, sizeof(v45));
            LODWORD(v45[4]) = *(_DWORD *)(a1 + 292);
            HIDWORD(v45[4]) = BitNumber;
            v45[17] = *(_QWORD *)(a1 + 136);
            v45[18] = a1;
            if ( (v48 & 0x80u) != 0 )
            {
              v45[211] |= 0x800000uLL;
            }
            *(_QWORD *)v38 = v45;
          }
          v11 = 0;
          goto LABEL_97;
        }
      }
      else if ( SlotIdData == -1073741632 )
      {
        v10 = (RTL_BITMAP *)(a1 + 216);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !PciSkipWppTracing && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(a1 + 880),
              5u,
              2u,
              0xFu,
              (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          goto LABEL_97;
        }
      }
      else
      {
        v10 = (RTL_BITMAP *)(a1 + 216);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !PciSkipWppTracing )
          {
            WPP_RECORDER_SF_d(
              *(PVOID *)(a1 + 880),
              3u,
              2u,
              0x10u,
              (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          goto LABEL_97;
        }
      }
    }
  }
LABEL_118:
  if ( P )
  {
    VmProxyDestroyDuplicatePaths((void **)P);
  }
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v4;
  PciFpgaControlLogBusScanCount((_KEVENT *)a1, 0);
  return (unsigned int)v5;
}
