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
  __int64 v4; // rax
  int inserted; // ebx
  __int64 v6; // r12
  __int64 v7; // r13
  unsigned int v8; // r14d
  wchar_t *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // edx
  _QWORD *v16; // rcx
  __int64 v17; // r14
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rdi
  unsigned __int16 v20; // ax
  int v21; // r14d
  unsigned __int64 v22; // r8
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  bool v25; // zf
  __int64 v26; // r11
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned int v29; // r10d
  unsigned int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int16 v34; // r14
  __int64 v35; // r9
  __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned __int64 v40; // rdx
  __int64 v42; // [rsp+20h] [rbp-50h]
  int v43; // [rsp+28h] [rbp-48h]
  __int64 v44; // [rsp+30h] [rbp-40h]
  __int64 v45; // [rsp+38h] [rbp-38h]
  __int128 v46; // [rsp+40h] [rbp-30h] BYREF
  __int128 v47; // [rsp+50h] [rbp-20h]
  __int64 v48; // [rsp+60h] [rbp-10h]
  unsigned __int16 v49; // [rsp+B0h] [rbp+40h]
  unsigned __int16 v50; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int16 v51; // [rsp+C8h] [rbp+58h] BYREF

  v4 = 0LL;
  inserted = 0;
  v43 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    while ( 1 )
    {
      v6 = 3 * v4;
      v7 = a1 + *(unsigned int *)(a1 + 16);
      v8 = *(_DWORD *)(v7 + 24 * v4 + 8);
      LODWORD(v42) = v8;
      if ( (*(_DWORD *)(v7 + 24 * v4) & 4) == 0 )
      {
        break;
      }
      v9 = (wchar_t *)(a1 + *(unsigned int *)(v7 + 24 * v4 + 4));
      v48 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      if ( !ApiSetpGetExtensionNameKeyInfo(v9, v8 >> 1, 1, (__int64)&v46, v42) )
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
LABEL_38:
      v4 = (unsigned int)(v43 + 1);
      v43 = v4;
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 12) )
      {
        return (unsigned int)inserted;
      }
    }
    v49 = -1;
    if ( v8 )
    {
      v48 = 0LL;
      v10 = a1 + *(unsigned int *)(v7 + 24 * v4 + 4);
      v46 = 0LL;
      WORD4(v46) = v8 >> 1;
      v47 = 0LL;
      WORD1(v47) = WORD4(v46);
      v11 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)&v46 = v10;
      BYTE10(v46) = 1;
      v49 = ApiSetpSearchForSectionIndex_V7(v11, (int *)(v11 + 92), (__int64)&v46, (*(_BYTE *)(v11 + 101) & 2) != 0);
      v50 = v49;
      if ( v49 == 0xFFFF )
      {
        inserted = ApiSetSchemaExpander_InsertHostEntry(a2, (__int64)&v46, &v50);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v49 = v50;
      }
    }
    v12 = 0LL;
    HIDWORD(v42) = 0;
    if ( !*(_DWORD *)(v7 + 8 * v6 + 20) )
    {
      goto LABEL_38;
    }
    while ( 1 )
    {
      v13 = 5 * v12;
      v14 = a1 + *(unsigned int *)(v7 + 8 * v6 + 16);
      v48 = 0LL;
      v44 = v13;
      v45 = v14;
      v46 = 0LL;
      v15 = *(_DWORD *)(v14 + 4 * v13 + 16);
      v16 = (_QWORD *)(a1 + *(unsigned int *)(v14 + 4 * v13 + 12));
      v47 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(v16, v15 >> 1, 1, (__int64)&v46) || HIDWORD(v46) != 3 )
      {
        return (unsigned int)-1073741773;
      }
      v17 = *(_QWORD *)(a2 + 32);
      v18 = ApiSetpSearchForSectionIndex_V7(v17, (int *)(v17 + 44), (__int64)&v46, 1);
      v50 = v18;
      if ( v18 == 0xFFFF )
      {
        inserted = ApiSetSchemaExpander_InsertContractEntry(a2, (__int64)&v46, &v50);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v17 = *(_QWORD *)(a2 + 32);
        v19 = v17
            + v50 * (unsigned __int64)*(unsigned __int8 *)(v17 + 52)
            - *(unsigned __int16 *)(v17 + 18)
            + *(unsigned int *)(v17 + 44);
      }
      else
      {
        v19 = v17
            + v18 * (unsigned __int64)*(unsigned __int8 *)(v17 + 52)
            - *(unsigned __int16 *)(v17 + 18)
            + *(unsigned int *)(v17 + 44);
      }
      v20 = ApiSetpSearchForSectionIndex_V7(v17, (int *)(v17 + 68), (__int64)&v46, 0);
      v51 = v20;
      if ( v20 == 0xFFFF )
      {
        v21 = v42;
        if ( !(_DWORD)v42 && v19 && (*(_BYTE *)(v19 + 10) & 1) != 0 )
        {
          goto LABEL_37;
        }
        inserted = ApiSetSchemaExpander_InsertSemverContractEntry(a2, (__int64)&v46, &v51);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        v22 = *(_QWORD *)(a2 + 32)
            + v51 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 76LL)
            - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
            + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 68LL);
      }
      else
      {
        v23 = *(unsigned int *)(v17 + 68);
        v24 = v17 + v20 * (unsigned __int64)*(unsigned __int8 *)(v17 + 76) - *(unsigned __int16 *)(v17 + 18);
        v21 = v42;
        v22 = v24 + v23;
      }
      v25 = (*(_BYTE *)(v22 + 10) & 1) == 0;
      *(_WORD *)(v22 + 4) = v50;
      if ( v25 )
      {
        v26 = 0LL;
        if ( *(_BYTE *)(a2 + 16) )
        {
          v26 = ApiSetpSearchForApiSet(*(_DWORD **)(a2 + 40), (const WCHAR *)v46, WORD1(v47));
        }
        if ( v21 )
        {
          if ( *(_DWORD *)(v45 + 4 * v44 + 4) )
          {
            v28 = *(unsigned __int16 *)(v19 + 4);
            if ( (_WORD)v28 == 0xFFFF )
            {
              return (unsigned int)-1073741271;
            }
            v29 = *(_DWORD *)(a2 + 156);
            v30 = v29 + 16;
            v29 >>= 4;
            *(_DWORD *)(a2 + 156) = v30;
            v31 = *(_QWORD *)(a2 + 32);
            v32 = *(unsigned __int16 *)(v31 + 18);
            v33 = v28 * *(unsigned __int8 *)(v31 + 100);
            v34 = v49;
            v35 = v31
                + *(unsigned int *)(v31 + 104)
                + (unsigned __int16)v29 * (unsigned __int64)*(unsigned __int16 *)(v31 + 114)
                - v32;
            v36 = *(unsigned int *)(v31 + 92) + v33 - v32;
            *(_DWORD *)(v35 + 8) = *(_DWORD *)(v36 + v31 + 4);
            *(_WORD *)(v35 + 14) = *(_WORD *)(v36 + v31 + 8);
            v37 = *(_QWORD *)(a2 + 32)
                + v49 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 100LL)
                - *(unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 18LL)
                + *(unsigned int *)(*(_QWORD *)(a2 + 32) + 92LL);
            *(_DWORD *)(v35 + 4) = *(_DWORD *)(v37 + 4);
            *(_WORD *)(v35 + 12) = *(_WORD *)(v37 + 8);
            *(_WORD *)v35 = *(_WORD *)(v19 + 6);
            ++*(_WORD *)(v19 + 8);
            *(_WORD *)(v19 + 6) = v29;
          }
          else
          {
            v34 = v49;
          }
          *(_BYTE *)(v19 + 10) |= 2u;
          *(_WORD *)(v19 + 4) = v34;
          if ( v26 )
          {
            v38 = *(_QWORD *)(a2 + 32);
            v39 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v26 + 16);
            v40 = v38
                + v34 * (unsigned __int64)*(unsigned __int8 *)(v38 + 100)
                - *(unsigned __int16 *)(v38 + 18)
                + *(unsigned int *)(v38 + 92);
            *(_DWORD *)(v39 + 12) = *(_DWORD *)(v38 + 36) + *(_DWORD *)(v40 + 4);
            *(_DWORD *)(v39 + 16) = 2 * *(unsigned __int16 *)(v40 + 8);
          }
        }
        else
        {
          *(_DWORD *)(v19 + 4) = -1;
          *(_BYTE *)(v19 + 10) &= ~2u;
          *(_WORD *)(v19 + 8) = 0;
          if ( v26 )
          {
            v27 = *(_QWORD *)(a2 + 40) + *(unsigned int *)(v26 + 16);
            *(_OWORD *)v27 = 0LL;
            *(_DWORD *)(v27 + 16) = 0;
            *(_DWORD *)(v26 + 20) = 1;
          }
        }
      }
LABEL_37:
      v12 = (unsigned int)(HIDWORD(v42) + 1);
      HIDWORD(v42) = v12;
      if ( (unsigned int)v12 >= *(_DWORD *)(v7 + 8 * v6 + 20) )
      {
        goto LABEL_38;
      }
    }
  }
  return (unsigned int)inserted;
}
