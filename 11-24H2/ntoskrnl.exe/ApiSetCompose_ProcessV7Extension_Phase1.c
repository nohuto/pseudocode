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
  unsigned __int64 v2; // rsi
  __int16 v4; // cx
  unsigned int inserted; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ecx
  int v10; // r14d
  __int64 v11; // r12
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // r13
  unsigned __int16 v14; // r9
  __int16 v15; // cx
  char v16; // al
  __int64 v17; // rsi
  unsigned __int16 v18; // ax
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // r12
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  unsigned __int16 i; // r14
  unsigned int *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int16 v37; // r10
  int v38; // eax
  char v39; // r11
  unsigned int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  __int16 v46; // r9
  unsigned __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r9
  unsigned __int64 v50; // rdx
  unsigned int v52; // [rsp+20h] [rbp-40h]
  __int64 v53; // [rsp+28h] [rbp-38h]
  unsigned int *v54; // [rsp+28h] [rbp-38h]
  __int64 v55; // [rsp+30h] [rbp-30h]
  __int64 v56; // [rsp+30h] [rbp-30h]
  __int128 v57; // [rsp+38h] [rbp-28h] BYREF
  __int128 v58; // [rsp+48h] [rbp-18h]
  __int64 v59; // [rsp+58h] [rbp-8h]
  int v60; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 v61; // [rsp+B0h] [rbp+50h]
  __int16 v62; // [rsp+B8h] [rbp+58h]

  v2 = 0LL;
  v4 = *(_WORD *)(a1 + 16);
  inserted = 0;
  if ( !v4 )
  {
LABEL_5:
    v9 = 0;
    v52 = 0;
    if ( !*(_WORD *)(a1 + 18) )
    {
      return inserted;
    }
    while ( 1 )
    {
      v59 = 0LL;
      v57 = 0LL;
      v53 = 5LL * v9;
      v55 = a1 + *(unsigned int *)(a1 + 12);
      v58 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(
              (_QWORD *)(a1 + *(unsigned int *)(v55 + 20LL * v9)),
              *(_WORD *)(v55 + 20LL * v9 + 8),
              0,
              (__int64)&v57) )
      {
        return (unsigned int)-1073741773;
      }
      v10 = HIDWORD(v57);
      if ( (unsigned int)(HIDWORD(v57) - 1) > 2 )
      {
        return (unsigned int)-1073741773;
      }
      v11 = *(_QWORD *)(a2 + 32);
      v12 = ApiSetpSearchForSectionIndex_V7(v11, (int *)(v11 + 44), (__int64)&v57, 1);
      v13 = v12;
      LOWORD(v60) = v12;
      if ( v12 == 0xFFFF )
      {
        inserted = ApiSetSchemaExpander_InsertContractEntry(a2, (__int64)&v57, (unsigned __int16 *)&v60);
        if ( (inserted & 0x80000000) != 0 )
        {
          return inserted;
        }
        v10 = HIDWORD(v57);
        v13 = v60;
      }
      else
      {
        v2 = v11
           + v12 * (unsigned __int64)*(unsigned __int8 *)(v11 + 52)
           - *(unsigned __int16 *)(v11 + 18)
           + *(unsigned int *)(v11 + 44);
      }
      v61 = -1;
      v14 = -1;
      v62 = -1;
      if ( v10 == 1 )
      {
        if ( !v2 )
        {
          v27 = v53;
          v28 = v55;
          goto LABEL_31;
        }
        v15 = *(_WORD *)(v2 + 6);
        v16 = *(_BYTE *)(v2 + 10);
        v61 = *(_WORD *)(v2 + 4);
        v62 = v15;
        goto LABEL_24;
      }
      v17 = *(_QWORD *)(a2 + 32);
      if ( v10 == 2 )
      {
        v18 = ApiSetpSearchForSectionIndex_V7(v17, (int *)(v17 + 56), (__int64)&v57, 0);
        v14 = v18;
        LOWORD(v60) = v18;
        if ( v18 != 0xFFFF )
        {
          v20 = *(unsigned __int16 *)(v17 + 18);
          v21 = v17 + *(unsigned __int8 *)(v17 + 64) * (unsigned __int64)v18 - v20 + *(unsigned int *)(v17 + 56);
          v16 = *(_BYTE *)(v21 + 6);
          v22 = *(unsigned int *)(v17 + 44)
              + *(unsigned __int16 *)(v21 + 4) * (unsigned __int64)*(unsigned __int8 *)(v17 + 52)
              - v20;
          LOWORD(v20) = *(_WORD *)(v22 + v17 + 4);
          v62 = *(_WORD *)(v22 + v17 + 6);
          v61 = v20;
          goto LABEL_24;
        }
        v19 = ApiSetSchemaExpander_InsertGroupContractEntry(a2, (__int64)&v57, (unsigned __int16 *)&v60);
      }
      else
      {
        v23 = ApiSetpSearchForSectionIndex_V7(v17, (int *)(v17 + 68), (__int64)&v57, 0);
        v14 = v23;
        LOWORD(v60) = v23;
        if ( v23 != 0xFFFF )
        {
          v24 = *(unsigned __int16 *)(v17 + 18);
          v25 = v17 + *(unsigned __int8 *)(v17 + 76) * (unsigned __int64)v23 - v24 + *(unsigned int *)(v17 + 68);
          v26 = *(unsigned int *)(v17 + 44)
              + *(unsigned __int16 *)(v25 + 4) * (unsigned __int64)*(unsigned __int8 *)(v17 + 52)
              - v24;
          v61 = *(_WORD *)(v26 + v17 + 4);
          v62 = *(_WORD *)(v26 + v17 + 6);
          v16 = *(_BYTE *)(v25 + 10);
LABEL_24:
          if ( (v16 & 1) != 0 )
          {
            goto LABEL_48;
          }
          goto LABEL_25;
        }
        v19 = ApiSetSchemaExpander_InsertSemverContractEntry(a2, (__int64)&v57, (unsigned __int16 *)&v60);
      }
      inserted = v19;
      if ( v19 < 0 )
      {
        return inserted;
      }
      v10 = HIDWORD(v57);
      v14 = v60;
LABEL_25:
      v27 = v53;
      v28 = v55;
      if ( v10 == 2 )
      {
        v29 = *(_QWORD *)(a2 + 32)
            + v14 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 64LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 56LL);
        *(_WORD *)(v29 + 4) = v13;
        *(_DWORD *)(v29 + 8) = *(_DWORD *)(v55 + 4 * v53 + 12);
      }
      else if ( v10 == 3 )
      {
        v30 = *(_QWORD *)(a2 + 32);
        v31 = *(unsigned int *)(v30 + 68);
        v32 = v30 + v14 * (unsigned __int64)*(unsigned __int8 *)(v30 + 76) - *(unsigned __int16 *)(v30 + 18);
        *(_WORD *)(v31 + v32 + 4) = v13;
        if ( (*(_BYTE *)(v55 + 4 * v53 + 17) & 4) != 0 )
        {
          *(_BYTE *)(v31 + v32 + 10) |= 4u;
        }
      }
