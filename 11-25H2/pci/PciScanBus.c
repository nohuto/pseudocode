/*
 * XREFs of PciScanBus @ 0x14006CB98
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciHibernateInfoUpdate @ 0x140003678 (PciHibernateInfoUpdate.c)
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     PciIsDeviceContained @ 0x14000F2C0 (PciIsDeviceContained.c)
 *     PciBusGetNextSlotNumber @ 0x14000FDC0 (PciBusGetNextSlotNumber.c)
 *     VmProxyCheckTearDown @ 0x14001393C (VmProxyCheckTearDown.c)
 *     PciHibernateInfoLogTime @ 0x140014068 (PciHibernateInfoLogTime.c)
 *     PciFpgaControlLogBusScanCount @ 0x1400142C4 (PciFpgaControlLogBusScanCount.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciBusAffectedByConsoleLock @ 0x14001557C (PciBusAffectedByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x140015F08 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x14001DEAC (WPP_RECORDER_SF_qDDLD.c)
 *     WPP_RECORDER_SF_dDD @ 0x14001E268 (WPP_RECORDER_SF_dDD_ea_14001E268.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x140021390 (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciAddDeviceToDeviceList @ 0x1400286A8 (PciAddDeviceToDeviceList.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     VmProxyDuplicatePaths @ 0x1400746F0 (VmProxyDuplicatePaths.c)
 *     VmProxyDestroyDuplicatePaths @ 0x140076420 (VmProxyDestroyDuplicatePaths.c)
 *     PciFixupBridgeBusNumbers @ 0x1400766FC (PciFixupBridgeBusNumbers.c)
 *     PciProcessBus @ 0x1400783C4 (PciProcessBus.c)
 *     PciUnlinkResourceHint @ 0x14007F924 (PciUnlinkResourceHint.c)
 *     PciAddDeviceToChildList @ 0x140084204 (PciAddDeviceToChildList.c)
 *     PciSetBusDisabledByConsoleLock @ 0x140084A14 (PciSetBusDisabledByConsoleLock.c)
 *     PciPreScanBus @ 0x1400879C0 (PciPreScanBus.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  int v4; // edx
  int v5; // r15d
  int v6; // r14d
  bool ShouldBeDisabledByConsoleLock; // bl
  struct _KEVENT *v8; // r13
  bool v9; // zf
  __int64 v10; // rax
  _RTL_BITMAP *v11; // rsi
  char v12; // bl
  int v13; // edx
  char NextSlotNumber; // bl
  __int64 v15; // r9
  char *v16; // rcx
  __int64 v17; // r9
  char *v18; // rsi
  char *v19; // rdx
  char *v20; // r8
  __int64 v21; // rax
  void *v22; // rdx
  int SlotIdData; // eax
  int v24; // edx
  int v25; // r8d
  __int64 v26; // rcx
  char v27; // bl
  __int64 v28; // rdx
  int v29; // edx
  __int16 v30; // r9
  void *v31; // r10
  int v32; // eax
  char v33; // cl
  int v34; // edx
  int v35; // ebx
  __int64 v36; // rcx
  char v37; // si
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char *v44; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v45[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v46; // [rsp+5Ah] [rbp-A6h]
  ULONG BitNumber; // [rsp+5Ch] [rbp-A4h] BYREF
  int v48; // [rsp+60h] [rbp-A0h]
  _DWORD *v49; // [rsp+68h] [rbp-98h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v51[290]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+990h] [rbp+890h] BYREF
  int v53; // [rsp+998h] [rbp+898h]
  __int16 v54; // [rsp+99Ch] [rbp+89Ch]

  v2 = a2;
  v49 = a2;
  v44 = 0LL;
  memset(v51, 0, sizeof(v51));
  v45[0] = 0;
  v52 = 0LL;
  v53 = 0;
  v54 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 880), v4, 2, 10, (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
  }
  PciFpgaControlLogBusScanCount((struct _KEVENT *)a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P[0] = 0LL;
  v5 = 0;
  v6 = VmProxyDuplicatePaths(P);
  if ( v6 >= 0 )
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
        v6 = 0;
        goto LABEL_118;
      }
      PciSetBusDisabledByConsoleLock(a1, 0LL);
    }
    if ( !*(_QWORD *)(a1 + 144)
      && !PciKsrBoot
      && (*(_DWORD *)(a1 + 736) & 0x1000000) == 0
      && (PciSystemWideHackFlags & 0x40000) == 0 )
    {
      PciPreScanBus(a1, 0LL);
      *(_QWORD *)(a1 + 736) |= 0x1000000uLL;
    }
    KeEnterCriticalRegion();
    v8 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v9 = *(_DWORD *)(a1 + 356) == 1;
    v10 = *(_QWORD *)(a1 + 152);
    v44 = (char *)v10;
    if ( !v9 )
    {
      for ( ; v10; v44 = (char *)v10 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v10 + 1688), 0x100uLL);
        ++v5;
        v10 = *((_QWORD *)v44 + 19);
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
      goto LABEL_8;
    }
    while ( v10 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
      v10 = *((_QWORD *)v44 + 19);
      v44 = (char *)v10;
    }
    v44 = 0LL;
    v11 = (_RTL_BITMAP *)(a1 + 216);
    v6 = -1073741275;
    v46 = 0;
    BitNumber = 0;
    v48 = -1073741275;
    v12 = 1;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
    while ( 1 )
    {
      while ( 1 )
      {
        NextSlotNumber = PciBusGetNextSlotNumber(a1, v44, v12, &BitNumber);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_dDD(
            *(_QWORD *)(a1 + 880),
            (unsigned __int8)BitNumber >> 5,
            (__int64)&WPP_RECORDER_INITIALIZED,
            v15,
            Timeout);
        }
        if ( !NextSlotNumber )
        {
LABEL_101:
          v36 = *(_QWORD *)(a1 + 152);
          v37 = v46;
          v44 = (char *)v36;
          if ( v36 )
          {
            do
            {
              if ( (*(_DWORD *)(v36 + 1688) & 0x100LL) != 0 )
              {
                ++v5;
              }
              else
              {
                v37 = 1;
                _InterlockedOr64((volatile signed __int64 *)(v36 + 1688), 0x200uLL);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  LOBYTE(v13) = 3;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(a1 + 880),
                    v13,
                    2,
                    20,
                    (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
                    (char)v44);
                }
                v38 = *(_QWORD *)(a1 + 968);
                if ( v38 )
                  PciUnlinkResourceHint(v38, *((unsigned int *)v44 + 9));
              }
              v36 = *((_QWORD *)v44 + 19);
              v44 = (char *)v36;
            }
            while ( v36 );
            v6 = v48;
            v8 = (struct _KEVENT *)(a1 + 168);
          }
          KeSetEvent(v8, 0, 0);
          KeLeaveCriticalRegion();
          if ( v37 )
            PciProcessBus(a1);
          if ( !v5 )
          {
            _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x80000uLL);
            if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v39) )
            {
              LOBYTE(v40) = 1;
              PciSetBusDisabledByConsoleLock(v41, v40);
            }
          }
          v2 = v49;
          goto LABEL_118;
        }
        if ( _bittest64(*(const signed __int64 **)(a1 + 224), BitNumber) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LOBYTE(v13) = 3;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 880),
              v13,
              2,
              12,
              (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          goto LABEL_101;
        }
        RtlSetBit(v11, BitNumber);
        v16 = *(char **)(a1 + 152);
        v17 = 0LL;
        v44 = v16;
        v12 = 0;
        v18 = 0LL;
        if ( !v16 )
          break;
        v19 = v16;
        v20 = v16;
        while ( 1 )
        {
          if ( *((_DWORD *)v19 + 9) == BitNumber )
          {
            v21 = *((_QWORD *)v20 + 211);
            if ( (v21 & 0x80000000) != 0 && (v21 & 0x100000000LL) == 0 )
            {
              _InterlockedOr64((volatile signed __int64 *)v20 + 211, 0x100000000uLL);
              v18 = v44;
              goto LABEL_42;
            }
            if ( (v21 & 0x200) == 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( !PciSkipWppTracing && LOWORD(WPP_GLOBAL_Control->DeviceType) != (_WORD)v17 )
                  WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 880), *((_DWORD *)v44 + 9) & 0x1F, (__int64)v44, v17, Timeout);
                v16 = v44;
              }
              if ( PciIsDeviceConfigSpaceUnavailable((__int64)v16) || PciIsDeviceContained((__int64)v16) )
                break;
            }
          }
          v16 = (char *)*((_QWORD *)v16 + 19);
          v44 = v16;
          v19 = v16;
          v20 = v16;
          if ( !v16 )
            goto LABEL_42;
        }
        if ( WPP_RECORDER_INITIALIZED != v22 )
        {
          if ( !PciSkipWppTracing )
          {
            v25 = *((_DWORD *)v44 + 9);
            *((_QWORD *)v44 + 211) = *((_QWORD *)v44 + 211);
            WPP_RECORDER_SF_DDDsI(
              *(_QWORD *)(a1 + 880),
              (*(_DWORD *)(*((_QWORD *)v44 + 18) + 736LL) >> 30) & 1,
              v25 & 0x1F,
              (__int64)v44,
              Timeout);
          }
          v16 = v44;
        }
        _InterlockedOr64((volatile signed __int64 *)v16 + 211, 0x100uLL);
LABEL_97:
        v11 = (_RTL_BITMAP *)(a1 + 216);
      }
LABEL_42:
      SlotIdData = PciReadSlotIdData(a1, BitNumber, 1, (unsigned __int8 *)&v52);
      if ( SlotIdData >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 880),
            5u,
            2u,
            0x11u,
            (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
        }
        v26 = *(_QWORD *)(a1 + 152);
        v27 = 0;
        v44 = (char *)v26;
        if ( v26 )
        {
          v28 = v26;
          while ( *(_DWORD *)(v26 + 36) != BitNumber
               || (*(_DWORD *)(v28 + 1688) & 0x200LL) != 0
               || !PciIsSameDevice((__int64)v44, (__int64)&v52) )
          {
            v26 = *((_QWORD *)v44 + 19);
            v44 = (char *)v26;
            v28 = v26;
            if ( !v26 )
              goto LABEL_81;
          }
          if ( WPP_RECORDER_INITIALIZED != v31 && !PciSkipWppTracing && LOWORD(WPP_GLOBAL_Control->DeviceType) != v30 )
          {
            LOBYTE(v29) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 880),
              v29,
              2,
              18,
              (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          v32 = VmProxyCheckTearDown((__int64)v44, (__int64)P[0], v45);
          v33 = v45[0];
          if ( v32 < 0 )
            v33 = 0;
          v45[0] = v33;
          if ( !v33 && v18 != v44 )
          {
            if ( (BitNumber & 0xE0) != 0 || (v54 & 0x80u) == 0 )
              _InterlockedAnd64((volatile signed __int64 *)v44 + 211, 0xFFFFFFFFFF7FFFFFuLL);
            else
              _InterlockedOr64((volatile signed __int64 *)v44 + 211, 0x800000uLL);
            _InterlockedOr64((volatile signed __int64 *)v44 + 211, 0x100uLL);
            v27 = 1;
            v48 = 0;
            v6 = 0;
          }
        }
LABEL_81:
        if ( !v27 || (v9 = v18 == 0LL, v12 = 0, v11 = (_RTL_BITMAP *)(a1 + 216), !v9) )
        {
          KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
          KeLeaveCriticalRegion();
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !PciSkipWppTracing
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v34) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 880),
              v34,
              2,
              19,
              (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          v35 = PciProcessNewDevice(a1, BitNumber, (__int64)&v52, (__int64)P[0], &v44);
          if ( v35 >= 0 && v44 )
            PciAddDeviceToDeviceList((__int64)v44);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
          if ( v35 >= 0 && v44 )
          {
            PciAddDeviceToChildList(v44, a1);
            v46 = 1;
            v6 = 0;
            v48 = 0;
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 872));
          }
          else
          {
            memset(v51, 0, sizeof(v51));
            LODWORD(v51[4]) = *(_DWORD *)(a1 + 292);
            HIDWORD(v51[4]) = BitNumber;
            v51[17] = *(_QWORD *)(a1 + 136);
            v51[18] = a1;
            if ( (v54 & 0x80u) != 0 )
              v51[211] |= 0x800000uLL;
            v44 = (char *)v51;
          }
          v12 = 0;
          goto LABEL_97;
        }
      }
      else if ( SlotIdData == -1073741632 )
      {
        v11 = (_RTL_BITMAP *)(a1 + 216);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !PciSkipWppTracing && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v24) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 880),
              v24,
              2,
              15,
              (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids);
          }
          goto LABEL_97;
        }
      }
      else
      {
        v11 = (_RTL_BITMAP *)(a1 + 216);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !PciSkipWppTracing )
          {
            LOBYTE(v24) = 3;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 880),
              v24,
              2,
              16,
              (__int64)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
              SlotIdData);
          }
          goto LABEL_97;
        }
      }
    }
  }
LABEL_118:
  if ( P[0] )
    VmProxyDestroyDuplicatePaths(P[0]);
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v5;
  PciFpgaControlLogBusScanCount((struct _KEVENT *)a1, 0);
  return (unsigned int)v6;
}
