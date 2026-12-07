/*
 * XREFs of LfsUpdateLfcbFromRestart
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsFindCurrentAvail
 *     LfsFindOldestClientLsn
 *     LfsLsnFinalOffset
 *     LfsNextLogPageOffset
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v6; // rax
  int v7; // r10d
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  int v10; // edx
  unsigned int v11; // r8d
  int v12; // ecx
  int v13; // r9d
  int v14; // ecx
  __int64 v15; // rax
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // edx
  unsigned int v19; // edx
  __int64 v20; // rsi
  __int64 v21; // rax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edx
  unsigned int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 *v29; // r8
  __int64 v30; // rdx
  int v31; // ecx
  signed __int64 v32; // rdx
  unsigned int v33; // eax
  int v34; // ecx
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int64 v39; // [rsp+40h] [rbp+8h]
  __int64 v40; // [rsp+50h] [rbp+18h] BYREF
  char v41; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v6 = *(_QWORD *)(a3 + 24);
    if ( a2 < v6 )
    {
      v6 = a2;
    }
    a2 = v6;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v7 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v7;
  *(_DWORD *)(a1 + 124) = 64 - v7;
  v8 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v9 = v8 >> (64 - (unsigned __int8)v7);
  *(_QWORD *)(a1 + 104) = v9;
  *(_QWORD *)(a1 + 112) = v9 + 1;
  v10 = *(unsigned __int16 *)(a3 + 8);
  v11 = *(_DWORD *)(a1 + 40);
  v12 = a4;
  v13 = *(_DWORD *)(a1 + 428);
  LODWORD(v9) = *(_DWORD *)(a1 + 40) - v12;
  *(_WORD *)(a1 + 256) = v10;
  *(_DWORD *)(a1 + 76) = v12;
  *(_DWORD *)(a1 + 84) = v9;
  *(_WORD *)(a1 + 96) = 48;
  if ( (v13 & 8) != 0 )
  {
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v14 = *(unsigned __int16 *)(a3 + 38);
    *(_DWORD *)(a1 + 80) = v14;
    if ( v14 + 48 > v11 )
    {
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v15 = v11 - v14;
    *(_QWORD *)(a1 + 88) = v15;
    v16 = v15 - 48;
    *(_QWORD *)(a1 + 160) = 2 * v11;
  }
  else
  {
    v17 = 5 * v10;
    v18 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 32 * v17 + 40;
    v19 = (v18 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    *(_DWORD *)(a1 + 80) = v19;
    v16 = v11 - v19;
    *(_QWORD *)(a1 + 88) = v11 - v19;
  }
  *(_DWORD *)(a1 + 408) = v16;
  v20 = v8 << v7 >> ((unsigned __int8)v7 - 3);
  if ( v20 >= *(_QWORD *)(a1 + 56) )
  {
    v22 = *(_DWORD *)(a3 + 32);
    v23 = *(_QWORD *)(a1 + 280);
    v40 = 0LL;
    v41 = 0;
    LfsLsnFinalOffset(a1, v23, v22, &v40);
    v24 = v40;
    if ( v40 <= v20 )
    {
      ++*(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v25 = *(_DWORD *)(a1 + 428);
    v39 = v24 & (*(unsigned int *)(a1 + 48) | 0xFFFFFFFF00000000uLL);
    v26 = *(_DWORD *)(a1 + 40) - (v24 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v25 & 8) != 0 && v26 >= *(unsigned __int16 *)(a1 + 96) )
    {
      *(_QWORD *)(a1 + 64) = v39;
      v27 = *(_DWORD *)(a1 + 40) - v26;
      *(_DWORD *)(a1 + 428) = v25 | 0x10;
      *(_DWORD *)(a1 + 72) = v27;
    }
    else
    {
      LfsNextLogPageOffset(a1, v39, (signed __int64 *)(a1 + 64), &v41);
    }
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 428) = v13 | 4;
    *(_QWORD *)(a1 + 64) = v21;
  }
  v28 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v28, (_QWORD *)(a1 + 264));
  v30 = *v29;
  v31 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v29;
  *(_QWORD *)(a1 + 344) = v30;
  v32 = (unsigned __int64)(v30 << v31) >> ((unsigned __int8)v31 - 3);
  *(_QWORD *)(a1 + 272) = v32;
  if ( v32 < *(_QWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 428) |= 0x20u;
  }
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v33 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v33 )
    {
      *(_DWORD *)(a1 + 192) = v33;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v34 = *(_DWORD *)(a1 + 52);
  v35 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v36 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v35;
  v37 = v35 >> v34;
  *(_QWORD *)(a1 + 392) = v37 * v36;
  *(_QWORD *)(a1 + 368) = v37 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
