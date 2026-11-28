/*
 * XREFs of PciDevice_DeviceUsageNotification @ 0x140074B30
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x140034840 (memset.c)
 *     PciLocalDeviceUsage @ 0x140050504 (PciLocalDeviceUsage.c)
 *     PciSendPnpIrp @ 0x140074C44 (PciSendPnpIrp.c)
 *     PciEarlyRestoreAddListItem @ 0x140074D78 (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciDevice_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  _BYTE *v6; // rsi
  __int128 v7; // xmm0
  __int64 v8; // rcx
  __int128 v9; // xmm1
  char v10; // al
  int v11; // ebp
  _QWORD v13[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v13, 0, 0x48uLL);
  v5 = *(_QWORD *)(a3 + 144);
  if ( !v5 )
    goto LABEL_6;
  if ( !*(_QWORD *)(v5 + 280) )
    goto LABEL_6;
  v6 = (_BYTE *)(a2 + 8);
  v7 = *(_OWORD *)(a2 + 8);
  v8 = *(_QWORD *)(v5 + 264);
  v9 = *(_OWORD *)(a2 + 24);
  LOBYTE(v13[0]) = *(_BYTE *)a2;
  v10 = *(_BYTE *)(a2 + 1);
  *(_OWORD *)&v13[1] = v7;
  BYTE1(v13[0]) = v10;
  *(_OWORD *)&v13[3] = v9;
  v11 = PciSendPnpIrp(v8, v13);
  if ( v11 >= 0 )
  {
LABEL_6:
    v6 = (_BYTE *)(a2 + 8);
    v11 = PciLocalDeviceUsage((volatile signed __int32 *)(a3 + 12), *(_DWORD *)(a2 + 16), *(_BYTE *)(a2 + 8));
    if ( *(int *)(a3 + 24) > 0 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x100000000000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFEFFFFFFFFFFFuLL);
  }
  if ( *v6 && !*(_BYTE *)(a3 + 52) && (*(_DWORD *)(a2 + 16) == 2 || *(_DWORD *)(a2 + 16) == 3) )
    PciEarlyRestoreAddListItem(*(unsigned int *)(a3 + 32), a3 + 36);
  return (unsigned int)v11;
}
