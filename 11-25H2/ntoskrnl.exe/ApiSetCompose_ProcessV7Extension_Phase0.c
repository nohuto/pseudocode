/*
 * XREFs of ApiSetCompose_ProcessV7Extension_Phase0
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetCompose_ProcessV7Extension_Phase0(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v5; // ecx
  __int64 v6; // rdi
  __int64 v7; // r13
  unsigned __int16 v8; // dx
  _QWORD *v9; // rcx
  char v10; // r14
  __int64 v11; // rdi
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  bool v18; // zf
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  unsigned int i; // r12d
  __int64 v22; // r14
  char v23; // r9
  _WORD *v24; // r14
  __int64 v25; // rax
  __int128 v27; // [rsp+20h] [rbp-30h] BYREF
  __int128 v28; // [rsp+30h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  unsigned int v30; // [rsp+90h] [rbp+40h]
  __int64 v31; // [rsp+A0h] [rbp+50h]

  v2 = 0;
  if ( *(_WORD *)(a1 + 16) )
  {
    ++*(_WORD *)(a2 + 212);
    *(_DWORD *)(a2 + 216) += 12;
  }
  v5 = 0;
  v30 = 0;
  if ( *(_WORD *)(a1 + 18) )
  {
    while ( 1 )
    {
      v6 = a1 + *(unsigned int *)(a1 + 12);
      v31 = v6;
      v27 = 0LL;
      v7 = 5LL * v5;
      v8 = *(_WORD *)(v6 + 20LL * v5 + 8);
      v9 = (_QWORD *)(a1 + *(unsigned int *)(v6 + 20LL * v5));
      v28 = 0LL;
      v29 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(v9, v8, 0, (__int64)&v27) || (unsigned int)(HIDWORD(v27) - 1) > 2 )
      {
        return (unsigned int)-1073741773;
      }
      if ( (*(_BYTE *)(v6 + 4 * v7 + 17) & 8) != 0 )
      {
        v10 = 1;
        if ( *(_WORD *)(v6 + 4 * v7 + 10) )
        {
          return (unsigned int)-1073741811;
        }
      }
      else
      {
        v10 = 0;
      }
      v11 = *(_QWORD *)(a2 + 8);
      if ( HIDWORD(v27) == 1 )
      {
        break;
      }
      v15 = *(_QWORD *)(a2 + 8);
      if ( HIDWORD(v27) == 2 )
      {
        v16 = ApiSetpSearchForSectionIndex_V7(v15, (int *)(v11 + 56), (__int64)&v27, 0);
        if ( v16 != 0xFFFF )
        {
          v18 = (*(_BYTE *)(*(unsigned int *)(v11 + 56)
                          + v11
                          + v16 * (unsigned __int64)*(unsigned __int8 *)(v11 + 64)
                          - *(unsigned __int16 *)(v11 + 18)
                          + 6) & 1) == 0;
          goto LABEL_28;
        }
        if ( !v10
          || (v17 = ApiSetpSearchForSectionIndex_V7(v11, (int *)(v11 + 44), (__int64)&v27, 1), v17 == 0xFFFF)
          || (*(_BYTE *)(*(unsigned int *)(v11 + 44)
                       + v11
                       + v17 * (unsigned __int64)*(unsigned __int8 *)(v11 + 52)
                       - *(unsigned __int16 *)(v11 + 18)
                       + 10) & 1) == 0 )
        {
          ++*(_WORD *)(a2 + 176);
          *(_DWORD *)(a2 + 180) += 20;
LABEL_12:
          ++*(_WORD *)(a2 + 164);
          *(_DWORD *)(a2 + 168) += 20;
LABEL_29:
          v20 = v31;
          for ( i = 0; i < *(unsigned __int16 *)(v31 + 4 * v7 + 10); ++i )
          {
            v22 = *(unsigned int *)(v20 + 4 * v7 + 4);
            v23 = *(_BYTE *)(v11 + 101);
            v27 = 0LL;
            v28 = 0LL;
            BYTE10(v27) = 1;
            v24 = (_WORD *)(a1 + 16LL * i + v22);
            v29 = 0LL;
            v25 = a1 + *(unsigned int *)v24;
            WORD4(v27) = v24[4];
            WORD1(v28) = WORD4(v27);
            *(_QWORD *)&v27 = v25;
            if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                                     v11,
                                     (int *)(v11 + 92),
                                     (__int64)&v27,
                                     (v23 & 2) != 0) == 0xFFFF
              && (v24[6] & 1) == 0 )
            {
              ++*(_WORD *)(a2 + 200);
              *(_DWORD *)(a2 + 204) += 20;
              *(_DWORD *)(a2 + 232) += 2 * (unsigned __int16)v24[4];
              v24[6] |= 1u;
              v11 = *(_QWORD *)(a2 + 8);
            }
            if ( v24[5] )
            {
              ++*(_WORD *)(a2 + 224);
              *(_DWORD *)(a2 + 228) += 16;
            }
            v20 = v31;
          }
        }
      }
      else
      {
        v12 = ApiSetpSearchForSectionIndex_V7(v15, (int *)(v11 + 68), (__int64)&v27, 0);
        if ( v12 != 0xFFFF )
        {
          v13 = *(unsigned __int8 *)(v11 + 76);
          v14 = *(unsigned int *)(v11 + 68);
          goto LABEL_27;
        }
        if ( !v10
          || (v19 = ApiSetpSearchForSectionIndex_V7(v11, (int *)(v11 + 44), (__int64)&v27, 1), v19 == 0xFFFF)
          || (*(_BYTE *)(*(unsigned int *)(v11 + 44)
                       + v11
                       + v19 * (unsigned __int64)*(unsigned __int8 *)(v11 + 52)
                       - *(unsigned __int16 *)(v11 + 18)
                       + 10) & 1) == 0 )
        {
          ++*(_WORD *)(a2 + 188);
          *(_DWORD *)(a2 + 192) += 20;
          goto LABEL_12;
        }
      }
LABEL_36:
      v5 = v30 + 1;
      v30 = v5;
      if ( v5 >= *(unsigned __int16 *)(a1 + 18) )
      {
        return v2;
      }
    }
    v12 = ApiSetpSearchForSectionIndex_V7(*(_QWORD *)(a2 + 8), (int *)(v11 + 44), (__int64)&v27, 1);
    if ( v12 == 0xFFFF )
    {
      goto LABEL_12;
    }
    v13 = *(unsigned __int8 *)(v11 + 52);
    v14 = *(unsigned int *)(v11 + 44);
LABEL_27:
    v18 = (*(_BYTE *)(v14 + v11 + v12 * v13 - *(unsigned __int16 *)(v11 + 18) + 10) & 1) == 0;
LABEL_28:
    if ( v18 )
    {
      goto LABEL_29;
    }
    goto LABEL_36;
  }
  return v2;
}
