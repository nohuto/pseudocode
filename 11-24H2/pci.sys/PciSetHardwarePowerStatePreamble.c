/*
 * XREFs of PciSetHardwarePowerStatePreamble
 * Callers:
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciKsrFindDataByBusAndSlot
 *     PciKsrIsSameDevice
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  int v4; // esi
  char v6; // al
  int *v7; // r12
  _DWORD *v8; // r14
  unsigned int v9; // r15d
  _DWORD *v10; // rbp
  _DWORD *v11; // rdi
  _DWORD *DataByBusAndSlot; // rax
  __int64 v14; // r9
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  __int64 v16; // [rsp+30h] [rbp-A8h]
  __int64 v17; // [rsp+38h] [rbp-A0h]
  __int64 v18; // [rsp+40h] [rbp-98h]
  __int64 v19; // [rsp+48h] [rbp-90h]
  __int64 v20; // [rsp+E0h] [rbp+8h] BYREF
  int v21; // [rsp+E8h] [rbp+10h]
  _DWORD *v22; // [rsp+F8h] [rbp+20h]

  v21 = a2;
  v20 = 0LL;
  v4 = a2;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v20, *(unsigned __int8 *)(a1 + 55), 8u);
  if ( (_BYTE)v20 == 1 )
  {
    v6 = BYTE4(v20);
    v7 = (int *)(a1 + 32);
    v8 = (_DWORD *)(a1 + 36);
    *a3 = WORD2(v20);
    v9 = (v6 & 3) + 1;
    if ( PciKsrData
      && (v11 = (_DWORD *)(a1 + 36),
          v10 = (_DWORD *)(a1 + 32),
          (DataByBusAndSlot = PciKsrFindDataByBusAndSlot(*v7, (int *)(a1 + 36), (__int64)PciKsrData, PciKsrDataCount)) != 0LL)
      && PciKsrIsSameDevice(a1, DataByBusAndSlot) )
    {
      if ( (*(_BYTE *)(v14 + 10) & 1) == 0 )
      {
        goto LABEL_7;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
          2u,
          9u,
          0xEu,
          (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
          *v7,
          *v8 & 0x1F,
          (unsigned __int8)*v8 >> 5,
          *(unsigned __int16 *)(a1 + 40),
          *(unsigned __int16 *)(a1 + 42));
      }
    }
    else
    {
      v22 = (_DWORD *)(a1 + 36);
      v10 = (_DWORD *)(a1 + 32);
      v11 = (_DWORD *)(a1 + 36);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_DDDDDDDDDDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
          *(unsigned __int8 *)(a1 + 45),
          *(unsigned __int8 *)(a1 + 47),
          *(unsigned __int16 *)(a1 + 50),
          MessageGuid,
          *v7,
          *(_BYTE *)v8 & 0x1F,
          (unsigned __int8)*v8 >> 5,
          *(_WORD *)(a1 + 40),
          *(_WORD *)(a1 + 42),
          *(_WORD *)(a1 + 40),
          *(_WORD *)(a1 + 42),
          *(_BYTE *)(a1 + 44),
          *(_WORD *)(a1 + 48));
        v4 = v21;
        v10 = (_DWORD *)(a1 + 32);
        v11 = v22;
      }
    }
    if ( v9 == 1 && v4 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LODWORD(v19) = *(unsigned __int16 *)(a1 + 42);
        LODWORD(v18) = *(unsigned __int16 *)(a1 + 40);
        LODWORD(v17) = (unsigned __int8)*v11 >> 5;
        LODWORD(v16) = *v11 & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
          3u,
          9u,
          0x21u,
          (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *v10,
          v16,
          v17,
          v18,
          v19);
      }
      v9 = 4;
      *(_DWORD *)(a1 + 1372) = 4;
LABEL_9:
      *(_DWORD *)(a1 + 1380) = PciPowerDelayTable[4 * v9 - 5 + v4];
      return 0LL;
    }
LABEL_7:
    *(_DWORD *)(a1 + 1372) = v9;
    if ( v9 - 1 > 3 || (unsigned int)(v4 - 1) > 3 )
    {
      return 0LL;
    }
    goto LABEL_9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      2u,
      6u,
      0x20u,
      (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      1,
      (unsigned __int8)v20);
  }
  return 3221225488LL;
}
