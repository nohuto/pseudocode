/*
 * XREFs of PciPreScanBus @ 0x140087A40
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x140078610 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciConfigureBusNumbers @ 0x1400788BC (PciConfigureBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14001D534 (WPP_RECORDER_SF_DDDDDD_ea_14001D534.c)
 *     PciReadBusNumsRaw @ 0x140020B24 (PciReadBusNumsRaw.c)
 *     Feature_1366711611__private_IsEnabledDeviceUsageNoInline @ 0x14002FDA4 (Feature_1366711611__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_RECORDER_SF_DDq @ 0x1400301A0 (WPP_RECORDER_SF_DDq.c)
 *     WPP_RECORDER_SF_ddq @ 0x140030290 (WPP_RECORDER_SF_ddq_ea_140030290.c)
 *     PciFpbReleaseBusNumberRange @ 0x14005E108 (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1400637E0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciPreScanTraverseSubtree @ 0x14008310C (PciPreScanTraverseSubtree.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x140084600 (PciPreScanFindAvailableBusNumberRange.c)
 *     PciPreScanSubtree @ 0x140085788 (PciPreScanSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x140085ED4 (PciPreScanAllocateBridgeRaw.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r13
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 v9; // di
  unsigned __int8 v10; // si
  int v12; // r12d
  __int64 v13; // rcx
  unsigned __int8 v14; // r9
  unsigned int v15; // eax
  char v16; // dl
  __int64 v17; // rcx
  unsigned __int64 v18; // r15
  __int64 BridgeRaw; // rax
  int v20; // edx
  __int64 v21; // r14
  char v22; // r12
  unsigned int v23; // r14d
  int v24; // eax
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r13
  __int64 v29; // r15
  int Timeout; // [rsp+20h] [rbp-58h]
  __int64 v31; // [rsp+28h] [rbp-50h]
  __int64 v32; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+38h] [rbp-40h]
  __int64 v34; // [rsp+40h] [rbp-38h]
  __int64 v35; // [rsp+48h] [rbp-30h]
  __int64 v36; // [rsp+50h] [rbp-28h]
  unsigned __int8 v37; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int8 v38; // [rsp+61h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+62h] [rbp-16h]
  __int64 v40; // [rsp+68h] [rbp-10h]
  unsigned __int8 v41; // [rsp+C0h] [rbp+48h] BYREF
  char v42; // [rsp+C8h] [rbp+50h]
  unsigned __int8 v43; // [rsp+D0h] [rbp+58h] BYREF
  unsigned __int8 v44; // [rsp+D8h] [rbp+60h] BYREF

  v42 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v38 = 0;
  v43 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v41 = *(_BYTE *)(a1 + 292);
  v44 = 0;
  v40 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v44, &v43);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
  {
    v9 = v43;
    v10 = v44;
  }
  else
  {
    v9 = v43;
    v10 = v44;
    HIDWORD(v33) = HIDWORD(a1);
    WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 880), v6, v7, v8, Timeout);
  }
  if ( v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 880), v6, v7, v8, Timeout);
    return 3221225473LL;
  }
  if ( !v10 && !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(*(_QWORD *)(a1 + 880), v6, 4, 15, (__int64)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids, a1);
    }
    return 3221225473LL;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v13 = *(_QWORD *)(a1 + 144);
  if ( v13 )
  {
    v16 = 0;
    v14 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v37 = v14;
    v15 = *(_DWORD *)(v13 + 8);
  }
  else
  {
    v14 = 0;
    v37 = 0;
    v15 = 0;
    v16 = 1;
  }
  v17 = *(_QWORD *)(a1 + 968);
  v18 = 0LL;
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 128);
    v3 = *(_QWORD *)(v17 + 160);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0LL, v12, v14, v15, v16, *(__int64 **)(a1 + 968));
  v21 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_DWORD *)(BridgeRaw + 116) = 0;
    *(_QWORD *)(a1 + 968) = *(_QWORD *)(BridgeRaw + 104);
    *(_BYTE *)(BridgeRaw + 62) = v37;
    *(_DWORD *)(BridgeRaw + 68) = (v12 << 8) | v37;
    *(_BYTE *)(BridgeRaw + 63) = v41;
    v24 = (v12 << 8) | v41;
    *(_BYTE *)(v21 + 64) = v9;
    *(_DWORD *)(v21 + 72) = v24;
    *(_BYTE *)(v21 + 76) = v10;
    *(_BYTE *)(v21 + 77) = v9;
    v25 = (*(_BYTE *)(a1 + 1216) & 1) == 0;
    *(_BYTE *)(v21 + 136) = *(_BYTE *)(a1 + 1216) & 1;
    if ( !v25 )
      *(_BYTE *)(v21 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1032) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1032) + 64LL), Executive, 0, 0, 0LL);
    }
    v22 = v42;
    PciPreScanSubtree(v40, a1, v21, v9, v42);
    if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 968);
      if ( v18 > *(_QWORD *)(v26 + 128) )
      {
        *(_QWORD *)(v26 + 120) = ~(v18 - 1) & (v18 + *(_QWORD *)(v26 + 120) - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 968) + 128LL) = v18;
      }
      v27 = *(_QWORD *)(a1 + 968);
      if ( v3 > *(_QWORD *)(v27 + 160) )
      {
        *(_QWORD *)(v27 + 152) = (v3 + *(_QWORD *)(v27 + 152) - 1LL) & ~(v3 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 968) + 160LL) = v3;
      }
    }
    if ( !AvailableBusNumberRange )
    {
      if ( v22 )
      {
        PciPreScanAssignBusNumbersSubtree(v21, v9 - v10 + 1, v9, *(_QWORD *)(a1 + 880));
        v28 = v40;
        PciPreScanTraverseSubtree(
          v21,
          (void (__fastcall *)(__int64, __int64, __int64))PciPreScanCommitBridgeBusNumbers,
          v40,
          0LL,
          0);
        v29 = *(_QWORD *)(a1 + 152);
        if ( v29 )
        {
          do
          {
            if ( *(_BYTE *)(v29 + 52) && (*(_DWORD *)(v29 + 1688) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(
                v28,
                *(_DWORD *)(v29 + 32),
                *(_DWORD *)(v29 + 36),
                (__int64)&v37,
                (__int64)&v41,
                (__int64)&v38);
              if ( (unsigned int)Feature_1366711611__private_IsEnabledDeviceUsageNoInline() && (v41 <= v37 || v38 < v41) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  LODWORD(v36) = v38;
                  LODWORD(v35) = v41;
                  LODWORD(v34) = v37;
                  LODWORD(v33) = (unsigned __int8)*(_DWORD *)(v29 + 36) >> 5;
                  LODWORD(v32) = *(_DWORD *)(v29 + 36) & 0x1F;
                  LODWORD(v31) = *(_DWORD *)(v29 + 32);
                  WPP_RECORDER_SF_DDDDDD(
                    *(_QWORD *)(a1 + 880),
                    v37,
                    4u,
                    0x11u,
                    (__int64)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
                    v31,
                    v32,
                    v33,
                    v34,
                    v35,
                    v36);
                }
              }
              else
              {
                *(_BYTE *)(v29 + 1360) = v41;
                *(_BYTE *)(v29 + 1361) = v38;
                RtlSetBits((PRTL_BITMAP)(a1 + 304), v41, v38 - v41 + 1);
                RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v41);
                _InterlockedOr64((volatile signed __int64 *)(v29 + 1688), 2uLL);
              }
            }
            v29 = *(_QWORD *)(v29 + 152);
          }
          while ( v29 );
          v9 = v43;
          v10 = v44;
          v22 = v42;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1032) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1032) + 168LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    PciPreScanTraverseSubtree(v21, (void (__fastcall *)(__int64, __int64, __int64))PciPreScanFreeBridgeRaw, 0LL, 0LL, 1);
    v23 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !PciSkipWppTracing )
      {
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 880), v20, 4, 16, (__int64)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids);
      }
      v10 = v44;
      v9 = v43;
    }
    v22 = v42;
    v23 = -1073741670;
  }
  if ( AvailableBusNumberRange && !v22 && (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 1024, v10, v9);
  return v23;
}
