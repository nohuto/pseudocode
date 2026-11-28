/*
 * XREFs of PciPreScanSubtree @ 0x1400855B8
 * Callers:
 *     PciPreScanBus @ 0x1400879C0 (PciPreScanBus.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     PciSriovBusNumbersRaw @ 0x140016178 (PciSriovBusNumbersRaw.c)
 *     PciSetPowerStateRaw @ 0x1400162D4 (PciSetPowerStateRaw.c)
 *     PciFindOrCreateCfgAccessLog @ 0x140018094 (PciFindOrCreateCfgAccessLog.c)
 *     PciReadHeaderTypeRaw @ 0x14001BBE0 (PciReadHeaderTypeRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1400215B0 (PciWriteCommandRegisterRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140025CA4 (PciDisableBridgeARIRaw.c)
 *     WPP_RECORDER_SF_DDDi @ 0x140027500 (WPP_RECORDER_SF_DDDi.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x14002FFD4 (WPP_RECORDER_SF_DDDdd_ea_14002FFD4.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciPreScanIsDeviceCritical @ 0x14004F4BC (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1400634E4 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanUpdateParent @ 0x140063A28 (PciPreScanUpdateParent.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x14007ED28 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanNextPopulatedSlot @ 0x140082470 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAllocateBridgeRaw @ 0x140085D04 (PciPreScanAllocateBridgeRaw.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  unsigned __int8 v7; // r13
  __int64 v8; // rbx
  __int64 i; // r14
  unsigned int v10; // r8d
  unsigned int v11; // edx
  int v12; // r9d
  char v13; // r12
  __int64 BridgeRaw; // r15
  unsigned int v15; // r8d
  unsigned int v16; // edx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // esi
  int v21; // r13d
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // r9d
  __int64 v26; // r15
  int Interval; // [rsp+20h] [rbp-81h]
  __int64 v28; // [rsp+28h] [rbp-79h]
  __int64 v29; // [rsp+30h] [rbp-71h]
  __int64 v30; // [rsp+38h] [rbp-69h]
  __int64 v31; // [rsp+40h] [rbp-61h]
  __int64 v32; // [rsp+48h] [rbp-59h]
  _DWORD v34[3]; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v35; // [rsp+60h] [rbp-41h]
  _WORD v36[32]; // [rsp+70h] [rbp-31h] BYREF

  *(_QWORD *)&v34[1] = a2;
  v35 = a3;
  v7 = a4;
  memset(v36, 0, sizeof(v36));
  v8 = a3;
  for ( i = 0LL; ; i = *(_QWORD *)(i + 40) )
  {
    while ( *(_BYTE *)(v8 + 63) <= v7 && !*(_BYTE *)(v8 + 125) )
    {
      if ( !PciPreScanNextPopulatedSlot(a1, v8) )
      {
        v22 = *(_QWORD *)&v34[1];
        *(_DWORD *)(*(_QWORD *)(v8 + 104) + 80LL) = *(unsigned __int8 *)(v8 + 96);
        *(_BYTE *)(*(_QWORD *)(v8 + 104) + 68LL) = *(_BYTE *)(v8 + 63);
        *(_BYTE *)(*(_QWORD *)(v8 + 104) + 69LL) = *(_BYTE *)(v8 + 63) - 1 + *(_BYTE *)(v8 + 97);
        *(_BYTE *)(*(_QWORD *)(v8 + 104) + 73LL) = *(_BYTE *)(v8 + 97);
        if ( i )
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v8,
            a1,
            *(_DWORD *)(v8 + 68),
            *(_DWORD *)(v8 + 52),
            1,
            *(_QWORD *)(i + 104),
            *(_QWORD *)(v22 + 880));
        if ( *(_BYTE *)(v8 + 133) )
        {
          v23 = *(_QWORD *)(v8 + 104);
          ++*(_BYTE *)(v8 + 99);
          ++*(_DWORD *)(v23 + 88);
        }
        PciPreScanAdjustBridgeRequirements(v8, *(_QWORD *)(v22 + 880));
        goto LABEL_33;
      }
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v8 + 60),
        *(_BYTE *)(v8 + 63),
        *(_DWORD *)(v8 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v8 + 56) >> 5);
      v10 = *(_DWORD *)(v8 + 56);
      v11 = *(_DWORD *)(v8 + 72);
      ++*(_BYTE *)(v8 + 98);
      v13 = PciReadHeaderTypeRaw(a1, v11, v10) & 0x7F;
      BridgeRaw = 0LL;
      if ( v13 == 1 )
      {
        LOBYTE(v12) = *(_BYTE *)(v8 + 63);
        BridgeRaw = PciPreScanAllocateBridgeRaw(
                      a1,
                      v8,
                      *(unsigned __int16 *)(v8 + 60),
                      v12,
                      *(_DWORD *)(v8 + 56),
                      0,
                      0LL);
        if ( !BridgeRaw )
          continue;
      }
      v15 = *(_DWORD *)(v8 + 56);
      v16 = *(_DWORD *)(v8 + 72);
      v34[0] = 0;
      v17 = PciSetPowerStateRaw(a1, v16, v15, 1, (LARGE_INTEGER)v34);
      v20 = v34[0];
      v21 = v17;
      if ( BridgeRaw )
        *(_DWORD *)(BridgeRaw + 116) = v34[0];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = v34[0];
        if ( !PciSkipWppTracing )
          WPP_RECORDER_SF_DDDdd(
            *(_QWORD *)(*(_QWORD *)&v34[1] + 880LL),
            *(_DWORD *)(v8 + 56) & 0x1F,
            v18,
            v19,
            Interval);
      }
      if ( v13 == 1 )
      {
        v7 = a4;
        i = v8;
        v8 = BridgeRaw;
      }
      else
      {
        if ( !v13 )
        {
          if ( v21 >= 0 )
          {
            if ( v20 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), (__int64)v36, 0, 64);
              if ( v36[0] == 0x8086 && HIBYTE(v36[5]) == 12 && LOBYTE(v36[5]) == 3 && HIBYTE(v36[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v36[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v36[2]);
              }
            }
            *(_BYTE *)(v8 + 121) |= PciPreScanIsDeviceCritical(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v8,
              a1,
              *(_DWORD *)(v8 + 72),
              *(_DWORD *)(v8 + 56),
              0,
              *(_QWORD *)(v8 + 104),
              *(_QWORD *)(*(_QWORD *)&v34[1] + 880LL));
          }
          *(_BYTE *)(v8 + 97) += PciSriovBusNumbersRaw(
                                   a1,
                                   *(_DWORD *)(v8 + 72),
                                   *(_DWORD *)(v8 + 56),
                                   *(_BYTE *)(v8 + 134));
        }
        v7 = a4;
        if ( v20 )
          PciSetPowerStateRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v20, 0LL);
      }
    }
    *(_BYTE *)(v8 + 98) = 1;
    v22 = *(_QWORD *)&v34[1];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LODWORD(v32) = v7;
      LODWORD(v31) = *(unsigned __int8 *)(v8 + 63);
      LODWORD(v30) = (*(_DWORD *)(v8 + 52) >> 5) & 7;
      LODWORD(v29) = *(_DWORD *)(v8 + 52) & 0x1F;
      LODWORD(v28) = *(_DWORD *)(v8 + 68);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)&v34[1] + 880LL),
        3u,
        4u,
        0xAu,
        (__int64)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
        v28,
        v29,
        v30,
        v31,
        v32);
    }
LABEL_33:
    v24 = *(_QWORD *)(v8 + 104);
    if ( !*(_QWORD *)(v24 + 120) )
    {
      if ( *(_BYTE *)(v8 + 135) )
      {
        if ( !*(_BYTE *)(v8 + 99) && !*(_BYTE *)(v8 + 133) && !*(_BYTE *)(v8 + 98) )
        {
          *(_QWORD *)(v24 + 120) = 0x100000LL;
          *(_QWORD *)(*(_QWORD *)(v8 + 104) + 128LL) = 0x100000LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v30) = (*(_DWORD *)(v8 + 52) >> 5) & 7;
            LODWORD(v29) = *(_DWORD *)(v8 + 52) & 0x1F;
            LODWORD(v28) = *(_DWORD *)(v8 + 68);
            WPP_RECORDER_SF_DDDi(
              *(_QWORD *)(v22 + 880),
              4u,
              4u,
              0xBu,
              (__int64)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
              v28,
              v29,
              v30,
              *(_QWORD *)(*(_QWORD *)(v8 + 104) + 120LL));
          }
        }
      }
    }
    if ( i )
      PciPreScanUpdateParent(a1, i, v8, a5);
    if ( *(_BYTE *)(v8 + 134) && *(_BYTE *)(v8 + 122) )
      PciDisableBridgeARIRaw(a1, *(_DWORD *)(v8 + 68), *(_DWORD *)(v8 + 52));
    v25 = *(_DWORD *)(v8 + 116);
    if ( v25 )
      PciSetPowerStateRaw(a1, *(_DWORD *)(v8 + 68), *(_DWORD *)(v8 + 52), v25, 0LL);
    v26 = v35;
    if ( i && a5 )
    {
      *(_WORD *)(v8 + 62) = 0;
      *(_QWORD *)(v8 + 68) = 0LL;
      *(_BYTE *)(v8 + 64) = 0;
    }
    if ( v8 == v26 )
      break;
    v8 = i;
  }
}
