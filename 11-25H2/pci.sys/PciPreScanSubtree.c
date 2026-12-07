/*
 * XREFs of PciPreScanSubtree
 * Callers:
 *     PciPreScanBus
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciDisableBridgeARIRaw
 *     PciFindOrCreateCfgAccessLog
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciPreScanAdjustBridgeRequirements
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanIsDeviceCritical
 *     PciPreScanNextPopulatedSlot
 *     PciPreScanUpdateParent
 *     PciReadConfigRaw
 *     PciReadHeaderTypeRaw
 *     PciSetPowerStateRaw
 *     PciSriovBusNumbersRaw
 *     PciWriteCommandRegisterRaw
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDdd
 *     WPP_RECORDER_SF_DDDi
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  unsigned __int8 v7; // r13
  __int64 v8; // rbx
  __int64 i; // r14
  unsigned int v10; // r8d
  unsigned int v11; // edx
  char v12; // r12
  char *BridgeRaw; // r15
  unsigned int v14; // r8d
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // esi
  int v20; // r13d
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // r9d
  __int64 v25; // r15
  int MessageGuid; // [rsp+20h] [rbp-81h]
  char v27[8]; // [rsp+28h] [rbp-79h]
  char v28[8]; // [rsp+30h] [rbp-71h]
  __int64 v29; // [rsp+38h] [rbp-69h]
  char v30[8]; // [rsp+40h] [rbp-61h]
  __int64 v31; // [rsp+48h] [rbp-59h]
  _DWORD Interval[3]; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v34; // [rsp+60h] [rbp-41h]
  _WORD v35[32]; // [rsp+70h] [rbp-31h] BYREF

  *(_QWORD *)&Interval[1] = a2;
  v34 = a3;
  v7 = a4;
  memset(v35, 0, sizeof(v35));
  v8 = a3;
  for ( i = 0LL; ; i = *(_QWORD *)(i + 40) )
  {
    while ( *(_BYTE *)(v8 + 63) <= v7 && !*(_BYTE *)(v8 + 125) )
    {
      if ( !PciPreScanNextPopulatedSlot(a1, v8) )
      {
        v21 = *(_QWORD *)&Interval[1];
        *(_DWORD *)(*(_QWORD *)(v8 + 104) + 80LL) = *(unsigned __int8 *)(v8 + 96);
        *(_BYTE *)(*(_QWORD *)(v8 + 104) + 68LL) = *(_BYTE *)(v8 + 63);
        *(_BYTE *)(*(_QWORD *)(v8 + 104) + 69LL) = *(_BYTE *)(v8 + 63) - 1 + *(_BYTE *)(v8 + 97);
        *(_BYTE *)(*(_QWORD *)(v8 + 104) + 73LL) = *(_BYTE *)(v8 + 97);
        if ( i )
        {
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v8,
            a1,
            *(_DWORD *)(v8 + 68),
            *(_DWORD *)(v8 + 52),
            1,
            *(_QWORD *)(i + 104),
            *(PVOID *)(v21 + 880));
        }
        if ( *(_BYTE *)(v8 + 133) )
        {
          v22 = *(_QWORD *)(v8 + 104);
          ++*(_BYTE *)(v8 + 99);
          ++*(_DWORD *)(v22 + 88);
        }
        PciPreScanAdjustBridgeRequirements(v8, *(void **)(v21 + 880));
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
      v12 = PciReadHeaderTypeRaw(a1, v11, v10) & 0x7F;
      BridgeRaw = 0LL;
      if ( v12 == 1 )
      {
        BridgeRaw = PciPreScanAllocateBridgeRaw(
                      a1,
                      v8,
                      *(_WORD *)(v8 + 60),
                      *(_BYTE *)(v8 + 63),
                      *(_DWORD *)(v8 + 56),
                      0,
                      0LL);
        if ( !BridgeRaw )
        {
          continue;
        }
      }
      v14 = *(_DWORD *)(v8 + 56);
      v15 = *(_DWORD *)(v8 + 72);
      Interval[0] = 0;
      v16 = PciSetPowerStateRaw(a1, v15, v14, 1, (LARGE_INTEGER)Interval);
      v19 = Interval[0];
      v20 = v16;
      if ( BridgeRaw )
      {
        *((_DWORD *)BridgeRaw + 29) = Interval[0];
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = Interval[0];
        if ( !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_DDDdd(
            *(PVOID *)(*(_QWORD *)&Interval[1] + 880LL),
            *(_DWORD *)(v8 + 56) & 0x1F,
            v17,
            v18,
            MessageGuid,
            *(_DWORD *)(v8 + 72));
        }
      }
      if ( v12 == 1 )
      {
        v7 = a4;
        i = v8;
        v8 = (__int64)BridgeRaw;
      }
      else
      {
        if ( !v12 )
        {
          if ( v20 >= 0 )
          {
            if ( v19 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), (unsigned __int8 *)v35, 0, 64);
              if ( v35[0] == 0x8086 && HIBYTE(v35[5]) == 12 && LOBYTE(v35[5]) == 3 && HIBYTE(v35[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v35[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v35[2]);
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
              *(PVOID *)(*(_QWORD *)&Interval[1] + 880LL));
          }
          *(_BYTE *)(v8 + 97) += PciSriovBusNumbersRaw(
                                   a1,
                                   *(_DWORD *)(v8 + 72),
                                   *(_DWORD *)(v8 + 56),
                                   *(_BYTE *)(v8 + 134));
        }
        v7 = a4;
        if ( v19 )
        {
          PciSetPowerStateRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v19, 0LL);
        }
      }
    }
    *(_BYTE *)(v8 + 98) = 1;
    v21 = *(_QWORD *)&Interval[1];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LODWORD(v31) = v7;
      *(_DWORD *)v30 = *(unsigned __int8 *)(v8 + 63);
      LODWORD(v29) = (*(_DWORD *)(v8 + 52) >> 5) & 7;
      *(_DWORD *)v28 = *(_DWORD *)(v8 + 52) & 0x1F;
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(*(_QWORD *)&Interval[1] + 880LL),
        3u,
        4u,
        0xAu,
        (LPGUID)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
        *(_DWORD *)(v8 + 68),
        *(_QWORD *)v28,
        v29,
        *(_QWORD *)v30,
        v31);
    }
LABEL_33:
    v23 = *(_QWORD *)(v8 + 104);
    if ( !*(_QWORD *)(v23 + 120) )
    {
      if ( *(_BYTE *)(v8 + 135) )
      {
        if ( !*(_BYTE *)(v8 + 99) && !*(_BYTE *)(v8 + 133) && !*(_BYTE *)(v8 + 98) )
        {
          *(_QWORD *)(v23 + 120) = 0x100000LL;
          *(_QWORD *)(*(_QWORD *)(v8 + 104) + 128LL) = 0x100000LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v29) = (*(_DWORD *)(v8 + 52) >> 5) & 7;
            *(_DWORD *)v28 = *(_DWORD *)(v8 + 52) & 0x1F;
            *(_DWORD *)v27 = *(_DWORD *)(v8 + 68);
            WPP_RECORDER_SF_DDDi(
              *(PVOID *)(v21 + 880),
              4u,
              4u,
              0xBu,
              (LPGUID)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
              *(_QWORD *)v27,
              *(_QWORD *)v28,
              v29,
              *(_QWORD *)(*(_QWORD *)(v8 + 104) + 120LL));
          }
        }
      }
    }
    if ( i )
    {
      PciPreScanUpdateParent(a1, i, v8, a5);
    }
    if ( *(_BYTE *)(v8 + 134) && *(_BYTE *)(v8 + 122) )
    {
      PciDisableBridgeARIRaw(a1, *(_DWORD *)(v8 + 68), *(_DWORD *)(v8 + 52));
    }
    v24 = *(_DWORD *)(v8 + 116);
    if ( v24 )
    {
      PciSetPowerStateRaw(a1, *(_DWORD *)(v8 + 68), *(_DWORD *)(v8 + 52), v24, 0LL);
    }
    v25 = v34;
    if ( i && a5 )
    {
      *(_WORD *)(v8 + 62) = 0;
      *(_QWORD *)(v8 + 68) = 0LL;
      *(_BYTE *)(v8 + 64) = 0;
    }
    if ( v8 == v25 )
    {
      break;
    }
    v8 = i;
  }
}
