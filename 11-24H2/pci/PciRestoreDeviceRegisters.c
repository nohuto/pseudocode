/*
 * XREFs of PciRestoreDeviceRegisters @ 0x14000A2A8
 * Callers:
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BF8 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1400107CC (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdopUpdateHardware @ 0x140010C80 (PciFpbPdopUpdateHardware.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140014B84 (ExpressCompatibilityRestorePortRegisters.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciProgramHtMsiMapCapability @ 0x14001BF14 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // rcx
  __int16 v7; // cx
  int v8; // eax
  int v9; // edx
  __int16 v10; // ax
  unsigned __int8 v11; // cl
  __int16 v12; // ax
  __int64 *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  volatile signed __int64 *v17; // rcx
  int v18; // edx
  _QWORD v19[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v22; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v23; // [rsp+B8h] [rbp+48h] BYREF
  __int16 v24; // [rsp+C0h] [rbp+50h] BYREF

  v22 = 0;
  v23 = 0;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 4), 0x3Cu, 1u);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
      goto LABEL_3;
    PciReadDeviceConfig(a1, &v22, 62LL, 2LL);
    *(_WORD *)(a2 + 6) = v22 & 0x4C0 | *(_WORD *)(a2 + 6) & 0xFB3F;
  }
  v7 = *(_WORD *)(a2 + 6);
  v8 = *(_DWORD *)(a1 + 1712);
  v22 = v7;
  if ( (v8 & 0x1000000) != 0 )
    v22 = v7 & 0xFFFB;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v22, 0x3Eu, 2u);
  PciReadDeviceConfig(a1, &v22, 62LL, 2LL);
  v10 = *(_WORD *)(a2 + 6);
  v11 = _bittest16(&v10, 2u) & ((*(_DWORD *)(a1 + 1712) & 0x1000400) == 0LL);
  v12 = v22;
  if ( (v11 & !_bittest16(&v12, 2u)) == 0 )
  {
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 32), 0x18u, 1u);
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 8), 0x19u, 1u);
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 9), 0x1Au, 1u);
    if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 )
    {
      v13 = (__int64 *)(a1 + 1912);
      if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x2Au) )
      {
        PciFpbPdoEnableFpbMechanisms(a1 + 1912);
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFBFFFFFFFFFFuLL);
      }
      v14 = *v13;
      v19[1] = a1 + 1976;
      v19[0] = 0x100000000LL;
      PciFpbPdopUpdateHardware(v14, v19);
      v15 = *v13;
      v20[1] = a1 + 2032;
      v20[0] = 0x200000000LL;
      PciFpbPdopUpdateHardware(v15, v20);
      v16 = *v13;
      v21[1] = a1 + 2088;
      v21[0] = 0x300000000LL;
      PciFpbPdopUpdateHardware(v16, v21);
    }
LABEL_3:
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 2), 0xCu, 1u);
    if ( (*(_BYTE *)(a1 + 1688) & 1) == 0 )
    {
LABEL_4:
      PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 3), 0xDu, 1u);
      if ( *(_BYTE *)(a1 + 63) )
        PciProgramHtMsiMapCapability(a1);
      v24 = *(_WORD *)a2 & 0xFBF8 | 0x400;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v24, 4u, 2u);
      v5 = *(_QWORD *)(a1 + 216);
      if ( v5 )
      {
        ExpressRestorePortRegisters(v5);
      }
      else if ( *(_QWORD *)(a1 + 208) )
      {
        ExpressCompatibilityRestorePortRegisters();
      }
      return 0LL;
    }
    PciReadDeviceConfig(a1, &v23, 12LL, 1LL);
    if ( v23 == *(unsigned __int8 *)(a2 + 2) && v23 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else
    {
      v17 = (volatile signed __int64 *)(a1 + 1688);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_31;
      }
      v18 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        v18,
        6,
        12,
        (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    v17 = (volatile signed __int64 *)(a1 + 1688);
LABEL_31:
    _InterlockedAnd64(v17, 0xFFFFFFFFFFFFFFFEuLL);
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v9,
      6,
      11,
      (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  return 3221225628LL;
}
