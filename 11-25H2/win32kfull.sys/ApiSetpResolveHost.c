/*
 * XREFs of ApiSetpResolveHost
 * Callers:
 *     ApiSetResolveToHost
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpIsFeatureEnabled
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetpResolveHost(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char *a6, __int64 a7)
{
  char v8; // si
  unsigned __int16 v9; // ax
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // al
  unsigned __int16 v14; // r10
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // rdi
  char v17; // al
  int v18; // ecx
  unsigned __int64 v19; // rdx
  bool v20; // al
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  __int16 v24; // ax
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  __int128 v27; // [rsp+30h] [rbp-28h]
  __int64 v28; // [rsp+40h] [rbp-18h]

  v26 = 0LL;
  v8 = 0;
  v27 = 0LL;
  v28 = 0LL;
  *(_OWORD *)a7 = 0LL;
  if ( !ApiSetpGetContractKeyInfo(a2, a3, a3, (__int64)&v26) )
  {
    goto LABEL_21;
  }
  switch ( HIDWORD(v26) )
  {
    case 1:
      v21 = ApiSetpSearchForSectionIndex_V7(a1, (int *)(a1 + 44), (__int64)&v26, 1);
      if ( v21 == 0xFFFF )
      {
        goto LABEL_21;
      }
      v10 = *(unsigned __int16 *)(a1 + 18);
      v22 = a1 + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)v21 - v10 + *(unsigned int *)(a1 + 44);
      v13 = *(_BYTE *)(v22 + 10);
      v14 = *(_WORD *)(v22 + 4);
      break;
    case 2:
      v8 = 1;
      v15 = ApiSetpSearchForSectionIndex_V7(a1, (int *)(a1 + 56), (__int64)&v26, 0);
      if ( v15 == 0xFFFF )
      {
        goto LABEL_21;
      }
      v16 = a1
          + v15 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64)
          - *(unsigned __int16 *)(a1 + 18)
          + *(unsigned int *)(a1 + 56);
      v17 = *(_BYTE *)(v16 + 6);
      if ( (v17 & 4) != 0 )
      {
        if ( (v17 & 2) != 0 )
        {
          goto LABEL_21;
        }
        v18 = *(_DWORD *)(v16 + 8);
        if ( v18 )
        {
          if ( !ApiSetpIsFeatureEnabled(v18) )
          {
            goto LABEL_21;
          }
        }
      }
      LOWORD(v10) = *(_WORD *)(a1 + 18);
      v19 = *(unsigned int *)(a1 + 44)
          + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v16 + 4)
          - (unsigned __int16)v10;
      v14 = *(_WORD *)(v19 + a1 + 4);
      v20 = (*(_BYTE *)(v19 + a1 + 10) & 2) != 0;
      goto LABEL_18;
    case 3:
      v9 = ApiSetpSearchForSectionIndex_V7(a1, (int *)(a1 + 68), (__int64)&v26, 0);
      if ( v9 == 0xFFFF )
      {
        goto LABEL_21;
      }
      v10 = *(unsigned __int16 *)(a1 + 18);
      v11 = a1 + *(unsigned __int8 *)(a1 + 76) * (unsigned __int64)v9 - v10 + *(unsigned int *)(a1 + 68);
      if ( (*(_BYTE *)(v11 + 10) & 4) != 0 && (unsigned int)WORD4(v27) > *(unsigned __int8 *)(v11 + 9) )
      {
        goto LABEL_21;
      }
      v12 = *(unsigned int *)(a1 + 44)
          + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v11 + 4)
          - v10;
      v13 = *(_BYTE *)(v12 + a1 + 10);
      v14 = *(_WORD *)(v12 + a1 + 4);
      break;
    default:
      goto LABEL_21;
  }
  v20 = (v13 & 2) != 0;
LABEL_18:
  v8 = 1;
  if ( v20 )
  {
    v23 = *(unsigned int *)(a1 + 92) + v14 * (unsigned __int64)*(unsigned __int8 *)(a1 + 100) - (unsigned __int16)v10;
    if ( *(_BYTE *)(v23 + a1 + 10) <= *(_BYTE *)(a1 + 3) )
    {
      *(_QWORD *)(a7 + 8) = a1
                          + *(unsigned int *)(a1 + 36)
                          + (unsigned __int64)*(unsigned int *)(v23 + a1 + 4)
                          - (unsigned __int16)v10;
      v24 = 2 * *(_WORD *)(v23 + a1 + 8);
      *(_WORD *)a7 = v24;
      *(_WORD *)(a7 + 2) = v24;
    }
  }
LABEL_21:
  *a6 = v8;
  return 0LL;
}
