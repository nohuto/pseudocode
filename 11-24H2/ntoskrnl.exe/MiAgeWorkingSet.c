/*
 * XREFs of MiAgeWorkingSet
 * Callers:
 *     MiForcedTrim
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     memset_0
 *     MiComputeAgingAmount
 *     MiIsStoreProcess
 *     MiLogWsAging
 *     MiWalkPageTables
 */

__int64 __fastcall MiAgeWorkingSet(__int64 a1, char a2, int a3, unsigned int a4)
{
  __int64 v7; // r13
  unsigned int v8; // edi
  int v9; // r14d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned int v12; // esi
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rsi
  unsigned __int64 v17; // r8
  _QWORD *v18; // rcx
  _QWORD *v19; // rdx
  _BOOL8 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v24; // [rsp+28h] [rbp-E0h] BYREF
  int v25; // [rsp+2Ch] [rbp-DCh]
  int v26; // [rsp+30h] [rbp-D8h]
  unsigned int v27; // [rsp+34h] [rbp-D4h]
  unsigned __int64 v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+70h] [rbp-98h]
  _DWORD v30[2]; // [rsp+78h] [rbp-90h] BYREF
  char v31; // [rsp+81h] [rbp-87h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A8h] [rbp-60h]
  __int64 (__fastcall *v35)(__int64, __int64, int); // [rsp+120h] [rbp+18h]
  __int64 (__fastcall *v36)(__int64); // [rsp+128h] [rbp+20h]
  int *v37; // [rsp+130h] [rbp+28h]

  memset_0(&v24, 0, 0x50uLL);
  memset_0(v30, 0, 0xC0uLL);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = 0;
  v9 = 4;
  v10 = *(_QWORD *)(v7 + 32);
  v11 = *(_QWORD *)(a1 + 144);
  if ( v11 > v10 )
  {
    v12 = 10;
    if ( a4 )
    {
      v12 = a4;
    }
    v13 = MiComputeAgingAmount(a1, v11 - v10, a3, v12);
    if ( v13 )
    {
      v14 = *(unsigned __int16 *)(a1 + 174);
      v27 = v12;
      v15 = (_QWORD *)*((_QWORD *)qword_140E30108 + v14);
      v16 = v15[2200];
      if ( (a3 & 3) != 0 )
      {
        v17 = v15[376] + v15[360];
        v18 = v15 + 408;
        v19 = v15 + 463;
        while ( v18 < v19 )
        {
          v17 += *v18;
          v18 += 11;
        }
        if ( v17 + *v19 < *(_QWORD *)(v16 + 72) )
        {
          if ( (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 184)) != 2 )
          {
            v26 = v17 < *(_QWORD *)(v16 + 64) ? 3 : 5;
          }
          if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 || !MiIsStoreProcess(a1 - 1024) )
          {
            LOWORD(v25) = *(_WORD *)(v16 + 278);
          }
        }
        if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 624) != 0LL;
LABEL_12:
          v21 = v29;
          if ( v20 )
          {
            v21 = 1LL;
          }
          v29 = v21;
          goto LABEL_15;
        }
        if ( _bittest64(&MiFlags, 0x24u) )
        {
          LODWORD(v20) = (*(_DWORD *)(a1 + 184) >> 11) & 1;
          goto LABEL_12;
        }
      }
LABEL_15:
      v31 = a2;
      v37 = &v24;
      v35 = MiAgePte;
      v36 = MiAgeWorkingSetTail;
      v32 = a1;
      v24 = a3;
      v28 = v13;
      v30[0] = 14;
      v22 = v33;
      if ( !*(_QWORD *)(((a3 & 2) != 0 ? 8 : 0) + v7 + 8) )
      {
        v22 = -1LL;
      }
      v33 = v22;
      v9 = MiWalkPageTables((__int64)v30);
      if ( v9 == 5 )
      {
        ++*(_DWORD *)(v16 + 496);
      }
    }
  }
  MiLogWsAging(a1, (__int64)&v24, a3);
  LOBYTE(v8) = v9 == 5;
  return v8;
}
