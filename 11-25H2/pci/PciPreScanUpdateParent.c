/*
 * XREFs of PciPreScanUpdateParent @ 0x140063A28
 * Callers:
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 * Callees:
 *     PciPreScanAddBridgeWindowRequirements @ 0x1400209F4 (PciPreScanAddBridgeWindowRequirements.c)
 *     PciWriteBusNumsRaw @ 0x140025F44 (PciWriteBusNumsRaw.c)
 */

void __fastcall PciPreScanUpdateParent(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _DWORD *v7; // rcx
  char v8; // si
  __int64 v9; // rdx
  __int64 *v10; // rcx
  char v11; // al
  char v12; // [rsp+20h] [rbp-18h]
  char v13; // [rsp+28h] [rbp-10h]

  if ( a2 )
  {
    if ( !*(_BYTE *)(a3 + 113) )
    {
      v13 = 0;
      v12 = 0;
      PciWriteBusNumsRaw(a1, *(_DWORD *)(a3 + 68), *(_DWORD *)(a3 + 52), 0, v12, v13);
    }
    v7 = *(_DWORD **)(a2 + 104);
    v8 = 0;
    v9 = *(_QWORD *)(a3 + 104);
    v7[22] += *(unsigned __int8 *)(a3 + 99);
    if ( *(_BYTE *)(a3 + 133) || *(_BYTE *)(a3 + 99) )
      ++v7[21];
    else
      v7[19] += *(unsigned __int8 *)(a3 + 97);
    if ( a4
      && !*(_BYTE *)(a3 + 98)
      && !*(_BYTE *)(a3 + 132)
      && !*(_BYTE *)(a3 + 99)
      && *(_BYTE *)(a3 + 135)
      && *(_DWORD *)(a3 + 128)
      && *(_DWORD *)(a3 + 92) == 6 )
    {
      v8 = 1;
      *(_WORD *)(v9 + 68) = 0;
      *(_BYTE *)(v9 + 73) = 0;
    }
    else
    {
      *(_BYTE *)(a2 + 97) += *(_BYTE *)(a3 + 97);
      *(_BYTE *)(a2 + 99) += *(_BYTE *)(a3 + 99);
      ++*(_BYTE *)(a2 + 96);
      PciPreScanAddBridgeWindowRequirements(a3, a2);
    }
    v10 = *(__int64 **)(a2 + 24);
    if ( *v10 != a2 + 16 )
      __fastfail(3u);
    *(_QWORD *)a3 = a2 + 16;
    *(_QWORD *)(a3 + 8) = v10;
    *v10 = a3;
    *(_QWORD *)(a2 + 24) = a3;
    if ( v8 )
      --*(_BYTE *)(a2 + 98);
    v11 = *(_BYTE *)(a3 + 121);
    *(_BYTE *)(a3 + 120) = v8;
    *(_BYTE *)(a2 + 121) |= v11;
  }
}
