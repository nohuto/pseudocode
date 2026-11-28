/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x140085D04
 * Callers:
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 *     PciPreScanBus @ 0x1400879C0 (PciPreScanBus.c)
 * Callees:
 *     PciIsDeviceFpbRaw @ 0x1400162B4 (PciIsDeviceFpbRaw.c)
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x14001C2D4 (PciReadExpressDeviceTypeRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x14001C318 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsUnconfiguredBridge @ 0x14001CE34 (PciIsUnconfiguredBridge.c)
 *     PciReadBusNumsRaw @ 0x140020B24 (PciReadBusNumsRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x140020E14 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1400215E0 (PciIsDeviceSlotImplementedRaw.c)
 *     PciWriteBusNumsRaw @ 0x140025F44 (PciWriteBusNumsRaw.c)
 *     PciInitializeResourceHint @ 0x1400500C4 (PciInitializeResourceHint.c)
 *     PciFindResourceHintBySlot @ 0x14007F748 (PciFindResourceHintBySlot.c)
 */

__int64 __fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        __int64 *a7)
{
  int v8; // r15d
  int v9; // r13d
  __int64 Pool2; // rdi
  __int64 *ResourceHintBySlot; // rsi
  __int64 v14; // r14
  __int64 v15; // rax
  int v16; // r15d
  int v17; // r14d
  char v18; // r13
  int v19; // r14d
  char v20; // al
  int v21; // eax
  char v22; // dl
  int CapOffsetRaw; // eax
  char IsDeviceSlotImplementedRaw; // al
  int v25; // r9d
  bool IsDeviceHotplugCapableRaw; // al
  bool IsDeviceFpbRaw; // al
  int v28; // eax
  unsigned __int8 v29; // cl
  char v30; // al
  __int64 v31; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+28h] [rbp-50h]
  unsigned __int8 v33; // [rsp+30h] [rbp-48h] BYREF
  char v34; // [rsp+31h] [rbp-47h] BYREF
  _BYTE v35[70]; // [rsp+32h] [rbp-46h] BYREF

  v8 = a3;
  v9 = a4;
  Pool2 = ExAllocatePool2(256LL, 144LL, 1114202960LL);
  if ( !Pool2 )
    return 0LL;
  ResourceHintBySlot = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    v14 = *(_QWORD *)(a2 + 104);
    if ( v14 )
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a2 + 104), a5);
  }
  else
  {
    ResourceHintBySlot = a7;
  }
  if ( ResourceHintBySlot )
  {
    *(_OWORD *)((char *)ResourceHintBySlot + 68) = 0LL;
    *(__int64 *)((char *)ResourceHintBySlot + 84) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 11) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 12) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 7) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 8) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 9) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 10) = 0LL;
  }
  else
  {
    v15 = ExAllocatePool2(64LL, 272LL, 1114202960LL);
    ResourceHintBySlot = (__int64 *)v15;
    if ( !v15 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
      return 0LL;
    }
    PciInitializeResourceHint(v14, v15, a5);
  }
  v16 = v8 << 8;
  v17 = v9;
  v18 = 0;
  v19 = v16 | v17;
  v35[0] = 0;
  v33 = 0;
  v34 = 0;
  if ( a2 )
  {
    v20 = *(_BYTE *)(a2 + 124);
    *(_BYTE *)(Pool2 + 124) = v20;
    if ( !v20 && !PciIsUnconfiguredBridge(a1, v19, a5) )
    {
      v18 = 1;
      PciReadBusNumsRaw(a1, v19, a5, (__int64)v35, (__int64)&v33, (__int64)&v34);
      *(_BYTE *)(Pool2 + 62) = a4;
      *(_DWORD *)(Pool2 + 68) = v19;
      v21 = v33;
      *(_BYTE *)(Pool2 + 63) = v33;
      *(_DWORD *)(Pool2 + 72) = v16 | v21;
      *(_BYTE *)(Pool2 + 64) = v34;
    }
  }
  else
  {
    v18 = 1;
  }
  v22 = a6;
  if ( !a6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, v19, a5, 16, v31, v32);
    *(_DWORD *)(Pool2 + 128) = CapOffsetRaw;
    if ( CapOffsetRaw )
      PciReadExpressDeviceTypeRaw(a1, v19, a5, CapOffsetRaw, (int *)(Pool2 + 92));
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v19, a5, *(_DWORD *)(Pool2 + 128));
    v25 = *(_DWORD *)(Pool2 + 128);
    *(_BYTE *)(Pool2 + 132) = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v19, a5, v25);
    *(_BYTE *)(Pool2 + 133) = IsDeviceHotplugCapableRaw;
    *((_BYTE *)ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    if ( *(_DWORD *)(Pool2 + 128) && *(_DWORD *)(Pool2 + 92) == 5 )
      *((_BYTE *)ResourceHintBySlot + 70) = 1;
    *(_BYTE *)(Pool2 + 135) = PciIsDeviceThunderboltRaw(a1, v19, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v19, a5);
    v22 = 0;
    *(_BYTE *)(Pool2 + 136) = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *(_QWORD *)(Pool2 + 40) = a2;
    if ( !v18 )
    {
      v28 = *(unsigned __int8 *)(a2 + 63);
      *(_BYTE *)(Pool2 + 62) = v28;
      *(_DWORD *)(Pool2 + 68) = v16 | v28;
      v29 = *(_BYTE *)(a2 + 76) + *(_BYTE *)(a2 + 97) - 1;
      *(_BYTE *)(Pool2 + 63) = v29;
      if ( v29 >= *(_BYTE *)(a2 + 76) )
      {
        v30 = *(_BYTE *)(a2 + 77);
      }
      else
      {
        v30 = 0;
        *(_BYTE *)(Pool2 + 63) = 0;
        v29 = 0;
        *(_BYTE *)(Pool2 + 125) = 1;
      }
      *(_BYTE *)(Pool2 + 64) = v30;
      *(_DWORD *)(Pool2 + 72) = v16 | v29;
    }
    if ( *(_BYTE *)(Pool2 + 125) )
    {
      *(_WORD *)(Pool2 + 76) = 0;
    }
    else
    {
      *(_BYTE *)(Pool2 + 76) = *(_BYTE *)(Pool2 + 63) + 1;
      *(_BYTE *)(Pool2 + 77) = *(_BYTE *)(a2 + 77);
    }
  }
  *(_QWORD *)(Pool2 + 32) = 0LL;
  *(_WORD *)(Pool2 + 60) = a3;
  *(_DWORD *)(Pool2 + 52) = a5;
  *(_BYTE *)(Pool2 + 112) = v22;
  *(_WORD *)(Pool2 + 96) = 256;
  *(_BYTE *)(Pool2 + 88) = 1;
  *(_BYTE *)(Pool2 + 98) = 0;
  *(_QWORD *)(Pool2 + 104) = ResourceHintBySlot;
  *(_BYTE *)(Pool2 + 113) = v18;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
  *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
  *(_DWORD *)(Pool2 + 56) &= 0xFFFFFF00;
  *(_BYTE *)(Pool2 + 48) = 1;
  if ( !v18 && !*(_BYTE *)(Pool2 + 125) )
  {
    LOBYTE(v32) = *(_BYTE *)(Pool2 + 64);
    LOBYTE(v31) = *(_BYTE *)(Pool2 + 63);
    PciWriteBusNumsRaw(a1, v19, *(_DWORD *)(Pool2 + 52), *(_BYTE *)(Pool2 + 62), v31, v32);
  }
  return Pool2;
}
