/*
 * XREFs of ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForSectionIndex_V7
 *     ApiSetSchemaExpander_InsertContractEntry
 *     ApiSetSchemaExpander_InsertExtensionNameEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 */

__int64 __fastcall ApiSetCompose_V7_ProcessV6Extension_Phase1(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int inserted; // ebx
  __int64 v6; // r13
  __int64 v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  wchar_t *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rcx
  char v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  _QWORD *v19; // rcx
  __int64 v20; // rdi
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // r12
  unsigned __int64 v23; // r14
  unsigned __int16 v24; // ax
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // rax
  __int64 v28; // r8
  unsigned int v29; // r10d
  __int64 v30; // r12
  unsigned int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned __int64 v40; // rdx
  __int64 v42; // [rsp+20h] [rbp-50h]
  __int64 v43; // [rsp+28h] [rbp-48h]
  __int64 v44; // [rsp+30h] [rbp-40h]
  __int64 v45; // [rsp+38h] [rbp-38h]
  __int128 v46; // [rsp+40h] [rbp-30h] BYREF
  __int128 v47; // [rsp+50h] [rbp-20h]
  __int64 v48; // [rsp+60h] [rbp-10h]
  unsigned __int16 v49; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 v50; // [rsp+C0h] [rbp+50h] BYREF
  int v51; // [rsp+C8h] [rbp+58h]

  v2 = 0LL;
  inserted = 0;
  LODWORD(v42) = 0;
  if ( !*(_DWORD *)(a1 + 12) )
  {
    return (unsigned int)inserted;
  }
  while ( 1 )
  {
    v6 = 3 * v2;
    v7 = a1 + *(unsigned int *)(a1 + 16);
    v45 = v7;
    v46 = 0LL;
    v8 = *(_DWORD *)(v7 + 24 * v2 + 8);
    v9 = *(unsigned int *)(v7 + 24 * v2 + 4);
    v10 = *(_DWORD *)(v7 + 24 * v2);
    v11 = (wchar_t *)(a1 + v9);
    v12 = v8 >> 1;
    v47 = 0LL;
    if ( (v10 & 4) == 0 )
    {
      break;
    }
    v48 = 0LL;
    if ( !ApiSetpGetExtensionNameKeyInfo(v11, v12, 1, (__int64)&v46, v42) )
    {
      return (unsigned int)-1073741773;
    }
    if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                             *(_QWORD *)(a2 + 32),
                             (int *)(*(_QWORD *)(a2 + 32) + 80LL),
                             (__int64)&v46,
                             (*(_BYTE *)(*(_QWORD *)(a2 + 32) + 89LL) & 2) != 0) != 0xFFFF )
    {
      return (unsigned int)-1073741771;
    }
    inserted = ApiSetSchemaExpander_InsertExtensionNameEntry(a2, (__int64)&v46);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
