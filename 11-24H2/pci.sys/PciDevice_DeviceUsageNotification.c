/*
 * XREFs of PciDevice_DeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciEarlyRestoreAddListItem
 *     PciLocalDeviceUsage
 *     PciSendPnpIrp
 */

__int64 __fastcall PciDevice_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  _BYTE *v6; // rsi
  __int128 v7; // xmm0
  _DEVICE_OBJECT *v8; // rcx
  __int128 v9; // xmm1
  char v10; // al
  int v11; // ebp
  int v13; // r8d
  _QWORD v14[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v14, 0, 0x48uLL);
  v5 = *(_QWORD *)(a3 + 144);
  if ( !v5 )
  {
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(v5 + 280) )
  {
    goto LABEL_6;
  }
  v6 = (_BYTE *)(a2 + 8);
  v7 = *(_OWORD *)(a2 + 8);
  v8 = *(_DEVICE_OBJECT **)(v5 + 264);
  v9 = *(_OWORD *)(a2 + 24);
  LOBYTE(v14[0]) = *(_BYTE *)a2;
  v10 = *(_BYTE *)(a2 + 1);
  *(_OWORD *)&v14[1] = v7;
  BYTE1(v14[0]) = v10;
  *(_OWORD *)&v14[3] = v9;
  v11 = PciSendPnpIrp(v8, (__int64)v14);
  if ( v11 >= 0 )
  {
LABEL_6:
    v6 = (_BYTE *)(a2 + 8);
    v11 = PciLocalDeviceUsage((volatile signed __int32 *)(a3 + 12), *(_DWORD *)(a2 + 16), *(_BYTE *)(a2 + 8));
    if ( *(int *)(a3 + 24) > 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 0x100000000000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1688), 0xFFFFEFFFFFFFFFFFuLL);
    }
  }
  if ( *v6 && !*(_BYTE *)(a3 + 52) )
  {
    v13 = 2;
    if ( *(_DWORD *)(a2 + 16) != 2 )
    {
      if ( *(_DWORD *)(a2 + 16) != 3 )
      {
        return (unsigned int)v11;
      }
      v13 = 4;
    }
    PciEarlyRestoreAddListItem(*(_DWORD *)(a3 + 32), (_DWORD *)(a3 + 36), v13);
  }
  return (unsigned int)v11;
}
