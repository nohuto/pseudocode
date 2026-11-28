/*
 * XREFs of ExpressSavePortRegisters @ 0x14000C300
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
 *     ExpressSaveTphRequesterCapability @ 0x14000ED58 (ExpressSaveTphRequesterCapability.c)
 *     __chkstk_0 @ 0x140034372 (__chkstk_0.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memmove @ 0x140034480 (memmove.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v3; // r14
  unsigned int v4; // eax
  int v5; // r12d
  unsigned __int8 v6; // al
  int v7; // eax
  unsigned int v8; // eax
  int v9; // esi
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  void *v18; // rsp
  KIRQL v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  KIRQL v23; // si
  __int64 v24; // rcx
  unsigned __int8 v25[4]; // [rsp+30h] [rbp+0h] BYREF
  unsigned __int8 v26[4]; // [rsp+34h] [rbp+4h] BYREF
  unsigned __int8 v27[4]; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int8 v28[4]; // [rsp+3Ch] [rbp+Ch] BYREF
  unsigned __int8 v29[4]; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int8 v30[4]; // [rsp+44h] [rbp+14h] BYREF
  unsigned __int8 v31[4]; // [rsp+48h] [rbp+18h] BYREF
  int v32; // [rsp+4Ch] [rbp+1Ch] BYREF
  int v33; // [rsp+50h] [rbp+20h] BYREF
  int Flink; // [rsp+54h] [rbp+24h] BYREF
  __int64 v35; // [rsp+58h] [rbp+28h] BYREF
  __int64 v36; // [rsp+60h] [rbp+30h] BYREF
  int v37; // [rsp+68h] [rbp+38h]
  __int16 v38; // [rsp+6Ch] [rbp+3Ch]
  __int128 v39; // [rsp+70h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+80h] [rbp+50h] BYREF
  int *v41; // [rsp+A0h] [rbp+70h]
  __int64 v42; // [rsp+A8h] [rbp+78h]
  int *p_Flink; // [rsp+B0h] [rbp+80h]
  __int64 v44; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v26 = 0;
  v36 = 0LL;
  v37 = 0;
  v3 = 0LL;
  v38 = 0;
  PciReadDeviceConfig(v1, v26, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  *(_WORD *)v27 = 0;
  *(_WORD *)v28 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
  {
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v27, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 16, 2u);
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48, 2u);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v23);
  }
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  *(_WORD *)v29 = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v29, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 40, 2u);
  v7 = *(unsigned __int16 *)(a1 + 2450);
  v39 = 0LL;
  if ( (_WORD)v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v39 + 8, v7 + 8, 8u);
  v8 = *(_DWORD *)a1;
  v9 = 1699;
  v35 = 0LL;
  if ( v8 <= 0xA && _bittest(&v9, v8) && *(_WORD *)(a1 + 2436) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v35, *(unsigned __int16 *)(a1 + 2436), 8u);
  v10 = *(unsigned __int16 *)(a1 + 328);
  if ( (_WORD)v10 )
  {
    v16 = *(unsigned int *)(a1 + 2524);
    v17 = v16 + 15;
    if ( v16 + 15 < v16 )
      v17 = 0xFFFFFFFFFFFFFF0LL;
    v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
    v3 = v25;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v25, v10 + 12, v16);
  }
  v11 = *(unsigned __int16 *)(a1 + 268);
  *(_WORD *)v25 = 0;
  if ( (_WORD)v11 )
  {
    v24 = *(_QWORD *)(a1 + 8);
    if ( _bittest64((const signed __int64 *)(v24 + 1712), 0x30u) )
      PciReadDeviceConfig(v24, v25, v11 + 8, 2u);
    else
      PciReadDeviceConfig(v24, v25, v11 + 6, 2u);
  }
  v12 = *(unsigned __int16 *)(a1 + 292);
  v32 = 0;
  if ( (_WORD)v12 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v32, v12 + 8, 4u);
  *(_WORD *)v30 = 0;
  if ( *(_BYTE *)(a1 + 415) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v30, *(unsigned __int16 *)(a1 + 400) + 8, 2u);
  v13 = *(unsigned __int16 *)(a1 + 274);
  *(_WORD *)v31 = 0;
  if ( (_WORD)v13 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v31, v13 + 6, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(unsigned int *)(v1 + 36), 0LL, &v36) >= 0
    && (_DWORD)v36 == *(_DWORD *)(v1 + 40) )
  {
    v14 = *(_QWORD *)(v1 + 1712);
    if ( (v14 & 0x10000000000LL) != 0 || BYTE4(v36) == *(_BYTE *)(v1 + 44) )
    {
      if ( (v14 & 0x80400000) != 0 || v37 == *(_DWORD *)(v1 + 48) )
        goto LABEL_23;
      if ( *(_DWORD *)(v1 + 1368) == 4
        && *(_DWORD *)(v1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(v1 + 1688), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v1 + 1712), 0x80000000uLL);
LABEL_23:
        *(_WORD *)(a1 + 42) = *(_WORD *)v26;
        if ( *(_DWORD *)a1 <= 7u && _bittest(&v5, *(_DWORD *)a1) )
        {
          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
          *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = *(_WORD *)v27;
          if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
            *(_WORD *)(*(_QWORD *)(a1 + 72) + 18LL) = *(_WORD *)v28;
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v19);
        }
        if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
          *(_WORD *)(a1 + 46) = *(_WORD *)v29;
        if ( *(_WORD *)(a1 + 2404) )
          ExpressSaveTphRequesterCapability(a1);
        if ( *(_WORD *)(a1 + 2450) )
        {
          *(_QWORD *)(a1 + 2464) = *((_QWORD *)&v39 + 1);
          *(_BYTE *)(a1 + 2452) = 1;
        }
        if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v9, *(_DWORD *)a1) && *(_WORD *)(a1 + 2436) )
        {
          *(_QWORD *)(a1 + 2440) = v35;
          *(_BYTE *)(a1 + 2438) = 1;
        }
        if ( *(_WORD *)(a1 + 328) )
        {
          memmove(*(void **)(a1 + 2528), v3, *(unsigned int *)(a1 + 2524));
          _InterlockedOr((volatile signed __int32 *)(a1 + 2572), 1u);
        }
        if ( *(_WORD *)(a1 + 268) )
        {
          *(_WORD *)(a1 + 272) = *(_WORD *)v25;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2572), 2u);
        }
        if ( *(_WORD *)(a1 + 292) )
        {
          *(_DWORD *)(a1 + 304) = v32;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2572), 4u);
        }
        if ( *(_BYTE *)(a1 + 415) )
        {
          *(_WORD *)(a1 + 402) = *(_WORD *)v30;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2572), 8u);
        }
        if ( *(_WORD *)(a1 + 274) )
        {
          *(_WORD *)(a1 + 276) = *(_WORD *)v31;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2572), 0x10u);
        }
        _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceQueue.DeviceListHead);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(&WPP_MAIN_CB.DeviceQueue.Size + 1));
  if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
  {
    v33 = *(_DWORD *)(&WPP_MAIN_CB.DeviceQueue.Size + 1);
    v41 = &v33;
    Flink = (int)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink;
    p_Flink = &Flink;
    v42 = 4LL;
    v44 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v20, (unsigned __int8 *)dword_14003DAC9, v21, v22, 4u, &v40);
  }
  return 0LL;
}
