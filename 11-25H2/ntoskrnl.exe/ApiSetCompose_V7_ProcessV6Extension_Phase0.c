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
  unsigned int v5; // r13d
  __int64 v6; // r12
  unsigned int v7; // esi
  __int64 *v8; // rsi
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // r9
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // edx
  _QWORD *v18; // rcx
  __int64 v19; // rsi
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  __int64 v23; // [rsp+20h] [rbp-40h]
  __int64 v24; // [rsp+28h] [rbp-38h]
  __int128 v25; // [rsp+30h] [rbp-30h] BYREF
  __int128 v26; // [rsp+40h] [rbp-20h]
  __int64 v27; // [rsp+50h] [rbp-10h]
  char v28; // [rsp+A0h] [rbp+40h]
  int v29; // [rsp+B0h] [rbp+50h]
  __int64 *v30; // [rsp+B8h] [rbp+58h]

  v2 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 12) )
  {
    while ( 1 )
    {
      v6 = a1 + *(unsigned int *)(a1 + 16);
      if ( (*(_DWORD *)(v6 + 24LL * v5) & 4) == 0 )
      {
        break;
      }
      ++*(_WORD *)(a2 + 212);
      *(_DWORD *)(a2 + 216) += 12;
LABEL_22:
      if ( ++v5 >= *(_DWORD *)(a1 + 12) )
      {
        return v2;
      }
    }
    v7 = *(_DWORD *)(v6 + 24LL * v5 + 8);
    if ( v7 )
    {
      v9 = v7 >> 1;
      v27 = 0LL;
      v10 = *(unsigned int *)(v6 + 24LL * v5 + 4);
      v25 = 0LL;
      v30 = (__int64 *)(a2 + 8);
      v11 = *(_QWORD *)(a2 + 8);
      BYTE10(v25) = 1;
      v26 = 0LL;
      v28 = 0;
      v12 = (*(_BYTE *)(v11 + 101) & 2) != 0;
      *(_QWORD *)&v25 = a1 + v10;
      WORD4(v25) = v9;
      WORD1(v26) = v9;
      if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(v11, (int *)(v11 + 92), (__int64)&v25, v12) != 0xFFFF )
      {
        v8 = (__int64 *)(a2 + 8);
LABEL_10:
        v14 = 0LL;
        v29 = 0;
        if ( !*(_DWORD *)(v6 + 24LL * v5 + 20) )
        {
          goto LABEL_22;
        }
        while ( 1 )
        {
          v15 = 5 * v14;
          v16 = a1 + *(unsigned int *)(v6 + 24LL * v5 + 16);
          v27 = 0LL;
          v23 = v15;
          v24 = v16;
          v25 = 0LL;
          v17 = *(_DWORD *)(v16 + 4 * v15 + 16);
          v18 = (_QWORD *)(a1 + *(unsigned int *)(v16 + 4 * v15 + 12));
          v26 = 0LL;
          if ( !ApiSetpGetContractKeyInfo(v18, v17 >> 1, 1, (__int64)&v25) )
          {
            return (unsigned int)-1073741773;
          }
          v19 = *v8;
          v20 = ApiSetpSearchForSectionIndex_V7(v19, (int *)(v19 + 68), (__int64)&v25, 0);
          if ( v20 == 0xFFFF )
          {
            if ( !v28
              || (v21 = ApiSetpSearchForSectionIndex_V7(v19, (int *)(v19 + 44), (__int64)&v25, 1), v21 == 0xFFFF)
              || (*(_BYTE *)(*(unsigned int *)(v19 + 44)
                           + v19
                           + v21 * (unsigned __int64)*(unsigned __int8 *)(v19 + 52)
                           - *(unsigned __int16 *)(v19 + 18)
                           + 10) & 1) == 0 )
            {
              ++*(_WORD *)(a2 + 188);
              *(_DWORD *)(a2 + 192) += 20;
              ++*(_WORD *)(a2 + 164);
              *(_DWORD *)(a2 + 168) += 20;
LABEL_18:
              if ( !v28 && *(_DWORD *)(v24 + 4 * v23 + 4) )
              {
                ++*(_WORD *)(a2 + 224);
                *(_DWORD *)(a2 + 228) += 16;
              }
            }
          }
          else if ( (*(_BYTE *)(*(unsigned int *)(v19 + 68)
                              + v19
                              + v20 * (unsigned __int64)*(unsigned __int8 *)(v19 + 76)
                              - *(unsigned __int16 *)(v19 + 18)
                              + 10) & 1) == 0 )
          {
            goto LABEL_18;
          }
          v8 = v30;
          v14 = (unsigned int)(v29 + 1);
          v29 = v14;
          if ( (unsigned int)v14 >= *(_DWORD *)(v6 + 24LL * v5 + 20) )
          {
            goto LABEL_22;
          }
        }
      }
      ++*(_WORD *)(a2 + 200);
      *(_DWORD *)(a2 + 204) += 20;
      v13 = (unsigned __int16)v9;
      v8 = (__int64 *)(a2 + 8);
      *(_DWORD *)(a2 + 232) += 2 * v13;
    }
    else
    {
      v28 = 1;
      v8 = (__int64 *)(a2 + 8);
    }
    v30 = v8;
    goto LABEL_10;
  }
  return v2;
}
