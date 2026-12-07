/*
 * XREFs of FsepPropagateGovernedFeatureEffectiveState
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 * Callees:
 *     AllocateZeroMemory
 *     SafeFree
 */

__int64 __fastcall FsepPropagateGovernedFeatureEffectiveState(__int64 a1, unsigned __int16 a2, __int64 a3, int *a4)
{
  int v4; // r8d
  int v8; // r14d
  int v9; // r11d
  __int64 v10; // r10
  _QWORD *v11; // r12
  __int64 v12; // r13
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  int v15; // ebx
  unsigned __int64 v16; // r9
  unsigned int v17; // edx
  unsigned int v18; // r15d
  int v19; // r9d
  __int16 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r13
  unsigned int v24; // r11d
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // r11d
  unsigned int v28; // eax
  bool v29; // zf
  unsigned int v30; // eax
  int v31; // ecx
  int v32; // eax
  unsigned int v33; // ecx
  unsigned __int64 v34; // rax
  unsigned int v35; // esi
  __int64 v37; // [rsp+20h] [rbp-60h]
  unsigned __int64 v38; // [rsp+20h] [rbp-60h]
  __int64 v39; // [rsp+28h] [rbp-58h]
  __int64 v40; // [rsp+30h] [rbp-50h]
  _QWORD *v41; // [rsp+40h] [rbp-40h] BYREF
  int v42; // [rsp+48h] [rbp-38h]
  unsigned int v43; // [rsp+4Ch] [rbp-34h]
  unsigned __int64 v44; // [rsp+50h] [rbp-30h]
  __int128 v45; // [rsp+58h] [rbp-28h]
  __int128 v46; // [rsp+68h] [rbp-18h]
  int v47; // [rsp+D0h] [rbp+50h]

  v4 = *a4;
  v41 = 0LL;
  v8 = AllocateZeroMemory(&v41, 8LL * (unsigned __int16)v4);
  if ( v8 >= 0 )
  {
    v9 = a4[1];
    v10 = (__int64)a4 + *((_QWORD *)a4 + 1);
    v11 = v41;
    v12 = (__int64)a4 + *((_QWORD *)a4 + 2);
    HIDWORD(v37) = (unsigned __int16)v9;
    v43 = (unsigned __int16)v9;
    LODWORD(v37) = a2;
    *v41 = v37;
    LODWORD(v13) = 1;
    v39 = v10;
    v40 = v12;
    v47 = v9;
    v42 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
LABEL_5:
            if ( !(_DWORD)v13 )
            {
              goto LABEL_54;
            }
            v13 = (unsigned int)(v13 - 1);
            v14 = v11[v13];
            v15 = (unsigned __int16)v14;
            v38 = v14;
            v45 = *(_OWORD *)(v10 + 16LL * (unsigned __int16)v14);
            v46 = *(_OWORD *)(v10 + 16LL * ((unsigned int)(unsigned __int16)v14 + 1));
            if ( (int)v14 >> 16 )
            {
              break;
            }
            if ( WORD2(v45) != WORD2(v46) )
            {
              LODWORD(v38) = (unsigned __int16)v14 | 0x10000;
              v11[v13] = v38;
              LODWORD(v13) = v13 + 1;
            }
          }
          if ( (int)v14 >> 16 != 1 )
          {
            v8 = -1073741811;
            goto LABEL_54;
          }
          v16 = HIDWORD(v14);
          if ( (unsigned __int16)v16 == v9 )
          {
            v17 = v16 ^ (unsigned __int16)(v16 ^ WORD2(v45));
          }
          else
          {
            v17 = HIDWORD(v38) & 0xFFFF0000 | (unsigned __int16)(WORD2(v38) + 1);
          }
          while ( 1 )
          {
            HIDWORD(v38) = v17;
            if ( (unsigned __int16)v17 >= (unsigned int)WORD2(v46) )
            {
              goto LABEL_5;
            }
            if ( (unsigned __int16)(*(_WORD *)(v12 + 4LL * (unsigned __int16)v17 + 2) - 1) <= 1u )
            {
              break;
            }
            v17 ^= (unsigned __int16)(v17 ^ (v17 + 1));
          }
        }
        while ( (unsigned __int16)v17 >= (unsigned int)WORD2(v46) );
        v18 = HIDWORD(v45);
        v11[v13] = v38;
        v13 = (unsigned int)(v13 + 1);
        v19 = (v18 >> 1) & 3;
        v20 = *(_WORD *)(v12 + 4LL * (unsigned __int16)v17 + 2);
        v21 = (unsigned __int16)*(_DWORD *)(v12 + 4LL * (unsigned __int16)v17);
        v22 = (unsigned int)v21;
        v23 = 2 * v21;
        v24 = *(_DWORD *)(v39 + 16 * v21 + 12);
        if ( (v24 & 1) != 0 || (v25 = *(_DWORD *)(a1 + 4 * v21), (v25 & 1) == 0) )
        {
          v25 = 2 * ((16 * (v24 >> 1)) | (v24 >> 3) & 0xF);
        }
        v26 = v25 & 0x60;
        v27 = (v18 >> 3) & 0xF;
        if ( v19 == 2 )
        {
          if ( v27 == 15 )
          {
            v27 = 0;
          }
        }
        else if ( !v19 )
        {
          goto LABEL_41;
        }
        v28 = (v25 >> 1) & 0xF;
        if ( v27 > v28 )
        {
          if ( (v20 != 2 || v19 != 1) && v20 != 1 )
          {
LABEL_41:
            v10 = v39;
            goto LABEL_42;
          }
          if ( v20 == 2 )
          {
            if ( v19 != 1 )
            {
              goto LABEL_50;
            }
LABEL_49:
            *(_DWORD *)(a1 + 4 * v22) |= 0x100u;
            goto LABEL_50;
          }
          goto LABEL_39;
        }
        if ( v27 == v28 )
        {
          break;
        }
        v29 = v20 == 2;
        v10 = v39;
        if ( v29 )
        {
          if ( v19 != 1 )
          {
LABEL_3:
            v12 = v40;
            v9 = v47;
            goto LABEL_5;
          }
          if ( v26 != 32 )
          {
            goto LABEL_49;
          }
LABEL_4:
          v12 = v40;
          v9 = v47;
        }
        else
        {
LABEL_42:
          v9 = v47;
          v12 = v40;
        }
      }
      if ( v20 != (_WORD)v42 )
      {
        v29 = v20 == 2;
        v10 = v39;
        if ( !v29 )
        {
          goto LABEL_3;
        }
        if ( v19 == 1 )
        {
          goto LABEL_49;
        }
        goto LABEL_4;
      }
      if ( v19 == 2 )
      {
        if ( v26 == 32 && !v28 )
        {
LABEL_40:
          if ( (*(_DWORD *)(a1 + 4 * v22) & 0x100) == 0 )
          {
            goto LABEL_50;
          }
          goto LABEL_41;
        }
LABEL_38:
        v10 = v39;
        if ( (*(_DWORD *)(a1 + 4 * v22) & 0x60) != 0 && (*(_DWORD *)(a1 + 4 * v22) & 1) != 0 )
        {
          goto LABEL_42;
        }
LABEL_39:
        if ( v19 != 2 )
        {
          goto LABEL_50;
        }
        goto LABEL_40;
      }
      if ( v19 != 1 || v26 == 32 )
      {
        goto LABEL_38;
      }
LABEL_50:
      v10 = v39;
      v30 = *(_DWORD *)(v39 + 8 * v23 + 12) & 0xFFFFFFFE;
      v44 = __PAIR64__(v43, (unsigned int)v22 | 0x10000);
      v31 = v30 ^ 1;
      v32 = 8 * v27;
      v9 = v47;
      v33 = v32 & 0xFFFFFFF9 | v31 & 0xFFFFFF81;
      v34 = __PAIR64__(v43, (unsigned int)v22 | 0x10000);
      v35 = (v15 << 7) | (v33 ^ (2 * ((v18 >> 1) & 3))) & 0xFF80007F;
      *(_DWORD *)(v39 + 8 * v23 + 12) = v35 ^ (v35 ^ v18 & 0xFF800000) & 0x800000;
      v12 = v40;
      v11[v13] = v34;
      LODWORD(v13) = v13 + 1;
    }
  }
LABEL_54:
  SafeFree((void **)&v41);
  return (unsigned int)v8;
}
