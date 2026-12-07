/*
 * XREFs of ScsiModeSenseRequest
 * Callers:
 *     ScsiToNVMeCommand2
 * Callees:
 *     NvmeControllerGetHealthInfoLog
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiModeSenseRequest(__int64 a1, __int64 a2, char *a3)
{
  __int64 v5; // r10
  _BYTE *v6; // rbp
  unsigned int v7; // r15d
  _BYTE *v8; // rsi
  char v9; // r12
  unsigned __int8 v10; // al
  unsigned int v11; // r14d
  __int64 result; // rax
  char v13; // dl
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int64 v16; // r9
  int v17; // r8d
  char v18; // dl
  char v19; // dl
  _BYTE *v20; // rsi
  __int16 v21; // ax
  char v22; // dl
  char v23; // al
  char v24; // dl
  int v25; // eax

  v5 = a1;
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v6 = *(_BYTE **)(a2 + 64);
    v7 = *(_DWORD *)(a2 + 60);
    v8 = v6;
  }
  else
  {
    v8 = *(_BYTE **)(a2 + 24);
    v7 = *(_DWORD *)(a2 + 16);
    v6 = v8;
  }
  v9 = *a3;
  v10 = a3[2];
  v11 = 4;
  if ( *a3 != 26 )
  {
    v11 = 8;
  }
  if ( v10 >= 0x40u )
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return 3221225488LL;
  }
  if ( !v8 || v7 < v11 || v10 != 63 && v10 != 8 )
  {
    v13 = 6;
    goto LABEL_39;
  }
  if ( v7 - v11 < 0xC )
  {
    v13 = 18;
LABEL_39:
    SetSrbSenseData(a2, v13, 5, 36, 0);
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v14 + 136) & 0x200000) != 0 )
  {
    if ( *(_QWORD *)(v14 + 1264) )
    {
      goto LABEL_17;
    }
    result = 3221225473LL;
LABEL_25:
    *(_BYTE *)(a2 + 3) = 4;
    return result;
  }
  result = NvmeControllerGetHealthInfoLog((_SLIST_HEADER *)v14, 0);
  if ( (int)result < 0 )
  {
    goto LABEL_25;
  }
  v5 = a1;
LABEL_17:
  v15 = 4LL;
  if ( v9 != 26 )
  {
    v15 = 8LL;
  }
  v16 = v15 + 20;
  v17 = 16;
  if ( *a3 == 26 )
  {
    v18 = v6[2];
    v6[1] = 0;
    v19 = v18 | 0x10;
    v6[2] = v19;
    *v8 = v11 + (v7 < v16 ? 11 : 19);
    if ( (**(_BYTE **)(*(_QWORD *)(v5 + 16) + 1264LL) & 8) != 0 )
    {
      v6[2] = v19 | 0x80;
    }
    v20 = v8 + 4;
  }
  else
  {
    v6[2] = 0;
    v21 = v11 + (v7 < v16 ? 10 : 18);
    v6[1] = v21;
    *v8 = HIBYTE(v21);
    v22 = v8[3] | 0x10;
    v8[3] = v22;
    if ( (**(_BYTE **)(*(_QWORD *)(v5 + 16) + 1264LL) & 8) != 0 )
    {
      v8[3] = v22 | 0x80;
    }
    v20 = v8 + 8;
  }
  v23 = *v20 & 0x40;
  v24 = v20[2] & 0xFE;
  v20[1] = 10;
  v20[2] = v24;
  *v20 = v23 | 8;
  v20[2] = v24 ^ (v24 ^ (4 * ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 16) + 136LL) >> 19))) & 4;
  if ( v7 < v16 )
  {
    v25 = 20;
  }
  else
  {
    v25 = 28;
    v17 = 24;
  }
  if ( v9 != 26 )
  {
    v17 = v25;
  }
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    *(_DWORD *)(a2 + 60) = v17;
  }
  else
  {
    *(_DWORD *)(a2 + 16) = v17;
  }
  *(_BYTE *)(a2 + 3) = 1;
  return 0LL;
}
