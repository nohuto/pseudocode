/*
 * XREFs of PciPreScanBus
 * Callers:
 *     PciConfigureBusNumbers
 *     PciFpbConfigureChildrenBusNumbers
 *     PciScanBus
 * Callees:
 *     Feature_1366711611__private_IsEnabledDeviceUsageNoInline
 *     PciFpbReleaseBusNumberRange
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanAssignBusNumbersSubtree
 *     PciPreScanFindAvailableBusNumberRange
 *     PciPreScanSubtree
 *     PciPreScanTraverseSubtree
 *     PciReadBusNumsRaw
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_DDq
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_q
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
  char *BridgeRaw; // rax
  __int64 v20; // r14
  char v21; // r12
  unsigned int v22; // r14d
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r13
  __int64 v28; // r15
  int v29; // r8d
  int Timeout; // [rsp+20h] [rbp-58h]
  char v31[8]; // [rsp+38h] [rbp-40h]
  __int64 v32; // [rsp+40h] [rbp-38h]
  __int64 v33; // [rsp+48h] [rbp-30h]
  __int64 v34; // [rsp+50h] [rbp-28h]
  unsigned __int8 v35; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int8 v36; // [rsp+61h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+62h] [rbp-16h]
  __int64 v38; // [rsp+68h] [rbp-10h]
  unsigned __int8 v39; // [rsp+C0h] [rbp+48h] BYREF
  char v40; // [rsp+C8h] [rbp+50h]
  unsigned __int8 v41; // [rsp+D0h] [rbp+58h] BYREF
  unsigned __int8 v42; // [rsp+D8h] [rbp+60h] BYREF

  v40 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v36 = 0;
  v41 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v39 = *(_BYTE *)(a1 + 292);
  v42 = 0;
  v38 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v42, &v41);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
  {
    v9 = v41;
    v10 = v42;
  }
  else
  {
    v9 = v41;
    v10 = v42;
    *(_DWORD *)&v31[4] = HIDWORD(a1);
    WPP_RECORDER_SF_DDq(*(PVOID *)(a1 + 880), v6, v7, v8, Timeout);
  }
  if ( v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_ddq(*(PVOID *)(a1 + 880), v6, v7, v8, Timeout);
    }
    return 3221225473LL;
  }
  if ( !v10 && !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 880),
        2u,
        4u,
        0xFu,
        (LPGUID)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v13 = *(_QWORD *)(a1 + 144);
  if ( v13 )
  {
    v16 = 0;
    v14 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v35 = v14;
    v15 = *(_DWORD *)(v13 + 8);
  }
  else
  {
    v14 = 0;
    v35 = 0;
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
  v20 = (__int64)BridgeRaw;
  if ( BridgeRaw )
  {
    *((_DWORD *)BridgeRaw + 29) = 0;
    *(_QWORD *)(a1 + 968) = *((_QWORD *)BridgeRaw + 13);
    BridgeRaw[62] = v35;
    *((_DWORD *)BridgeRaw + 17) = (v12 << 8) | v35;
    BridgeRaw[63] = v39;
    v23 = (v12 << 8) | v39;
    *(_BYTE *)(v20 + 64) = v9;
    *(_DWORD *)(v20 + 72) = v23;
    *(_BYTE *)(v20 + 76) = v10;
    *(_BYTE *)(v20 + 77) = v9;
    v24 = (*(_BYTE *)(a1 + 1216) & 1) == 0;
    *(_BYTE *)(v20 + 136) = *(_BYTE *)(a1 + 1216) & 1;
    if ( !v24 )
    {
      *(_BYTE *)(v20 + 124) = 1;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1032) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1032) + 64LL), Executive, 0, 0, 0LL);
    }
    v21 = v40;
    PciPreScanSubtree(v38, a1, v20, v9, v40);
    if ( (*(_DWORD *)(a1 + 1216) & 1) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 968);
      if ( v18 > *(_QWORD *)(v25 + 128) )
      {
        *(_QWORD *)(v25 + 120) = ~(v18 - 1) & (v18 + *(_QWORD *)(v25 + 120) - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 968) + 128LL) = v18;
      }
      v26 = *(_QWORD *)(a1 + 968);
      if ( v3 > *(_QWORD *)(v26 + 160) )
      {
        *(_QWORD *)(v26 + 152) = (v3 + *(_QWORD *)(v26 + 152) - 1LL) & ~(v3 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 968) + 160LL) = v3;
      }
    }
    if ( !AvailableBusNumberRange )
    {
      if ( v21 )
      {
        PciPreScanAssignBusNumbersSubtree(v20, v9 - v10 + 1, v9, *(_QWORD *)(a1 + 880));
        v27 = v38;
        PciPreScanTraverseSubtree(
          v20,
          (void (__fastcall *)(__int64, __int64, __int64))PciPreScanCommitBridgeBusNumbers,
          v38,
          0LL,
          0);
        v28 = *(_QWORD *)(a1 + 152);
        if ( v28 )
        {
          do
          {
            if ( *(_BYTE *)(v28 + 52) && (*(_DWORD *)(v28 + 1688) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(v27, *(_DWORD *)(v28 + 32), *(_DWORD *)(v28 + 36), &v35, &v39, &v36);
              if ( (unsigned int)Feature_1366711611__private_IsEnabledDeviceUsageNoInline() && (v39 <= v35 || v36 < v39) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                {
                  v29 = *(_DWORD *)(v28 + 36);
                  LODWORD(v34) = v36;
                  LODWORD(v33) = v39;
                  LODWORD(v32) = v35;
                  *(_DWORD *)v31 = (unsigned __int8)v29 >> 5;
                  WPP_RECORDER_SF_DDDDDD(
                    *(PVOID *)(a1 + 880),
                    v35,
                    4u,
                    0x11u,
                    (LPGUID)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
                    *(_DWORD *)(v28 + 32),
                    v29 & 0x1F,
                    *(_QWORD *)v31,
                    v32,
                    v33,
                    v34);
                }
              }
              else
              {
                *(_BYTE *)(v28 + 1360) = v39;
                *(_BYTE *)(v28 + 1361) = v36;
                RtlSetBits((PRTL_BITMAP)(a1 + 304), v39, v36 - v39 + 1);
                RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v39);
                _InterlockedOr64((volatile signed __int64 *)(v28 + 1688), 2uLL);
              }
            }
            v28 = *(_QWORD *)(v28 + 152);
          }
          while ( v28 );
          v9 = v41;
          v10 = v42;
          v21 = v40;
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
    PciPreScanTraverseSubtree(v20, (void (__fastcall *)(__int64, __int64, __int64))PciPreScanFreeBridgeRaw, 0LL, 0LL, 1);
    v22 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 880), 2u, 4u, 0x10u, (LPGUID)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids);
      }
      v10 = v42;
      v9 = v41;
    }
    v21 = v40;
    v22 = -1073741670;
  }
  if ( AvailableBusNumberRange && !v21 && (*(_DWORD *)(a1 + 1216) & 1) != 0 )
  {
    PciFpbReleaseBusNumberRange(a1 + 1024, v10, v9);
  }
  return v22;
}
