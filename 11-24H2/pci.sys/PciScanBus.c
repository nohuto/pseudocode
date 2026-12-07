/*
 * XREFs of PciScanBus
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline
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
  int v4; // r12d
  __int64 v5; // r15
  int v6; // r14d
  bool ShouldBeDisabledByConsoleLock; // bl
  _KEVENT *v8; // rsi
  __int64 v9; // rax
  char v10; // bl
  char NextSlotNumber; // bl
  __int64 v12; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rcx
  __int64 i; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  void *v19; // r8
  int SlotIdData; // eax
  __int16 v21; // r9
  int v22; // r8d
  __int64 v23; // rcx
  char v24; // si
  __int64 v25; // rdx
  __int64 v26; // r8
  void *v27; // r10
  int v28; // eax
  char v29; // cl
  int v30; // eax
  char v31; // bl
  int v32; // ebx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v39[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v40[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v41; // [rsp+5Ah] [rbp-A6h]
  ULONG BitNumber; // [rsp+5Ch] [rbp-A4h] BYREF
  int v43; // [rsp+60h] [rbp-A0h]
  _DWORD *v44; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v46[290]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+990h] [rbp+890h] BYREF
  int v48; // [rsp+998h] [rbp+898h]
  __int16 v49; // [rsp+99Ch] [rbp+89Ch]

  v2 = a2;
  v44 = a2;
  *(_QWORD *)v39 = 0LL;
  memset(v46, 0, sizeof(v46));
  v40[0] = 0;
  v47 = 0LL;
  v48 = 0;
  v49 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 880), 5u, 2u, 0xAu, (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
  }
  PciFpgaControlLogBusScanCount((_KEVENT *)a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = VmProxyDuplicatePaths((void ***)&P);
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
        v6 = 0;
        goto LABEL_125;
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
    v8 = (_KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v9 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)v39 = v9;
    if ( *(_DWORD *)(a1 + 356) == 1 )
    {
      while ( v9 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 1688), 0xFFFFFFFFFFFFFEFFuLL);
        v9 = *(_QWORD *)(*(_QWORD *)v39 + 152LL);
        *(_QWORD *)v39 = v9;
      }
      *(_QWORD *)v39 = 0LL;
      v6 = -1073741275;
      v41 = 0;
      BitNumber = 0;
      v10 = 1;
      v43 = -1073741275;
      RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
      while ( 1 )
      {
LABEL_22:
        NextSlotNumber = PciBusGetNextSlotNumber(a1, *(_DWORD **)v39, v10, &BitNumber);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dDD(
            *(PVOID *)(a1 + 880),
            (unsigned __int8)BitNumber >> 5,
            (__int64)&WPP_RECORDER_INITIALIZED,
            v12,
            Timeout);
        }
        if ( !NextSlotNumber )
        {
          break;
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
              (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
          }
          break;
        }
        RtlSetBit((PRTL_BITMAP)(a1 + 216), BitNumber);
        v10 = 0;
        IsEnabledDeviceUsageNoInline = Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline();
        v14 = 0LL;
        if ( !IsEnabledDeviceUsageNoInline )
        {
          v14 = v5;
        }
        v5 = v14;
        for ( i = *(_QWORD *)(a1 + 152); ; i = *(_QWORD *)(*(_QWORD *)v39 + 152LL) )
        {
          *(_QWORD *)v39 = i;
          if ( !i )
          {
            break;
          }
          if ( *(_DWORD *)(i + 36) == BitNumber )
          {
            if ( (unsigned int)Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline() )
            {
              v17 = *(_QWORD *)(*(_QWORD *)v39 + 1688LL);
              if ( (v17 & 0x80000000) != 0 && (v17 & 0x100000000LL) == 0 )
              {
                _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v39 + 1688LL), 0x100000000uLL);
                v5 = *(_QWORD *)v39;
                break;
              }
            }
            else if ( (*(_DWORD *)(*(_QWORD *)v39 + 1688LL) & 0x80000000) != 0 )
            {
              goto LABEL_22;
            }
            if ( (*(_DWORD *)(*(_QWORD *)v39 + 1688LL) & 0x200LL) == 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !PciSkipWppTracing
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_qDDLD(
                  *(PVOID *)(a1 + 880),
                  *(_DWORD *)(*(_QWORD *)v39 + 36LL) & 0x1F,
                  *(__int64 *)v39,
                  v16,
                  Timeout,
                  v39[0]);
              }
              if ( PciIsDeviceConfigSpaceUnavailable(*(__int64 *)v39) || PciIsDeviceContained(v18) )
              {
                if ( WPP_RECORDER_INITIALIZED != v19 && !PciSkipWppTracing )
                {
                  v22 = *(_DWORD *)(*(_QWORD *)v39 + 36LL);
                  *(_QWORD *)(*(_QWORD *)v39 + 1688LL) = *(_QWORD *)(*(_QWORD *)v39 + 1688LL);
                  WPP_RECORDER_SF_DDDsI(
                    *(PVOID *)(a1 + 880),
                    (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 144LL) + 736LL) >> 30) & 1,
                    v22 & 0x1F,
                    *(__int64 *)v39,
                    Timeout,
                    *(_DWORD *)(*(_QWORD *)v39 + 32LL));
                }
                _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v39 + 1688LL), 0x100uLL);
                goto LABEL_22;
              }
            }
          }
        }
        SlotIdData = PciReadSlotIdData(a1, BitNumber, 1, (unsigned __int8 *)&v47);
        LOBYTE(v21) = 0;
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
              (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
            LOBYTE(v21) = 0;
          }
          v23 = *(_QWORD *)(a1 + 152);
          v24 = 0;
          *(_QWORD *)v39 = v23;
          if ( v23 )
          {
            v25 = v23;
            v26 = v23;
            do
            {
              if ( *(_DWORD *)(v25 + 36) == BitNumber && (*(_DWORD *)(v26 + 1688) & 0x200LL) == 0 )
              {
                if ( PciIsSameDevice(v23, (__int64)&v47) )
                {
                  if ( WPP_RECORDER_INITIALIZED != v27
                    && !PciSkipWppTracing
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled != v21 )
                  {
                    WPP_RECORDER_SF_(
                      *(PVOID *)(a1 + 880),
                      5u,
                      2u,
                      0x12u,
                      (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
                  }
                  v28 = VmProxyCheckTearDown(*(__int64 *)v39, (unsigned __int16 **)P, v40);
                  v29 = v40[0];
                  LOBYTE(v21) = 0;
                  if ( v28 < 0 )
                  {
                    v29 = 0;
                  }
                  v40[0] = v29;
                  if ( !v29 )
                  {
                    v30 = Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline();
                    LOBYTE(v21) = 0;
                    if ( !v30 || v5 != *(_QWORD *)v39 )
                    {
                      if ( (BitNumber & 0xE0) != 0 || (v49 & 0x80u) == 0 )
                      {
                        _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)v39 + 1688LL), 0xFFFFFFFFFF7FFFFFuLL);
                      }
                      else
                      {
                        _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v39 + 1688LL), 0x800000uLL);
                      }
                      _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v39 + 1688LL), 0x100uLL);
                      v24 = 1;
                      v43 = 0;
                      v6 = 0;
                    }
                  }
                  break;
                }
                v23 = *(_QWORD *)v39;
              }
              v23 = *(_QWORD *)(v23 + 152);
              *(_QWORD *)v39 = v23;
              v25 = v23;
              v26 = v23;
            }
            while ( v23 );
          }
          v31 = v21;
          if ( (unsigned int)Feature_Servicing_PciPldrReenumeration__private_IsEnabledDeviceUsageNoInline() && v5 )
          {
            v31 = 1;
          }
          if ( !v24 || v31 )
          {
            v8 = (_KEVENT *)(a1 + 168);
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
                (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
            }
            v32 = PciProcessNewDevice(a1, BitNumber, (__int64)&v47, (unsigned __int16 **)P, (char **)v39);
            if ( v32 >= 0 && *(_QWORD *)v39 )
            {
              PciAddDeviceToDeviceList(*(__int64 *)v39);
            }
            KeEnterCriticalRegion();
            KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
            if ( v32 >= 0 && *(_QWORD *)v39 )
            {
              PciAddDeviceToChildList(*(__int64 *)v39, a1);
              v41 = 1;
              v6 = 0;
              v43 = 0;
              _InterlockedAdd((volatile signed __int32 *)(a1 + 872), 1u);
              v10 = 0;
            }
            else
            {
              memset(v46, 0, sizeof(v46));
              LODWORD(v46[4]) = *(_DWORD *)(a1 + 292);
              HIDWORD(v46[4]) = BitNumber;
              v46[17] = *(_QWORD *)(a1 + 136);
              v46[18] = a1;
              if ( (v49 & 0x80u) != 0 )
              {
                v46[211] |= 0x800000uLL;
              }
              v10 = 0;
              *(_QWORD *)v39 = v46;
            }
          }
          else
          {
            v8 = (_KEVENT *)(a1 + 168);
            v10 = 0;
          }
        }
        else if ( SlotIdData == -1073741632 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !PciSkipWppTracing
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(a1 + 880),
              5u,
              2u,
              0xFu,
              (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 880),
            3u,
            2u,
            0x10u,
            (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids);
        }
      }
      v33 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)v39 = v33;
      if ( v33 )
      {
        do
        {
          if ( (*(_DWORD *)(v33 + 1688) & 0x100LL) != 0 )
          {
            ++v4;
          }
          else
          {
            v41 = 1;
            _InterlockedOr64((volatile signed __int64 *)(v33 + 1688), 0x200uLL);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              WPP_RECORDER_SF_q(
                *(PVOID *)(a1 + 880),
                3u,
                2u,
                0x14u,
                (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
                *(_QWORD *)v39);
            }
            v34 = *(_QWORD *)(a1 + 968);
            if ( v34 )
            {
              PciUnlinkResourceHint(v34, *(_DWORD *)(*(_QWORD *)v39 + 36LL));
            }
          }
          v33 = *(_QWORD *)(*(_QWORD *)v39 + 152LL);
          *(_QWORD *)v39 = v33;
        }
        while ( v33 );
        v6 = v43;
        v8 = (_KEVENT *)(a1 + 168);
      }
      KeSetEvent(v8, 0, 0);
      KeLeaveCriticalRegion();
      if ( v41 )
      {
        PciProcessBus(a1);
      }
      if ( !v4 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x80000uLL);
        if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v35) )
        {
          PciSetBusDisabledByConsoleLock(v36, 1);
        }
      }
    }
    else
    {
      for ( ; v9; *(_QWORD *)v39 = v9 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v9 + 1688), 0x100uLL);
        ++v4;
        v9 = *(_QWORD *)(*(_QWORD *)v39 + 152LL);
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
      v6 = 0;
    }
    v2 = v44;
  }
LABEL_125:
  if ( P )
  {
    VmProxyDestroyDuplicatePaths((void **)P);
  }
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v4;
  PciFpgaControlLogBusScanCount((_KEVENT *)a1, 0);
  return (unsigned int)v6;
}
