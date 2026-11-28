/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x14000EA0C
 * Callers:
 *     PciPowerDownDevice @ 0x14000948C (PciPowerDownDevice.c)
 *     PciBridgeSaveRestoreConfigSpace @ 0x140023630 (PciBridgeSaveRestoreConfigSpace.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciSaveRestoreExpressPort @ 0x14005B204 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  __int64 v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 v10[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int8 v11[4]; // [rsp+34h] [rbp-25h] BYREF
  int v12; // [rsp+38h] [rbp-21h] BYREF
  int v13; // [rsp+3Ch] [rbp-1Dh] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  int v15; // [rsp+48h] [rbp-11h]
  __int16 v16; // [rsp+4Ch] [rbp-Dh]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-9h] BYREF
  int *v18; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  int *v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v10 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  PciReadDeviceConfig(v1, v10, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v4 = 163;
  *(_WORD *)v11 = 0;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    PciReadDeviceConfig(v1, v11, *(unsigned __int8 *)(v1 + 64) + 16, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 36), 0, (unsigned __int8 *)&v14) >= 0
    && (_DWORD)v14 == *(_DWORD *)(v1 + 40) )
  {
    v5 = *(_QWORD *)(v1 + 1712);
    if ( (v5 & 0x10000000000LL) != 0 || BYTE4(v14) == *(_BYTE *)(v1 + 44) )
    {
      if ( (v5 & 0x80400000) != 0 || v15 == *(_DWORD *)(v1 + 48) )
        goto LABEL_10;
      if ( *(_DWORD *)(v1 + 1368) == 4
        && *(_DWORD *)(v1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(v1 + 1688), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v1 + 1712), 0x80000000uLL);
LABEL_10:
        *(_WORD *)(a1 + 16) = *(_WORD *)v10;
        if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
          *(_WORD *)(a1 + 32) = *(_WORD *)v11;
        _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceQueue.Type);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(&WPP_MAIN_CB.AlignmentRequirement + 1));
  if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
  {
    v12 = *(&WPP_MAIN_CB.AlignmentRequirement + 1);
    v18 = &v12;
    v13 = *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
    v20 = &v13;
    v19 = v8;
    v21 = v8;
    tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_14003DA89, v8, v9, v8, &v17);
  }
  return 0LL;
}
