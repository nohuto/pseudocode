/*
 * XREFs of send_tree @ 0x1801026F0
 * Callers:
 *     send_all_trees @ 0x180125930 (send_all_trees.c)
 * Callees:
 *     <none>
 */

char __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // r10d
  unsigned __int16 *v8; // r14
  __int64 v9; // r12
  int v10; // edx
  int v11; // ecx
  __int16 v12; // si
  __int64 v13; // rbp
  int v14; // r15d
  int v15; // r11d
  int v16; // ecx
  unsigned __int16 v17; // r8
  __int16 v18; // si
  int v19; // edx
  __int16 v20; // r8
  __int64 v21; // rdx
  __int16 v22; // ax
  __int64 v23; // rcx
  int *v24; // r11
  _WORD *v25; // r8
  int v26; // ecx
  int v27; // esi
  unsigned __int16 v28; // bx
  int v29; // edx
  __int16 v30; // bx
  unsigned __int16 v31; // r10
  char v32; // cl
  int v33; // ebx
  int v34; // ecx
  unsigned __int16 v35; // r10
  int v36; // edx
  __int16 v37; // r10
  int v38; // esi
  int v39; // ecx
  unsigned __int16 v40; // bx
  int v41; // edx
  __int16 v42; // r10
  int v43; // esi
  unsigned __int16 v44; // bx
  __int16 v45; // bx
  unsigned __int16 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int16 v49; // r10
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int16 v52; // ax
  __int64 v53; // rcx
  __int16 v54; // ax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // rdx
  __int16 v60; // ax
  __int64 v61; // rcx
  __int16 v62; // ax
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = *(unsigned __int16 *)(a2 + 2);
  v5 = -1;
  v6 = 0;
  if ( a3 >= 0LL )
  {
    v8 = (unsigned __int16 *)(a2 + 6);
    v9 = a3 + 1LL;
    v10 = v4 != 0 ? 7 : 138;
    LODWORD(v3) = -v4;
    v11 = (v4 != 0) + 3;
    do
    {
      v12 = v6;
      v13 = v4;
      ++v6;
      v14 = v4;
      v4 = *v8;
      if ( v6 < v10 && (_DWORD)v13 == v4 )
        goto LABEL_5;
      if ( v6 >= v11 )
      {
        v24 = (int *)(a1 + 5984);
        v25 = (_WORD *)(a1 + 5980);
        if ( (_DWORD)v13 )
        {
          if ( v14 != v5 )
          {
            v33 = *(unsigned __int16 *)(a1 + 4 * v13 + 2806);
            v34 = *v24;
            v35 = *(_WORD *)(a1 + 4 * v13 + 2804);
            if ( *v24 > 16 - v33 )
            {
              v56 = *(unsigned int *)(a1 + 40);
              *v25 |= v35 << v34;
              *(_BYTE *)(v56 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v25;
              *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
              LODWORD(v56) = *v24;
              ++*(_DWORD *)(a1 + 40);
              v36 = v33 + v56 - 16;
              v37 = v35 >> (16 - *(_BYTE *)v24);
            }
            else
            {
              v36 = v34 + v33;
              v37 = *v25 | (v35 << v34);
            }
            *v25 = v37;
            LOWORD(v6) = v12;
            *v24 = v36;
          }
          v38 = *(unsigned __int16 *)(a1 + 2870);
          v39 = *v24;
          v40 = *(_WORD *)(a1 + 2868);
          if ( *v24 > 16 - v38 )
          {
            v50 = *(unsigned int *)(a1 + 40);
            *v25 |= v40 << v39;
            *(_BYTE *)(v50 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v25;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
            LODWORD(v50) = *v24;
            ++*(_DWORD *)(a1 + 40);
            v41 = v38 + v50 - 16;
            v30 = v40 >> (16 - *(_BYTE *)v24);
          }
          else
          {
            v41 = v39 + v38;
            v30 = *v25 | (v40 << v39);
          }
          v31 = v6 - 3;
          v32 = v41;
          *v24 = v41;
          if ( v41 > 14 )
          {
            v59 = *(unsigned int *)(a1 + 40);
            v60 = v31 << v32;
            v61 = *(_QWORD *)(a1 + 16);
            v62 = v30 | v60;
            *v25 = v62;
            *(_BYTE *)(v59 + v61) = v62;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
            ++*(_DWORD *)(a1 + 40);
            LOWORD(v3) = *(_WORD *)v24;
            *v24 -= 14;
            goto LABEL_41;
          }
          LODWORD(v3) = v41 + 2;
LABEL_31:
          v42 = v30 | (v31 << v32);
          *v24 = (int)v3;
LABEL_32:
          *v25 = v42;
          goto LABEL_11;
        }
        v26 = *v24;
        if ( v6 <= 10 )
        {
          v27 = *(unsigned __int16 *)(a1 + 2874);
          v28 = *(_WORD *)(a1 + 2872);
          if ( v26 > 16 - v27 )
          {
            v55 = *(unsigned int *)(a1 + 40);
            *v25 |= v28 << v26;
            *(_BYTE *)(v55 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v25;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
            LODWORD(v55) = *v24;
            ++*(_DWORD *)(a1 + 40);
            v29 = v27 + v55 - 16;
            v30 = v28 >> (16 - *(_BYTE *)v24);
          }
          else
          {
            v29 = v26 + v27;
            v30 = *v25 | (v28 << v26);
          }
          v31 = v6 - 3;
          *v25 = v30;
          v32 = v29;
          *v24 = v29;
          if ( v29 <= 13 )
          {
            LODWORD(v3) = v29 + 3;
            goto LABEL_31;
          }
          v51 = *(unsigned int *)(a1 + 40);
          v52 = v31 << v32;
          v53 = *(_QWORD *)(a1 + 16);
          v54 = v30 | v52;
          *v25 = v54;
          *(_BYTE *)(v51 + v53) = v54;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
          ++*(_DWORD *)(a1 + 40);
          LOWORD(v3) = *(_WORD *)v24;
          *v24 -= 13;
LABEL_41:
          v42 = v31 >> (16 - (_BYTE)v3);
          goto LABEL_32;
        }
        v43 = *(unsigned __int16 *)(a1 + 2878);
        v44 = *(_WORD *)(a1 + 2876);
        if ( v26 > 16 - v43 )
        {
          v57 = *(unsigned int *)(a1 + 40);
          *v25 |= v44 << v26;
          *(_BYTE *)(v57 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v25;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
          v58 = *v24;
          ++*(_DWORD *)(a1 + 40);
          LODWORD(v3) = v43 + v58 - 16;
          v45 = v44 >> (16 - *(_BYTE *)v24);
        }
        else
        {
          LODWORD(v3) = v26 + v43;
          v45 = *v25 | (v44 << v26);
        }
        v46 = v6 - 11;
        *v25 = v45;
        *v24 = (int)v3;
        if ( (int)v3 <= 9 )
        {
          v49 = v45 | (v46 << (char)v3);
          LODWORD(v3) = (_DWORD)v3 + 7;
          *v24 = (int)v3;
        }
        else
        {
          v47 = *(unsigned int *)(a1 + 40);
          v48 = *(_QWORD *)(a1 + 16);
          LOWORD(v3) = v45 | (v46 << (char)v3);
          *v25 = (_WORD)v3;
          *(_BYTE *)(v47 + v48) = (_BYTE)v3;
          ++*(_DWORD *)(a1 + 40);
          LOBYTE(v3) = *(_BYTE *)(a1 + 5981);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = (_BYTE)v3;
          LOBYTE(v48) = 16 - *(_BYTE *)v24;
          ++*(_DWORD *)(a1 + 40);
          v49 = v46 >> v48;
          *v24 -= 9;
        }
        *v25 = v49;
      }
      else
      {
        do
        {
          v15 = *(unsigned __int16 *)(a1 + 4 * v13 + 2806);
          v16 = *(_DWORD *)(a1 + 5984);
          LOBYTE(v3) = 16 - v15;
          v17 = *(_WORD *)(a1 + 4 * v13 + 2804);
          v18 = *(_WORD *)(a1 + 5980);
          if ( v16 > 16 - v15 )
          {
            v21 = *(unsigned int *)(a1 + 40);
            v22 = v17 << v16;
            v23 = *(_QWORD *)(a1 + 16);
            LOWORD(v3) = v18 | v22;
            *(_WORD *)(a1 + 5980) = (_WORD)v3;
            *(_BYTE *)(v21 + v23) = (_BYTE)v3;
            ++*(_DWORD *)(a1 + 40);
            LOBYTE(v3) = *(_BYTE *)(a1 + 5981);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = (_BYTE)v3;
            LODWORD(v21) = *(_DWORD *)(a1 + 5984);
            ++*(_DWORD *)(a1 + 40);
            v19 = v15 + v21 - 16;
            v20 = v17 >> (16 - *(_BYTE *)(a1 + 5984));
          }
          else
          {
            v19 = v16 + v15;
            v20 = v18 | (v17 << v16);
          }
          *(_WORD *)(a1 + 5980) = v20;
          *(_DWORD *)(a1 + 5984) = v19;
          --v6;
        }
        while ( v6 );
      }
LABEL_11:
      v6 = 0;
      v5 = v14;
      if ( !v4 )
      {
        v10 = 138;
LABEL_16:
        v11 = 3;
        goto LABEL_5;
      }
      if ( (_DWORD)v13 == v4 )
      {
        v10 = 6;
        goto LABEL_16;
      }
      v10 = 7;
      v11 = 4;
LABEL_5:
      v8 += 2;
      --v9;
    }
    while ( v9 );
  }
  return (char)v3;
}
