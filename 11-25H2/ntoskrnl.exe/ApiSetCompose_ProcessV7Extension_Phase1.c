/*
 * XREFs of ApiSetCompose_ProcessV7Extension_Phase1
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpSearchForApiSetA
 *     ApiSetpSearchForSectionIndex_V7
 *     ApiSetSchemaExpander_InsertContractEntry
 *     ApiSetSchemaExpander_InsertExtensionNameEntry
 *     ApiSetSchemaExpander_InsertGroupContractEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 */

__int64 __fastcall ApiSetCompose_ProcessV7Extension_Phase1(__int64 a1, __int64 a2)
{
  __int16 v3; // cx
  int inserted; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  bool v8; // cf
  unsigned int v9; // ecx
  __int64 v10; // r14
  __int64 v11; // r13
  unsigned __int16 v12; // dx
  _QWORD *v13; // rcx
  int v14; // r15d
  unsigned __int64 v15; // rsi
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // r9
  __int16 v18; // cx
  char v19; // al
  __int64 v20; // r14
  unsigned __int16 v21; // ax
  int v22; // eax
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  __int64 v27; // rdx
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r8
  __int64 v32; // rsi
  unsigned __int16 v33; // r15
  unsigned __int64 v34; // r9
  __int64 v35; // rax
  unsigned int *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int16 v39; // r10
  char v40; // r11
  unsigned int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r9
  __int64 v45; // rcx
  unsigned __int64 v46; // rcx
  __int16 v47; // r9
  unsigned __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned __int64 v51; // rdx
  unsigned __int16 v53[2]; // [rsp+20h] [rbp-40h] BYREF
  __int16 v54; // [rsp+24h] [rbp-3Ch]
  unsigned int v55; // [rsp+28h] [rbp-38h]
  __int64 v56; // [rsp+30h] [rbp-30h]
  __int128 v57; // [rsp+38h] [rbp-28h] BYREF
  __int128 v58; // [rsp+48h] [rbp-18h]
  __int64 v59; // [rsp+58h] [rbp-8h]
  unsigned int v60; // [rsp+A0h] [rbp+40h] BYREF
  int *v61; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int16 v62; // [rsp+B8h] [rbp+58h]

  v3 = *(_WORD *)(a1 + 16);
  inserted = 0;
  if ( !v3 )
  {
LABEL_5:
    v8 = *(_WORD *)(a1 + 18) != 0;
    v9 = 0;
    while ( 1 )
    {
      v55 = v9;
      if ( !v8 )
      {
        return (unsigned int)inserted;
      }
      v10 = a1 + *(unsigned int *)(a1 + 12);
      v56 = v10;
      v57 = 0LL;
      v11 = 5LL * v9;
      v12 = *(_WORD *)(v10 + 20LL * v9 + 8);
      v13 = (_QWORD *)(a1 + *(unsigned int *)(v10 + 20LL * v9));
      v58 = 0LL;
      v59 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(v13, v12, 0, (__int64)&v57) )
      {
        return (unsigned int)-1073741773;
      }
      v14 = HIDWORD(v57);
      if ( (unsigned int)(HIDWORD(v57) - 1) > 2 )
      {
        return (unsigned int)-1073741773;
      }
      if ( (*(_BYTE *)(v10 + 4 * v11 + 17) & 8) != 0 )
      {
        LOBYTE(v60) = 1;
        if ( *(_WORD *)(v10 + 4 * v11 + 10) )
        {
          return (unsigned int)-1073741811;
        }
      }
      else
      {
        LOBYTE(v60) = 0;
      }
      v15 = 0LL;
      v61 = *(int **)(a2 + 32);
      v16 = ApiSetpSearchForSectionIndex_V7((__int64)v61, v61 + 11, (__int64)&v57, 1);
      v53[0] = v16;
      if ( v16 == 0xFFFF )
      {
        inserted = ApiSetSchemaExpander_InsertContractEntry(a2, (__int64)&v57, v53);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v14 = HIDWORD(v57);
      }
      else
      {
        v15 = (unsigned __int64)v61
            + v16 * (unsigned __int64)*((unsigned __int8 *)v61 + 52)
            - *((unsigned __int16 *)v61 + 9)
            + (unsigned int)v61[11];
      }
      v62 = -1;
      v17 = -1;
      v54 = -1;
      if ( v14 == 1 )
      {
        if ( !v15 )
        {
          goto LABEL_40;
        }
        v18 = *(_WORD *)(v15 + 6);
        v19 = *(_BYTE *)(v15 + 10);
        v62 = *(_WORD *)(v15 + 4);
        v54 = v18;
        goto LABEL_34;
      }
      v20 = *(_QWORD *)(a2 + 32);
      if ( v14 == 2 )
      {
        v21 = ApiSetpSearchForSectionIndex_V7(v20, (int *)(v20 + 56), (__int64)&v57, 0);
        v17 = v21;
        LOWORD(v61) = v21;
        if ( v21 != 0xFFFF )
        {
          v23 = *(unsigned __int16 *)(v20 + 18);
          v24 = v20 + *(unsigned __int8 *)(v20 + 64) * (unsigned __int64)v21 - v23 + *(unsigned int *)(v20 + 56);
          v19 = *(_BYTE *)(v24 + 6);
          v25 = *(unsigned int *)(v20 + 44)
              + *(unsigned __int16 *)(v24 + 4) * (unsigned __int64)*(unsigned __int8 *)(v20 + 52)
              - v23;
          LOWORD(v23) = *(_WORD *)(v25 + v20 + 4);
          v54 = *(_WORD *)(v25 + v20 + 6);
          v62 = v23;
          goto LABEL_34;
        }
        if ( (_BYTE)v60 && v15 && (*(_BYTE *)(v15 + 10) & 1) != 0 )
        {
          goto LABEL_59;
        }
        v22 = ApiSetSchemaExpander_InsertGroupContractEntry(a2, (__int64)&v57, (unsigned __int16 *)&v61);
      }
      else
      {
        v26 = ApiSetpSearchForSectionIndex_V7(v20, (int *)(v20 + 68), (__int64)&v57, 0);
        v17 = v26;
        LOWORD(v61) = v26;
        if ( v26 != 0xFFFF )
        {
          v27 = *(unsigned __int16 *)(v20 + 18);
          v28 = v20 + *(unsigned __int8 *)(v20 + 76) * (unsigned __int64)v26 - v27 + *(unsigned int *)(v20 + 68);
          v29 = *(unsigned int *)(v20 + 44)
              + *(unsigned __int16 *)(v28 + 4) * (unsigned __int64)*(unsigned __int8 *)(v20 + 52)
              - v27;
          v62 = *(_WORD *)(v29 + v20 + 4);
          v54 = *(_WORD *)(v29 + v20 + 6);
          v19 = *(_BYTE *)(v28 + 10);
LABEL_34:
          if ( (v19 & 1) != 0 )
          {
            goto LABEL_59;
          }
          goto LABEL_35;
        }
        if ( (_BYTE)v60 && v15 && (*(_BYTE *)(v15 + 10) & 1) != 0 )
        {
          goto LABEL_59;
        }
        v22 = ApiSetSchemaExpander_InsertSemverContractEntry(a2, (__int64)&v57, (unsigned __int16 *)&v61);
      }
      inserted = v22;
      if ( v22 < 0 )
      {
        return (unsigned int)inserted;
      }
      v14 = HIDWORD(v57);
      v17 = (unsigned __int16)v61;
LABEL_35:
      v10 = v56;
      if ( v14 == 2 )
      {
        v30 = *(_QWORD *)(a2 + 32)
            + v17 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 64LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 56LL);
        *(_WORD *)(v30 + 4) = v53[0];
        *(_DWORD *)(v30 + 8) = *(_DWORD *)(v10 + 4 * v11 + 12);
      }
      else if ( v14 == 3 )
      {
        v31 = *(_QWORD *)(a2 + 32)
            + v17 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 76LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 68LL);
        *(_WORD *)(v31 + 4) = v53[0];
        if ( (*(_BYTE *)(v10 + 4 * v11 + 17) & 4) != 0 )
        {
          *(_BYTE *)(v31 + 10) |= 4u;
        }
      }