LABEL_31:
      v56 = 0LL;
      if ( *(_BYTE *)(a2 + 16) && v10 == 3 )
      {
        v56 = ApiSetpSearchForApiSetA(*(_DWORD **)(a2 + 40), (unsigned __int8 *)v57, WORD1(v58));
      }
      for ( i = 0; i < *(_WORD *)(v28 + 4 * v27 + 10); ++i )
      {
        v34 = (unsigned int *)(a1 + 16LL * i + *(unsigned int *)(v28 + 4 * v27 + 4));
        v57 = 0LL;
        v59 = 0LL;
        v58 = 0LL;
        v35 = *v34;
        WORD4(v57) = *((_WORD *)v34 + 4);
        WORD1(v58) = WORD4(v57);
        v36 = *(_QWORD *)(a2 + 32);
        v54 = v34;
        *(_QWORD *)&v57 = a1 + v35;
        BYTE10(v57) = 1;
        LOWORD(v60) = ApiSetpSearchForSectionIndex_V7(
                        v36,
                        (int *)(v36 + 92),
                        (__int64)&v57,
                        (*(_BYTE *)(v36 + 101) & 2) != 0);
        v37 = v60;
        if ( (_WORD)v60 == 0xFFFF )
        {
          v38 = ApiSetSchemaExpander_InsertHostEntry(a2, (__int64)&v57, (unsigned __int16 *)&v60);
          v39 = 0;
          inserted = v38;
          if ( v38 < 0 )
          {
            return inserted;
          }
          v37 = v60;
        }
        else
        {
          v39 = 0;
        }
        if ( *((_WORD *)v54 + 5) )
        {
          v39 = 1;
          if ( v61 == 0xFFFF )
          {
            return (unsigned int)-1073741271;
          }
          v40 = *(_DWORD *)(a2 + 156);
          *(_DWORD *)(a2 + 156) = v40 + 16;
          v41 = *(_QWORD *)(a2 + 32);
          v60 = v40 >> 4;
          v42 = *(unsigned __int16 *)(v41 + 18);
          v43 = v41
              + *(unsigned int *)(v41 + 104)
              + (unsigned __int16)(v40 >> 4) * (unsigned __int64)*(unsigned __int16 *)(v41 + 114)
              - v42;
          v44 = *(unsigned int *)(v41 + 92) + v61 * (unsigned __int64)*(unsigned __int8 *)(v41 + 100) - v42;
          *(_DWORD *)(v43 + 8) = *(_DWORD *)(v44 + v41 + 4);
          *(_WORD *)(v43 + 14) = *(_WORD *)(v44 + v41 + 8);
          v45 = *(_QWORD *)(a2 + 32)
              + v37 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 100LL)
              - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
              + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 92LL);
          *(_DWORD *)(v43 + 4) = *(_DWORD *)(v45 + 4);
          *(_WORD *)(v43 + 12) = *(_WORD *)(v45 + 8);
          *(_WORD *)v43 = v62;
          v46 = v60;
        }
        else
        {
          v46 = -1;
        }
        v47 = *(_QWORD *)(a2 + 32)
            + v13 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 52LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 44LL);
        *(_BYTE *)(v47 + 10) |= 2u;
        *(_WORD *)(v47 + 4) = v37;
        if ( v39 )
        {
          ++*(_WORD *)(v47 + 8);
          *(_WORD *)(v47 + 6) = v46;
        }
        if ( v56 )
        {
          v48 = *(_QWORD *)(a2 + 32);
          v49 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v56 + 16);
          v50 = v48
              + v37 * (unsigned __int64)*(unsigned __int8 *)(v48 + 100)
              - *(unsigned __int16 *)(v48 + 18)
              + *(unsigned int *)(v48 + 92);
          *(_DWORD *)(v49 + 12) = *(_DWORD *)(v50 + 4) + *(_DWORD *)(v48 + 36);
          *(_DWORD *)(v49 + 16) = 2 * *(unsigned __int16 *)(v50 + 8);
        }
      }
LABEL_48:
      v9 = v52 + 1;
      v52 = v9;
      if ( v9 >= *(unsigned __int16 *)(a1 + 18) )
      {
        return inserted;
      }
      v2 = 0LL;
    }
  }
  v59 = 0LL;
  v7 = *(unsigned int *)(a1 + 8);
  v57 = 0LL;
  WORD4(v57) = v4;
  v58 = 0LL;
  WORD1(v58) = v4;
  v8 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)&v57 = a1 + v7;
  BYTE10(v57) = 0;
  if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                           v8,
                           (int *)(v8 + 80),
                           (__int64)&v57,
                           (*(_BYTE *)(v8 + 89) & 2) != 0) == 0xFFFF )
  {
    inserted = ApiSetSchemaExpander_InsertExtensionNameEntry(a2, (__int64)&v57);
    if ( (inserted & 0x80000000) != 0 )
    {
      return inserted;
    }
    goto LABEL_5;
  }
  return (unsigned int)-1073741771;
}
