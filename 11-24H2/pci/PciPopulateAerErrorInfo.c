/*
 * XREFs of PciPopulateAerErrorInfo @ 0x1400335B0
 * Callers:
 *     PciRpRcecPreProcessAerInterrupt @ 0x1400076A4 (PciRpRcecPreProcessAerInterrupt.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciFindErrorDevice @ 0x140010568 (PciFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x140019638 (PciFindDeviceByLocation.c)
 *     PciCollectAerErrorInfo @ 0x140020818 (PciCollectAerErrorInfo.c)
 *     PciFindBusByLocation @ 0x140020D04 (PciFindBusByLocation.c)
 *     PciPromoteAerError @ 0x1400337DC (PciPromoteAerError.c)
 */

char __fastcall PciPopulateAerErrorInfo(__int64 a1, char a2)
{
  int v2; // r8d
  bool v4; // r14
  bool v5; // di
  char v6; // r13
  char v7; // bp
  _QWORD *BusByLocation; // rax
  _QWORD *v9; // r12
  _QWORD *v10; // rsi
  __int64 DeviceByLocation; // rdi
  bool v12; // al
  __int64 v13; // rax
  __int64 ErrorDevice; // rax
  __int64 v15; // rdi
  bool v16; // al
  char v18; // [rsp+70h] [rbp+8h] BYREF
  char v19; // [rsp+78h] [rbp+10h]
  char v20; // [rsp+80h] [rbp+18h] BYREF

  v19 = a2;
  v2 = *(_DWORD *)(a1 + 8);
  v4 = 1;
  v18 = 0;
  *(_BYTE *)(a1 + 40) = 1;
  v20 = 1;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  BusByLocation = PciFindBusByLocation(
                    *(_DWORD *)(*(_QWORD *)a1 + 292LL) >> 8,
                    (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL),
                    v2 & 0x1F,
                    (unsigned __int8)v2 >> 5,
                    1);
  v9 = BusByLocation;
  if ( !BusByLocation )
    return v7;
  if ( *(_DWORD *)(a1 + 20) == 10 || !BusByLocation[19] || !LOBYTE(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) )
  {
    ErrorDevice = PciFindErrorDevice(*(_QWORD *)a1, *(_WORD *)(a1 + 48), *(_DWORD *)(a1 + 52), (int *)(a1 + 16));
    v15 = ErrorDevice;
    if ( !ErrorDevice || !PciCollectAerErrorInfo(ErrorDevice, a1, &v20) )
      return v7;
    v16 = _bittest64((const signed __int64 *)(v15 + 1688), 0x2Cu) && !*(_BYTE *)(v15 + 52);
    v7 = 1;
    *(_BYTE *)(a1 + 40) = v16;
    v4 = v20;
    goto LABEL_43;
  }
  v10 = BusByLocation;
  while ( !v6 )
  {
    if ( !v10 )
      goto LABEL_34;
    if ( !v10[15] || v5 )
    {
      DeviceByLocation = v10[19];
LABEL_27:
      if ( DeviceByLocation )
      {
        while ( 1 )
        {
          if ( PciCollectAerErrorInfo(DeviceByLocation, a1, &v18) )
          {
            v4 = v4 && v18;
            v12 = *(_BYTE *)(a1 + 40)
               && _bittest64((const signed __int64 *)(DeviceByLocation + 1688), 0x2Cu)
               && !*(_BYTE *)(DeviceByLocation + 52);
            *(_BYTE *)(a1 + 40) = v12;
            v7 = 1;
          }
          if ( v6 )
            break;
          DeviceByLocation = *(_QWORD *)(DeviceByLocation + 152);
          if ( v10 != v9 )
            goto LABEL_27;
          if ( !DeviceByLocation )
          {
            v6 = 1;
            DeviceByLocation = PciFindDeviceByLocation(
                                 *(_DWORD *)(*(_QWORD *)a1 + 292LL) >> 8,
                                 *(_DWORD *)(*(_QWORD *)a1 + 292LL),
                                 *(_DWORD *)(a1 + 8) & 0x1F,
                                 (*(_DWORD *)(a1 + 8) >> 5) & 7,
                                 1);
            goto LABEL_27;
          }
        }
      }
      v13 = v10[14];
      if ( v13 )
        v10 = (_QWORD *)v10[14];
      else
        v10 = (_QWORD *)v10[13];
      v5 = v13 == 0;
    }
    else
    {
      v10 = (_QWORD *)v10[15];
    }
  }
  if ( !*(_QWORD *)(a1 + 56) )
    v7 = PciPromoteAerError(a1);
LABEL_34:
  if ( v7 )
  {
LABEL_43:
    if ( v19 && v4 )
      *(_DWORD *)(a1 + 36) = 2;
  }
  return v7;
}
