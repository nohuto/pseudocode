/*
 * XREFs of PciDevice_SetPower @ 0x14001F600
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciPowerDownDevice @ 0x14000948C (PciPowerDownDevice.c)
 *     PciDevice_RetireD0Irp @ 0x14000C9B0 (PciDevice_RetireD0Irp.c)
 *     PciLogDeviceBeginDStateTransition @ 0x14000E0B0 (PciLogDeviceBeginDStateTransition.c)
 *     PciLogDevicePendDStateTransition @ 0x140013700 (PciLogDevicePendDStateTransition.c)
 *     WPP_RECORDER_SF_qL @ 0x140027FD0 (WPP_RECORDER_SF_qL.c)
 *     PciKsrSaveDeviceData @ 0x14002E804 (PciKsrSaveDeviceData.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // eax
  int v7; // eax
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r9
  POWER_STATE v12; // edi
  unsigned int v13; // r15d
  int v14; // edx
  unsigned int v15; // esi
  KIRQL v16; // r14
  KIRQL v17; // al
  __int64 v18; // rcx
  KIRQL v19; // r15
  char v20; // r14
  __int64 v21; // rdx
  int v22; // r8d
  int v23; // [rsp+40h] [rbp-89h] BYREF
  int v24; // [rsp+44h] [rbp-85h] BYREF
  int v25; // [rsp+48h] [rbp-81h] BYREF
  int v26; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v27; // [rsp+50h] [rbp-79h] BYREF
  int v28; // [rsp+54h] [rbp-75h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+60h] [rbp-69h] BYREF
  int *v30; // [rsp+80h] [rbp-49h]
  int v31; // [rsp+88h] [rbp-41h]
  int v32; // [rsp+8Ch] [rbp-3Dh]
  int *v33; // [rsp+90h] [rbp-39h]
  int v34; // [rsp+98h] [rbp-31h]
  int v35; // [rsp+9Ch] [rbp-2Dh]
  int *v36; // [rsp+A0h] [rbp-29h]
  int v37; // [rsp+A8h] [rbp-21h]
  int v38; // [rsp+ACh] [rbp-1Dh]
  int *v39; // [rsp+B0h] [rbp-19h]
  int v40; // [rsp+B8h] [rbp-11h]
  int v41; // [rsp+BCh] [rbp-Dh]
  int *v42; // [rsp+C0h] [rbp-9h]
  int v43; // [rsp+C8h] [rbp-1h]
  int v44; // [rsp+CCh] [rbp+3h]
  int *v45; // [rsp+D0h] [rbp+7h]
  int v46; // [rsp+D8h] [rbp+Fh]
  int v47; // [rsp+DCh] [rbp+13h]

  v4 = a2[4];
  if ( !v4 )
  {
    v7 = a2[6];
    if ( v7 == 1 )
    {
      if ( (*(_DWORD *)(a3 + 1696) & 0x70) != 0 && (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
      {
        v32 = 0;
        v35 = 0;
        v38 = 0;
        v41 = 0;
        v44 = 0;
        v47 = 0;
        v30 = &v23;
        v24 = *(unsigned __int16 *)(v9 + 40);
        v33 = &v24;
        v25 = *(unsigned __int16 *)(v9 + 42);
        v36 = &v25;
        v26 = *(unsigned __int8 *)(v9 + 44);
        v39 = &v26;
        v27 = *(unsigned __int16 *)(v9 + 48);
        v42 = &v27;
        v28 = *(unsigned __int16 *)(v9 + 50);
        v45 = &v28;
        v23 = v8;
        v31 = 4;
        v34 = 4;
        v37 = 4;
        v40 = 4;
        v43 = 4;
        v46 = 4;
        tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_14003DA16, v9, v10, 8u, &v29);
      }
    }
    else if ( v7 == 5 )
    {
      *(_DWORD *)(a3 + 1696) = 0;
    }
    else if ( (a2[2] & 0x400000) != 0 && v7 == 6 )
    {
      PciKsrSaveDeviceData(a3);
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
        2u,
        6u,
        0xAu,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a3 + 144) + 292LL),
        a3);
    return 3221225659LL;
  }
  v12.SystemState = a2[6];
  v13 = a2[8];
  if ( (unsigned int)(v12.SystemState - 1) > 3 )
    return 3221225485LL;
  if ( v12.SystemState == *(_DWORD *)(a3 + 1368) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
        2u,
        6u,
        0xBu,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a3 + 144) + 292LL),
        a3);
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL) == 1 )
  {
    PciLogDeviceBeginDStateTransition(a3, (unsigned int)v12.SystemState, 1);
    v15 = -1073741823;
    switch ( v12.SystemState )
    {
      case PowerSystemWorking:
        if ( *(_QWORD *)(a3 + 1400) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LOBYTE(v14) = 2;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
              v14,
              6,
              13,
              (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
              a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v15 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1680));
          v18 = *(_QWORD *)(a3 + 144);
          v19 = v17;
          *(_QWORD *)(a3 + 1400) = a1;
          v20 = PciBus_PowerReference(v18, 1);
          if ( !v20 )
          {
            PciLogDevicePendDStateTransition(a3);
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x2000000uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1680), v19);
          if ( v20 )
            PciDevice_RetireD0Irp(a3, v21, v22);
        }
        return v15;
      case PowerSystemSleeping1:
      case PowerSystemSleeping2:
        PciBus_PowerReference(*(_QWORD *)(a3 + 144), 2);
        break;
      case PowerSystemSleeping3:
        break;
      default:
        return v15;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1672));
    if ( (*(_DWORD *)(a3 + 1688) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1672), v16);
    v15 = PciPowerDownDevice(a3, v12, v13, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
    return v15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_qL(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL), (_DWORD)a2, a3, a4);
  return 3221225486LL;
}
