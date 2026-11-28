/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1401282B8
 * Callers:
 *     LfsRestartLogFile @ 0x140289974 (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindOldestClientLsn @ 0x1401FA2FC (LfsFindOldestClientLsn.c)
 *     LfsFindCurrentAvail @ 0x1401FA33C (LfsFindCurrentAvail.c)
 *     LfsNextLogPageOffset @ 0x1402871DC (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1402A96B4 (LfsLsnFinalOffset.c)
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 *a3, unsigned __int16 a4)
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
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // edx
  signed __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 *v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  signed __int64 v31; // rdx
  unsigned int v32; // eax
  int v33; // ecx
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v38; // [rsp+40h] [rbp+8h]
  __int64 v39; // [rsp+50h] [rbp+18h] BYREF
  char v40; // [rsp+58h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a3 + 14) & 2) == 0 )
  {
    v6 = a3[3];
    if ( a2 < v6 )
      v6 = a2;
    a2 = v6;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v7 = *((_DWORD *)a3 + 4);
  *(_DWORD *)(a1 + 120) = v7;
  *(_DWORD *)(a1 + 124) = 64 - v7;
  v8 = *a3;
  *(_QWORD *)(a1 + 280) = *a3;
  v9 = v8 >> (64 - (unsigned __int8)v7);
  *(_QWORD *)(a1 + 104) = v9;
  *(_QWORD *)(a1 + 112) = v9 + 1;
  v10 = *((unsigned __int16 *)a3 + 4);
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
    *(_WORD *)(a1 + 216) = *((_WORD *)a3 + 11);
    *(_DWORD *)(a1 + 236) = *((unsigned __int16 *)a3 + 10);
    v14 = *((unsigned __int16 *)a3 + 19);
    *(_DWORD *)(a1 + 80) = v14;
    if ( v14 + 48 > v11 )
      ExRaiseStatus(-1073741774);
    v15 = v11 - v14;
    *(_QWORD *)(a1 + 88) = v15;
    LODWORD(v15) = v15 - 48;
    *(_QWORD *)(a1 + 160) = 2 * v11;
  }
  else
  {
    v16 = 5 * v10;
    v17 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 32 * v16 + 40;
    v18 = (v17 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    *(_DWORD *)(a1 + 80) = v18;
    v15 = v11 - v18;
    *(_QWORD *)(a1 + 88) = v15;
  }
  *(_DWORD *)(a1 + 408) = v15;
  v19 = v8 << v7 >> ((unsigned __int8)v7 - 3);
  if ( v19 >= *(_QWORD *)(a1 + 56) )
  {
    v21 = *((unsigned int *)a3 + 8);
    v22 = *(_QWORD *)(a1 + 280);
    v39 = 0LL;
    v40 = 0;
    LfsLsnFinalOffset(a1, v22, v21, &v39);
    v23 = v39;
    if ( v39 <= v19 )
    {
      ++*(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v24 = *(_DWORD *)(a1 + 428);
    v38 = v23 & (*(unsigned int *)(a1 + 48) | 0xFFFFFFFF00000000uLL);
    v25 = *(_DWORD *)(a1 + 40) - (v23 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v24 & 8) != 0 && v25 >= *(unsigned __int16 *)(a1 + 96) )
    {
      *(_QWORD *)(a1 + 64) = v38;
      v26 = *(_DWORD *)(a1 + 40) - v25;
      *(_DWORD *)(a1 + 428) = v24 | 0x10;
      *(_DWORD *)(a1 + 72) = v26;
    }
    else
    {
      LfsNextLogPageOffset(a1, v38, a1 + 64, &v40);
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 428) = v13 | 4;
    *(_QWORD *)(a1 + 64) = v20;
  }
  v27 = (__int64)a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v27);
  v29 = *v28;
  v30 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v28;
  *(_QWORD *)(a1 + 344) = v29;
  v31 = (unsigned __int64)(v29 << v30) >> ((unsigned __int8)v30 - 3);
  *(_QWORD *)(a1 + 272) = v31;
  if ( v31 < *(_QWORD *)(a1 + 56) )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*((_BYTE *)a3 + 14) & 1) != 0 )
  {
    v32 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v32 )
      *(_DWORD *)(a1 + 192) = v32;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v33 = *(_DWORD *)(a1 + 52);
  v34 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 488) = *((_DWORD *)a3 + 10);
  v35 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v34;
  v36 = v34 >> v33;
  *(_QWORD *)(a1 + 392) = v36 * v35;
  *(_QWORD *)(a1 + 368) = v36 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
