/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x14000ABA0
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x14000BFCC (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007790C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD @ 0x14000BCD0 (WPP_RECORDER_SF_DDDDDDDDDDDDD.c)
 *     WPP_RECORDER_SF_DDDD @ 0x14001065C (WPP_RECORDER_SF_DDDD_ea_14001065C.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrFindDataByBusAndSlot @ 0x14002DEC4 (PciKsrFindDataByBusAndSlot.c)
 *     PciKsrIsSameDevice @ 0x14002E40C (PciKsrIsSameDevice.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  int v4; // esi
  char v6; // al
  _DWORD *v7; // r12
  unsigned int v8; // r15d
  _DWORD *v9; // rbp
  _BYTE *v10; // rdi
  int v12; // edx
  int v13; // edx
  char v14; // r8
  int v15; // edx
  __int64 DataByBusAndSlot; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // edx
  char v20; // [rsp+30h] [rbp-A8h]
  __int64 v21; // [rsp+E0h] [rbp+8h] BYREF
  int v22; // [rsp+E8h] [rbp+10h]
  _BYTE *v23; // [rsp+F8h] [rbp+20h]

  v22 = a2;
  v21 = 0LL;
  v4 = a2;
  PciReadDeviceConfig(a1, &v21, *(unsigned __int8 *)(a1 + 55), 8LL);
  if ( (_BYTE)v21 == 1 )
  {
    v6 = BYTE4(v21);
    v7 = (_DWORD *)(a1 + 32);
    *a3 = WORD2(v21);
    v8 = (v6 & 3) + 1;
    if ( PciKsrData
      && (v10 = (_BYTE *)(a1 + 36),
          v9 = (_DWORD *)(a1 + 32),
          (DataByBusAndSlot = PciKsrFindDataByBusAndSlot(
                                (unsigned int)*v7,
                                a1 + 36,
                                PciKsrData,
                                (unsigned int)PciKsrDataCount)) != 0)
      && (unsigned __int8)PciKsrIsSameDevice(a1, DataByBusAndSlot, v17, DataByBusAndSlot) )
    {
      if ( (*(_BYTE *)(v18 + 10) & 1) == 0 )
        goto LABEL_7;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v19 = *(unsigned __int16 *)(a1 + 40);
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          v19,
          9,
          14,
          (__int64)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
          *v7,
          *(_BYTE *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          *(_WORD *)(a1 + 40),
          *(_WORD *)(a1 + 42));
      }
    }
    else
    {
      v23 = (_BYTE *)(a1 + 36);
      v9 = (_DWORD *)(a1 + 32);
      v10 = (_BYTE *)(a1 + 36);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_DDDDDDDDDDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          *(unsigned __int8 *)(a1 + 45),
          *(unsigned __int8 *)(a1 + 47),
          *(unsigned __int16 *)(a1 + 50));
        v4 = v22;
        v9 = (_DWORD *)(a1 + 32);
        v10 = v23;
      }
    }
    if ( v8 == 1 && v4 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v12 = *(unsigned __int16 *)(a1 + 40);
        LOBYTE(v12) = 3;
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          v12,
          9,
          33,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *v9,
          *v10 & 0x1F,
          (unsigned __int8)*(_DWORD *)v10 >> 5,
          *(_WORD *)(a1 + 40),
          *(_WORD *)(a1 + 42));
      }
      v8 = 4;
      *(_DWORD *)(a1 + 1372) = 4;
LABEL_9:
      *(_DWORD *)(a1 + 1380) = PciPowerDelayTable[4 * v8 - 5 + v4];
      return 0LL;
    }
LABEL_7:
    *(_DWORD *)(a1 + 1372) = v8;
    if ( v8 - 1 > 3 || (unsigned int)(v4 - 1) > 3 )
      return 0LL;
    goto LABEL_9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v13 = *(_DWORD *)(a1 + 36);
    v14 = v13 & 0x1F;
    v15 = (unsigned __int8)v13 >> 5;
    v20 = v15;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_DDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v15,
      6,
      32,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      v14,
      v20,
      1,
      v21);
  }
  return 3221225488LL;
}
