/*
 * XREFs of ApiSetCompose_V7_ProcessV6Extension_Phase0
 * Callers:
 *     ApiSetComposeSchema_V7
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetCompose_V7_ProcessV6Extension_Phase0(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int i; // esi
  __int64 v6; // r13
  __int64 v7; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rax
  char v10; // r9
  unsigned int v11; // r15d
  unsigned int v12; // r15d
  unsigned __int16 v13; // ax
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+90h] [rbp+40h]
  __int64 v19; // [rsp+A8h] [rbp+58h]

  v2 = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
  {
    v6 = a1 + *(unsigned int *)(a1 + 16);
    if ( (*(_DWORD *)(v6 + 24LL * i) & 4) == 0 )
    {
      v7 = *(_QWORD *)(a2 + 8);
      v8 = *(_DWORD *)(v6 + 24LL * i + 8);
      v15 = 0LL;
      v17 = 0LL;
      v9 = a1 + *(unsigned int *)(v6 + 24LL * i + 4);
      v10 = (*(_BYTE *)(v7 + 101) & 2) != 0;
      v11 = v8 >> 1;
      BYTE10(v15) = 1;
      v16 = 0LL;
      *(_QWORD *)&v15 = v9;
      WORD4(v15) = v11;
      WORD1(v16) = v11;
      if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(v7, (int *)(v7 + 92), (__int64)&v15, v10) == 0xFFFF )
      {
        ++*(_WORD *)(a2 + 200);
        *(_DWORD *)(a2 + 204) += 20;
        *(_DWORD *)(a2 + 232) += 2 * (unsigned __int16)v11;
      }
      v12 = 0;
LABEL_9:
      if ( v12 >= *(_DWORD *)(v6 + 24LL * i + 20) )
      {
        continue;
      }
      v17 = 0LL;
      v15 = 0LL;
      v19 = a1 + *(unsigned int *)(v6 + 24LL * i + 16);
      v16 = 0LL;
      if ( !ApiSetpGetContractKeyInfo(
              (_QWORD *)(a1 + *(unsigned int *)(v19 + 20LL * v12 + 12)),
              *(_DWORD *)(v19 + 20LL * v12 + 16) >> 1,
              1,
              (__int64)&v15) )
      {
        return (unsigned int)-1073741773;
      }
      v18 = *(_QWORD *)(a2 + 8);
      v13 = ApiSetpSearchForSectionIndex_V7(v18, (int *)(v18 + 68), (__int64)&v15, 0);
      if ( v13 == 0xFFFF )
      {
        *(_DWORD *)(a2 + 192) += 20;
        ++*(_WORD *)(a2 + 188);
        ++*(_WORD *)(a2 + 164);
        *(_DWORD *)(a2 + 168) += 20;
LABEL_14:
        if ( *(_DWORD *)(v19 + 20LL * v12 + 4) )
        {
          ++*(_WORD *)(a2 + 224);
          *(_DWORD *)(a2 + 228) += 16;
        }
      }
      else if ( (*(_BYTE *)(*(unsigned int *)(v18 + 68)
                          + v18
                          + v13 * (unsigned __int64)*(unsigned __int8 *)(v18 + 76)
                          - *(unsigned __int16 *)(v18 + 18)
                          + 10) & 1) == 0 )
      {
        goto LABEL_14;
      }
      ++v12;
      goto LABEL_9;
    }
    ++*(_WORD *)(a2 + 212);
    *(_DWORD *)(a2 + 216) += 12;
  }
  return v2;
}
