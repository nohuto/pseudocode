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
  bool v5; // cf
  unsigned int v6; // r13d
  __int64 v7; // rdi
  unsigned __int16 v8; // ax
  char v9; // al
  char v10; // al
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  bool v13; // zf
  unsigned __int16 v14; // ax
  unsigned int v15; // r12d
  __int64 i; // rcx
  __int64 v17; // r15
  char v18; // r9
  _WORD *v19; // r15
  __int64 v20; // rax
  __int128 v22; // [rsp+20h] [rbp-30h] BYREF
  __int128 v23; // [rsp+30h] [rbp-20h]
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+A8h] [rbp+58h]

  v2 = 0;
  if ( *(_WORD *)(a1 + 16) )
  {
    ++*(_WORD *)(a2 + 212);
    *(_DWORD *)(a2 + 216) += 12;
  }
  v5 = *(_WORD *)(a1 + 18) != 0;
  v6 = 0;
  while ( v5 )
  {
    v24 = 0LL;
    v22 = 0LL;
    v25 = a1 + *(unsigned int *)(a1 + 12);
    v23 = 0LL;
    if ( !ApiSetpGetContractKeyInfo(
            (_QWORD *)(a1 + *(unsigned int *)(v25 + 20LL * v6)),
            *(_WORD *)(v25 + 20LL * v6 + 8),
            0,
            (__int64)&v22)
      || (unsigned int)(HIDWORD(v22) - 1) > 2 )
    {
      return (unsigned int)-1073741773;
    }
    v7 = *(_QWORD *)(a2 + 8);
    if ( HIDWORD(v22) == 1 )
    {
      v8 = ApiSetpSearchForSectionIndex_V7(*(_QWORD *)(a2 + 8), (int *)(v7 + 44), (__int64)&v22, 1);
      if ( v8 == 0xFFFF )
      {
        goto LABEL_8;
      }
      v10 = *(_BYTE *)(*(unsigned int *)(v7 + 44)
                     + v7
                     + *(unsigned __int8 *)(v7 + 52) * (unsigned __int64)v8
                     - *(unsigned __int16 *)(v7 + 18)
                     + 10);
LABEL_14:
      v9 = v10 & 1;
      goto LABEL_15;
    }
    v11 = *(_QWORD *)(a2 + 8);
    if ( HIDWORD(v22) == 2 )
    {
      v12 = ApiSetpSearchForSectionIndex_V7(v11, (int *)(v7 + 56), (__int64)&v22, 0);
      if ( v12 != 0xFFFF )
      {
        v10 = *(_BYTE *)(*(unsigned int *)(v7 + 56)
                       + v7
                       + *(unsigned __int8 *)(v7 + 64) * (unsigned __int64)v12
                       - *(unsigned __int16 *)(v7 + 18)
                       + 6);
        goto LABEL_14;
      }
      ++*(_WORD *)(a2 + 176);
      *(_DWORD *)(a2 + 180) += 20;
LABEL_8:
      ++*(_WORD *)(a2 + 164);
      v9 = 0;
      *(_DWORD *)(a2 + 168) += 20;
LABEL_15:
      v13 = v9 == 0;
LABEL_19:
      if ( !v13 )
      {
        goto LABEL_27;
      }
      goto LABEL_20;
    }
    v14 = ApiSetpSearchForSectionIndex_V7(v11, (int *)(v7 + 68), (__int64)&v22, 0);
    if ( v14 != 0xFFFF )
    {
      v13 = (*(_BYTE *)(*(unsigned int *)(v7 + 68)
                      + v7
                      + v14 * (unsigned __int64)*(unsigned __int8 *)(v7 + 76)
                      - *(unsigned __int16 *)(v7 + 18)
                      + 10) & 1) == 0;
      goto LABEL_19;
    }
    ++*(_WORD *)(a2 + 188);
    *(_DWORD *)(a2 + 192) += 20;
    ++*(_WORD *)(a2 + 164);
    *(_DWORD *)(a2 + 168) += 20;
LABEL_20:
    v15 = 0;
    for ( i = v25; v15 < *(unsigned __int16 *)(v25 + 20LL * v6 + 10); ++v15 )
    {
      v17 = *(unsigned int *)(i + 20LL * v6 + 4);
      v18 = *(_BYTE *)(v7 + 101);
      v22 = 0LL;
      v23 = 0LL;
      BYTE10(v22) = 1;
      v19 = (_WORD *)(a1 + 16LL * v15 + v17);
      v24 = 0LL;
      v20 = a1 + *(unsigned int *)v19;
      WORD4(v22) = v19[4];
      WORD1(v23) = WORD4(v22);
      *(_QWORD *)&v22 = v20;
      if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(v7, (int *)(v7 + 92), (__int64)&v22, (v18 & 2) != 0) == 0xFFFF
        && (v19[6] & 1) == 0 )
      {
        ++*(_WORD *)(a2 + 200);
        *(_DWORD *)(a2 + 204) += 20;
        *(_DWORD *)(a2 + 232) += 2 * (unsigned __int16)v19[4];
        v19[6] |= 1u;
        v7 = *(_QWORD *)(a2 + 8);
      }
      if ( v19[5] )
      {
        ++*(_WORD *)(a2 + 224);
        *(_DWORD *)(a2 + 228) += 16;
      }
      i = v25;
    }
LABEL_27:
    v5 = ++v6 < *(unsigned __int16 *)(a1 + 18);
  }
  return v2;
}
