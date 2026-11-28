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
 *     Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline @ 0x1400286F8 (Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline.c)
 *     PciAddDeviceToDeviceList @ 0x14002874C (PciAddDeviceToDeviceList.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     VmProxyDuplicatePaths @ 0x140074750 (VmProxyDuplicatePaths.c)
 *     VmProxyDestroyDuplicatePaths @ 0x140076480 (VmProxyDestroyDuplicatePaths.c)
 *     PciFixupBridgeBusNumbers @ 0x14007675C (PciFixupBridgeBusNumbers.c)
 *     PciProcessBus @ 0x140078424 (PciProcessBus.c)
 *     PciUnlinkResourceHint @ 0x14007F984 (PciUnlinkResourceHint.c)
 *     PciAddDeviceToChildList @ 0x1400843D4 (PciAddDeviceToChildList.c)
 *     PciSetBusDisabledByConsoleLock @ 0x140084BE4 (PciSetBusDisabledByConsoleLock.c)
 *     PciPreScanBus @ 0x140087A40 (PciPreScanBus.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  int v4; // edx
  int v5; // r12d
  char *v6; // r15
  int v7; // r14d
  bool ShouldBeDisabledByConsoleLock; // bl
  struct _KEVENT *v9; // rsi
  __int64 v10; // rax
  char v11; // bl
  int v12; // edx
  char NextSlotNumber; // bl
  __int64 v14; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  char *v16; // rcx
  __int64 i; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // r8
  int SlotIdData; // eax
  int v23; // edx
  __int16 v24; // r9
  int v25; // r8d
  char *v26; // rcx
  char v27; // si
  char *v28; // rdx
  char *v29; // r8
  int v30; // edx
  void *v31; // r10
  int v32; // eax
  char v33; // cl
  int v34; // eax
  char v35; // bl
  int v36; // edx
  int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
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
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 880), v4, 2, 10, (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
  }
  PciFpgaControlLogBusScanCount((struct _KEVENT *)a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P[0] = 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = VmProxyDuplicatePaths(P);
  if ( v7 >= 0 )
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
        v7 = 0;
        goto LABEL_125;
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
    v9 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v10 = *(_QWORD *)(a1 + 152);
    v44 = (char *)v10;
    if ( *(_DWORD *)(a1 + 356) == 1 )
    {
      while ( v10 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
        v10 = *((_QWORD *)v44 + 19);
        v44 = (char *)v10;
      }
      v44 = 0LL;
      v7 = -1073741275;
      v46 = 0;
      BitNumber = 0;
      v11 = 1;
      v48 = -1073741275;
      RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
      while ( 1 )
      {
LABEL_22:
        NextSlotNumber = PciBusGetNextSlotNumber(a1, v44, v11, &BitNumber);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_dDD(
            *(_QWORD *)(a1 + 880),
            (unsigned __int8)BitNumber >> 5,
            (__int64)&WPP_RECORDER_INITIALIZED,
            v14,
            Timeout);
        }
        if ( !NextSlotNumber )
          break;
        if ( _bittest64(*(const signed __int64 **)(a1 + 224), BitNumber) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LOBYTE(v12) = 3;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 880),
              v12,
              2,
              12,
              (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
          }
          break;
        }
        RtlSetBit((PRTL_BITMAP)(a1 + 216), BitNumber);
        v11 = 0;
        IsEnabledDeviceUsageNoInline = Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline();
        v16 = 0LL;
        if ( !IsEnabledDeviceUsageNoInline )
          v16 = v6;
        v6 = v16;
        for ( i = *(_QWORD *)(a1 + 152); ; i = *((_QWORD *)v44 + 19) )
        {
          v44 = (char *)i;
          if ( !i )
            break;
          if ( *(_DWORD *)(i + 36) == BitNumber )
          {
            if ( (unsigned int)Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline() )
            {
              v19 = *((_QWORD *)v44 + 211);
              if ( (v19 & 0x80000000) != 0 && (v19 & 0x100000000LL) == 0 )
              {
                _InterlockedOr64((volatile signed __int64 *)v44 + 211, 0x100000000uLL);
                v6 = v44;
                break;
              }
            }
            else if ( (*((_DWORD *)v44 + 422) & 0x80000000) != 0 )
            {
              goto LABEL_22;
            }
            if ( (*((_DWORD *)v44 + 422) & 0x200LL) == 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !PciSkipWppTracing
                && LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 880), *((_DWORD *)v44 + 9) & 0x1F, (__int64)v44, v18, Timeout);
              }
              if ( PciIsDeviceConfigSpaceUnavailable((__int64)v44) || PciIsDeviceContained(v20) )
              {
                if ( WPP_RECORDER_INITIALIZED != v21 && !PciSkipWppTracing )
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
                _InterlockedOr64((volatile signed __int64 *)v44 + 211, 0x100uLL);
                goto LABEL_22;
              }
            }
          }
        }
        SlotIdData = PciReadSlotIdData(a1, BitNumber, 1, (unsigned __int8 *)&v52);
        LOBYTE(v24) = 0;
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
              (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
            LOBYTE(v24) = 0;
          }
          v26 = *(char **)(a1 + 152);
          v27 = 0;
          v44 = v26;
          if ( v26 )
          {
            v28 = v26;
            v29 = v26;
            do
            {
              if ( *((_DWORD *)v28 + 9) == BitNumber && (*((_DWORD *)v29 + 422) & 0x200LL) == 0 )
              {
                if ( PciIsSameDevice((__int64)v26, (__int64)&v52) )
                {
                  if ( WPP_RECORDER_INITIALIZED != v31
                    && !PciSkipWppTracing
                    && LOWORD(WPP_GLOBAL_Control->DeviceType) != v24 )
                  {
                    LOBYTE(v30) = 5;
                    WPP_RECORDER_SF_(
                      *(_QWORD *)(a1 + 880),
                      v30,
                      2,
                      18,
                      (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
                  }
                  v32 = VmProxyCheckTearDown((__int64)v44, (__int64)P[0], v45);
                  v33 = v45[0];
                  LOBYTE(v24) = 0;
                  if ( v32 < 0 )
                    v33 = 0;
                  v45[0] = v33;
                  if ( !v33 )
                  {
                    v34 = Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline();
                    LOBYTE(v24) = 0;
                    if ( !v34 || v6 != v44 )
                    {
                      if ( (BitNumber & 0xE0) != 0 || (v54 & 0x80u) == 0 )
                        _InterlockedAnd64((volatile signed __int64 *)v44 + 211, 0xFFFFFFFFFF7FFFFFuLL);
                      else
                        _InterlockedOr64((volatile signed __int64 *)v44 + 211, 0x800000uLL);
                      _InterlockedOr64((volatile signed __int64 *)v44 + 211, 0x100uLL);
                      v27 = 1;
                      v48 = 0;
                      v7 = 0;
                    }
                  }
                  break;
                }
                v26 = v44;
              }
              v26 = (char *)*((_QWORD *)v26 + 19);
              v44 = v26;
              v28 = v26;
              v29 = v26;
            }
            while ( v26 );
          }
          v35 = v24;
          if ( (unsigned int)Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline() && v6 )
            v35 = 1;
          if ( !v27 || v35 )
          {
            v9 = (struct _KEVENT *)(a1 + 168);
            KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
            KeLeaveCriticalRegion();
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !PciSkipWppTracing
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v36) = 5;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 880),
                v36,
                2,
                19,
                (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
            }
            v37 = PciProcessNewDevice(a1, BitNumber, (__int64)&v52, (__int64)P[0], &v44);
            if ( v37 >= 0 && v44 )
              PciAddDeviceToDeviceList((__int64)v44);
            KeEnterCriticalRegion();
            KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
            if ( v37 >= 0 && v44 )
            {
              PciAddDeviceToChildList(v44, a1);
              v46 = 1;
              v7 = 0;
              v48 = 0;
              _InterlockedAdd((volatile signed __int32 *)(a1 + 872), 1u);
              v11 = 0;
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
              v11 = 0;
              v44 = (char *)v51;
            }
          }
          else
          {
            v9 = (struct _KEVENT *)(a1 + 168);
            v11 = 0;
          }
        }
        else if ( SlotIdData == -1073741632 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !PciSkipWppTracing
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v23) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 880),
              v23,
              2,
              15,
              (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v23) = 3;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 880),
            v23,
            2,
            16,
            (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
            SlotIdData);
        }
      }
      v38 = *(_QWORD *)(a1 + 152);
      v44 = (char *)v38;
      if ( v38 )
      {
        do
        {
          if ( (*(_DWORD *)(v38 + 1688) & 0x100LL) != 0 )
          {
            ++v5;
          }
          else
          {
            v46 = 1;
            _InterlockedOr64((volatile signed __int64 *)(v38 + 1688), 0x200uLL);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              LOBYTE(v12) = 3;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a1 + 880),
                v12,
                2,
                20,
                (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
                (char)v44);
            }
            v39 = *(_QWORD *)(a1 + 968);
            if ( v39 )
              PciUnlinkResourceHint(v39, *((unsigned int *)v44 + 9));
          }
          v38 = *((_QWORD *)v44 + 19);
          v44 = (char *)v38;
        }
        while ( v38 );
        v7 = v48;
        v9 = (struct _KEVENT *)(a1 + 168);
      }
      KeSetEvent(v9, 0, 0);
      KeLeaveCriticalRegion();
      if ( v46 )
        PciProcessBus(a1);
      if ( !v5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x80000uLL);
        if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v40) )
          PciSetBusDisabledByConsoleLock(v41, 1LL);
      }
    }
    else
    {
      for ( ; v10; v44 = (char *)v10 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v10 + 1688), 0x100uLL);
        ++v5;
        v10 = *((_QWORD *)v44 + 19);
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
      v7 = 0;
    }
    v2 = v49;
  }
LABEL_125:
  if ( P[0] )
    VmProxyDestroyDuplicatePaths(P[0]);
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v5;
  PciFpgaControlLogBusScanCount((struct _KEVENT *)a1, 0);
  return (unsigned int)v7;
}