LABEL_40:
      v32 = 0LL;
      if ( *(_BYTE *)(a2 + 16) && v14 == 3 )
      {
        v32 = ApiSetpSearchForApiSetA(*(_DWORD **)(a2 + 40), (unsigned __int8 *)v57, WORD1(v58));
      }
      v33 = 0;
      if ( (_BYTE)v60 )
      {
        v34 = *(_QWORD *)(a2 + 32)
            + v53[0] * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 52LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 44LL);
        *(_DWORD *)(v34 + 4) = -1;
        *(_BYTE *)(v34 + 10) &= ~2u;
        *(_WORD *)(v34 + 8) = 0;
        if ( v32 )
        {
          v35 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v32 + 16);
          *(_OWORD *)v35 = 0LL;
          *(_DWORD *)(v35 + 16) = 0;
          *(_DWORD *)(v32 + 20) = 1;
        }
      }
      else if ( *(_WORD *)(v10 + 4 * v11 + 10) )
      {
        do
        {
          v36 = (unsigned int *)(a1 + 16LL * v33 + *(unsigned int *)(v10 + 4 * v11 + 4));
          v57 = 0LL;
          v59 = 0LL;
          v58 = 0LL;
          v37 = a1 + *v36;
          WORD4(v57) = *((_WORD *)v36 + 4);
          WORD1(v58) = WORD4(v57);
          v38 = *(_QWORD *)(a2 + 32);
          *(_QWORD *)&v57 = v37;
          v61 = (int *)v36;
          BYTE10(v57) = 1;
          LOWORD(v60) = ApiSetpSearchForSectionIndex_V7(
                          v38,
                          (int *)(v38 + 92),
                          (__int64)&v57,
                          (*(_BYTE *)(v38 + 101) & 2) != 0);
          v39 = v60;
          if ( (_WORD)v60 == 0xFFFF )
          {
            inserted = ApiSetSchemaExpander_InsertHostEntry(a2, (__int64)&v57, (unsigned __int16 *)&v60);
            if ( inserted < 0 )
            {
              return (unsigned int)inserted;
            }
            v39 = v60;
          }
          if ( *((_WORD *)v61 + 5) )
          {
            v40 = 1;
            if ( v62 == 0xFFFF )
            {
              return (unsigned int)-1073741271;
            }
            v41 = *(_DWORD *)(a2 + 156);
            *(_DWORD *)(a2 + 156) = v41 + 16;
            v42 = *(_QWORD *)(a2 + 32);
            v60 = v41 >> 4;
            v43 = *(unsigned __int16 *)(v42 + 18);
            v44 = v42
                + *(unsigned int *)(v42 + 104)
                + (unsigned __int16)(v41 >> 4) * (unsigned __int64)*(unsigned __int16 *)(v42 + 114)
                - v43;
            v45 = *(unsigned int *)(v42 + 92) + v62 * (unsigned __int64)*(unsigned __int8 *)(v42 + 100) - v43;
            *(_DWORD *)(v44 + 8) = *(_DWORD *)(v45 + v42 + 4);
            *(_WORD *)(v44 + 14) = *(_WORD *)(v45 + v42 + 8);
            v46 = *(_QWORD *)(a2 + 32)
                + v39 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 100LL)
                - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
                + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 92LL);
            *(_DWORD *)(v44 + 4) = *(_DWORD *)(v46 + 4);
            *(_WORD *)(v44 + 12) = *(_WORD *)(v46 + 8);
            *(_WORD *)v44 = v54;
            v47 = v60;
          }
          else
          {
            v40 = 0;
            v47 = -1;
          }
          v48 = *(_QWORD *)(a2 + 32)
              + v53[0] * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 52LL)
              - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
              + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 44LL);
          *(_BYTE *)(v48 + 10) |= 2u;
          *(_WORD *)(v48 + 4) = v39;
          if ( v40 )
          {
            *(_WORD *)(v48 + 6) = v47;
            ++*(_WORD *)(v48 + 8);
          }
          if ( v32 )
          {
            v49 = *(_QWORD *)(a2 + 32);
            v50 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v32 + 16);
            v51 = v49
                + v39 * (unsigned __int64)*(unsigned __int8 *)(v49 + 100)
                - *(unsigned __int16 *)(v49 + 18)
                + *(unsigned int *)(v49 + 92);
            *(_DWORD *)(v50 + 12) = *(_DWORD *)(v51 + 4) + *(_DWORD *)(v49 + 36);
            *(_DWORD *)(v50 + 16) = 2 * *(unsigned __int16 *)(v51 + 8);
          }
          ++v33;
        }
        while ( v33 < *(_WORD *)(v10 + 4 * v11 + 10) );
      }
LABEL_59:
      v9 = v55 + 1;
      v8 = v55 + 1 < *(unsigned __int16 *)(a1 + 18);
    }
  }
  v59 = 0LL;
  v6 = *(unsigned int *)(a1 + 8);
  v57 = 0LL;
  WORD4(v57) = v3;
  v58 = 0LL;
  WORD1(v58) = v3;
  v7 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)&v57 = a1 + v6;
  BYTE10(v57) = 0;
  if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                           v7,
                           (int *)(v7 + 80),
                           (__int64)&v57,
                           (*(_BYTE *)(v7 + 89) & 2) != 0) == 0xFFFF )
  {
    inserted = ApiSetSchemaExpander_InsertExtensionNameEntry(a2, (__int64)&v57);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    goto LABEL_5;
  }
  return (unsigned int)-1073741771;
}