LABEL_28:
    v2 = (unsigned int)(v42 + 1);
    LODWORD(v42) = v2;
    if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 12) )
    {
      return (unsigned int)inserted;
    }
  }
  *(_QWORD *)&v46 = v11;
  v13 = *(_QWORD *)(a2 + 32);
  WORD4(v46) = v12;
  WORD1(v47) = v12;
  v48 = 0LL;
  v14 = (*(_BYTE *)(v13 + 101) & 2) != 0;
  BYTE10(v46) = 1;
  v49 = ApiSetpSearchForSectionIndex_V7(v13, (int *)(v13 + 92), (__int64)&v46, v14);
  if ( v49 == 0xFFFF )
  {
    inserted = ApiSetSchemaExpander_InsertHostEntry(a2, (__int64)&v46, &v49);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
  }
  v15 = 0LL;
  v51 = 0;
  if ( !*(_DWORD *)(v7 + 8 * v6 + 20) )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v16 = 5 * v15;
    v17 = a1 + *(unsigned int *)(v7 + 8 * v6 + 16);
    v48 = 0LL;
    v43 = v16;
    v44 = v17;
    v46 = 0LL;
    v18 = *(_DWORD *)(v17 + 4 * v16 + 16);
    v19 = (_QWORD *)(a1 + *(unsigned int *)(v17 + 4 * v16 + 12));
    v47 = 0LL;
    if ( !ApiSetpGetContractKeyInfo(v19, v18 >> 1, 1, (__int64)&v46) || HIDWORD(v46) != 3 )
    {
      return (unsigned int)-1073741773;
    }
    v20 = *(_QWORD *)(a2 + 32);
    v21 = ApiSetpSearchForSectionIndex_V7(v20, (int *)(v20 + 44), (__int64)&v46, 1);
    v22 = v21;
    v50 = v21;
    if ( v21 == 0xFFFF )
    {
      inserted = ApiSetSchemaExpander_InsertContractEntry(a2, (__int64)&v46, &v50);
      if ( inserted < 0 )
      {
        return (unsigned int)inserted;
      }
      v20 = *(_QWORD *)(a2 + 32);
      v22 = v50;
      v23 = v20
          + v50 * (unsigned __int64)*(unsigned __int8 *)(v20 + 52)
          - *(unsigned __int16 *)(v20 + 18)
          + *(unsigned int *)(v20 + 44);
    }
    else
    {
      v23 = v20
          + v21 * (unsigned __int64)*(unsigned __int8 *)(v20 + 52)
          - *(unsigned __int16 *)(v20 + 18)
          + *(unsigned int *)(v20 + 44);
    }
    v24 = ApiSetpSearchForSectionIndex_V7(v20, (int *)(v20 + 68), (__int64)&v46, 0);
    v50 = v24;
    if ( v24 == 0xFFFF )
    {
      inserted = ApiSetSchemaExpander_InsertSemverContractEntry(a2, (__int64)&v46, &v50);
      if ( inserted < 0 )
      {
        return (unsigned int)inserted;
      }
      v25 = *(_QWORD *)(a2 + 32);
      v26 = *(unsigned int *)(v25 + 68);
      v27 = v25 + v50 * (unsigned __int64)*(unsigned __int8 *)(v25 + 76) - *(unsigned __int16 *)(v25 + 18);
    }
    else
    {
      v26 = *(unsigned int *)(v20 + 68);
      v27 = v20 + v24 * (unsigned __int64)*(unsigned __int8 *)(v20 + 76) - *(unsigned __int16 *)(v20 + 18);
    }
    v28 = v27 + v26;
    *(_WORD *)(v28 + 4) = v22;
    if ( (*(_BYTE *)(v28 + 10) & 1) == 0 )
    {
      if ( *(_DWORD *)(v44 + 4 * v43 + 4) )
      {
        v29 = *(_DWORD *)(a2 + 156);
        v30 = v49;
        v31 = v29 + 16;
        v29 >>= 4;
        *(_DWORD *)(a2 + 156) = v31;
        v32 = *(_QWORD *)(a2 + 32);
        v33 = *(unsigned __int16 *)(v32 + 18);
        v34 = v32
            + *(unsigned int *)(v32 + 104)
            + (unsigned __int16)v29 * (unsigned __int64)*(unsigned __int16 *)(v32 + 114)
            - v33;
        v35 = *(unsigned int *)(v32 + 92)
            + *(unsigned __int16 *)(v23 + 4) * (unsigned __int64)*(unsigned __int8 *)(v32 + 100)
            - v33;
        *(_DWORD *)(v34 + 8) = *(_DWORD *)(v35 + v32 + 4);
        *(_WORD *)(v34 + 14) = *(_WORD *)(v35 + v32 + 8);
        v36 = *(_QWORD *)(a2 + 32)
            + v30 * *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 100LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 92LL);
        *(_DWORD *)(v34 + 4) = *(_DWORD *)(v36 + 4);
        *(_WORD *)(v34 + 12) = *(_WORD *)(v36 + 8);
        *(_WORD *)v34 = *(_WORD *)(v23 + 6);
        ++*(_WORD *)(v23 + 8);
        *(_WORD *)(v23 + 6) = v29;
      }
      else
      {
        LOWORD(v30) = v49;
      }
      *(_BYTE *)(v23 + 10) |= 2u;
      *(_WORD *)(v23 + 4) = v30;
      if ( *(_BYTE *)(a2 + 16) )
      {
        v37 = ApiSetpSearchForApiSet(*(_DWORD **)(a2 + 40), (const WCHAR *)v46, WORD1(v47));
        if ( v37 )
        {
          v38 = *(_QWORD *)(a2 + 32);
          v39 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v37 + 16);
          v40 = v38
              + (unsigned __int16)v30 * (unsigned __int64)*(unsigned __int8 *)(v38 + 100)
              - *(unsigned __int16 *)(v38 + 18)
              + *(unsigned int *)(v38 + 92);
          *(_DWORD *)(v39 + 12) = *(_DWORD *)(v40 + 4) + *(_DWORD *)(v38 + 36);
          *(_DWORD *)(v39 + 16) = 2 * *(unsigned __int16 *)(v40 + 8);
        }
      }
    }
    v7 = v45;
    v15 = (unsigned int)(v51 + 1);
    v51 = v15;
    if ( (unsigned int)v15 >= *(_DWORD *)(v45 + 8 * v6 + 20) )
    {
      goto LABEL_28;
    }
  }
}
