/*
 * XREFs of StorCollectRaidUnitInfo
 * Callers:
 *     StorCollectPagingDeviceInfo
 * Callees:
 *     memset_0
 *     StorCopyWideToNarrow
 */

char __fastcall StorCollectRaidUnitInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r11
  __int64 v5; // rax
  __int64 v6; // rdx
  _OWORD *v7; // rcx
  _OWORD *v8; // r11
  _OWORD *v9; // rax
  _DWORD *v10; // rdx
  char result; // al

  memset_0((void *)a2, 0, 0x76uLL);
  StorCopyWideToNarrow((_BYTE *)a2, *(_WORD **)(*(_QWORD *)(a1 + 24) + 4720LL));
  v4 = *(_QWORD *)(a1 + 160);
  v5 = *(_QWORD *)(a1 + 152);
  v6 = *(_QWORD *)(a1 + 112);
  if ( v4 )
  {
    v7 = (_OWORD *)(v4 + 25);
    if ( v4 != -25 )
    {
      v8 = (_OWORD *)(v4 + 90);
      if ( v8 )
      {
        *(_OWORD *)(a2 + 33) = *v7;
        *(_OWORD *)(a2 + 49) = v7[1];
        *(_OWORD *)(a2 + 65) = v7[2];
        *(_OWORD *)(a2 + 81) = v7[3];
        *(_BYTE *)(a2 + 97) = 0;
        *(_OWORD *)(a2 + 98) = *v8;
LABEL_8:
        *(_BYTE *)(a2 + 114) = 0;
        goto LABEL_13;
      }
    }
  }
  if ( v5 && v5 != -41 )
  {
    *(_OWORD *)(a2 + 33) = *(_OWORD *)v5;
    *(_OWORD *)(a2 + 49) = *(_OWORD *)(v5 + 16);
    *(_QWORD *)(a2 + 65) = *(_QWORD *)(v5 + 32);
    *(_BYTE *)(a2 + 97) = 0;
    *(_QWORD *)(a2 + 98) = *(_QWORD *)(v5 + 41);
    goto LABEL_8;
  }
  if ( v6 )
  {
    v9 = (_OWORD *)(v6 + 16);
    if ( v6 != -16 )
    {
      v10 = (_DWORD *)(v6 + 32);
      if ( v10 )
      {
        *(_OWORD *)(a2 + 33) = *v9;
        *(_BYTE *)(a2 + 49) = 0;
        *(_DWORD *)(a2 + 98) = *v10;
        *(_BYTE *)(a2 + 102) = 0;
      }
    }
  }
LABEL_13:
  *(_WORD *)(a2 + 115) = *(_WORD *)(a1 + 1036);
  result = *(_BYTE *)(a2 + 117);
  *(_BYTE *)(a2 + 117) = (result ^ (*(_BYTE *)(a1 + 506) ^ result) & 1) & 0xFD;
  return result;
}
