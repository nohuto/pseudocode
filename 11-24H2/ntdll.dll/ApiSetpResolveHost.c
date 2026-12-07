/*
 * XREFs of ApiSetpResolveHost
 * Callers:
 *     ApiSetResolveToHost
 *     ApiSetResolveToHostA_V7
 *     LdrpLoadDependentModuleInternal
 *     LdrpPreprocessDllName
 *     LdrpSnapKernelBaseExtensions
 * Callees:
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpIsFeatureEnabled
 *     ApiSetpSearchForHostOverrideIndex_V7
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetpResolveHost(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        char a4,
        __int64 a5,
        char *a6,
        __int64 a7)
{
  char v8; // bp
  unsigned __int16 v9; // ax
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int16 v13; // r10
  char v14; // al
  unsigned __int16 v15; // r11
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  unsigned __int64 v18; // rsi
  char v19; // al
  int v20; // ecx
  unsigned __int64 v21; // rdx
  bool v22; // al
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rdx
  __int16 v26; // ax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int128 v31; // [rsp+30h] [rbp-48h] BYREF
  __int128 v32; // [rsp+40h] [rbp-38h]
  __int64 v33; // [rsp+50h] [rbp-28h]

  v33 = 0LL;
  v8 = 0;
  *(_OWORD *)a7 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !ApiSetpGetContractKeyInfo(a2, a3, a4, (__int64)&v31) )
  {
    goto LABEL_24;
  }
  switch ( HIDWORD(v31) )
  {
    case 1:
      v23 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 44), (__int64)&v31, 1);
      if ( v23 == 0xFFFF )
      {
        goto LABEL_24;
      }
      LOWORD(v10) = *(_WORD *)(a1 + 18);
      v24 = a1
          + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)v23
          - (unsigned __int16)v10
          + *(unsigned int *)(a1 + 44);
      v13 = *(_WORD *)(v24 + 8);
      v14 = *(_BYTE *)(v24 + 10);
      v15 = *(_WORD *)(v24 + 4);
      v16 = *(_WORD *)(v24 + 6);
      break;
    case 2:
      v8 = 1;
      v17 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 56), (__int64)&v31, 0);
      if ( v17 == 0xFFFF )
      {
        goto LABEL_24;
      }
      v18 = a1
          + v17 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64)
          - *(unsigned __int16 *)(a1 + 18)
          + *(unsigned int *)(a1 + 56);
      v19 = *(_BYTE *)(v18 + 6);
      if ( (v19 & 4) != 0 )
      {
        if ( (v19 & 2) != 0 )
        {
          goto LABEL_24;
        }
        v20 = *(_DWORD *)(v18 + 8);
        if ( v20 )
        {
          if ( !ApiSetpIsFeatureEnabled(v20) )
          {
            goto LABEL_24;
          }
        }
      }
      LOWORD(v10) = *(_WORD *)(a1 + 18);
      v21 = a1
          + *(unsigned int *)(a1 + 44)
          + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v18 + 4)
          - (unsigned __int16)v10;
      v13 = *(_WORD *)(v21 + 8);
      v15 = *(_WORD *)(v21 + 4);
      v16 = *(_WORD *)(v21 + 6);
      v22 = (*(_BYTE *)(v21 + 10) & 2) != 0;
      goto LABEL_18;
    case 3:
      v9 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 68), (__int64)&v31, 0);
      if ( v9 == 0xFFFF )
      {
        goto LABEL_24;
      }
      v10 = *(unsigned __int16 *)(a1 + 18);
      v11 = a1 + *(unsigned __int8 *)(a1 + 76) * (unsigned __int64)v9 - v10 + *(unsigned int *)(a1 + 68);
      if ( (*(_BYTE *)(v11 + 10) & 4) != 0 && (unsigned int)WORD4(v32) > *(unsigned __int8 *)(v11 + 9) )
      {
        goto LABEL_24;
      }
      v12 = a1
          + *(unsigned int *)(a1 + 44)
          + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v11 + 4)
          - v10;
      v13 = *(_WORD *)(v12 + 8);
      v14 = *(_BYTE *)(v12 + 10);
      v15 = *(_WORD *)(v12 + 4);
      v16 = *(_WORD *)(v12 + 6);
      break;
    default:
      goto LABEL_24;
  }
  v22 = (v14 & 2) != 0;
LABEL_18:
  v8 = 1;
  if ( v22 )
  {
    v25 = *(unsigned int *)(a1 + 92) + v15 * (unsigned __int64)*(unsigned __int8 *)(a1 + 100) - (unsigned __int16)v10;
    if ( *(_BYTE *)(v25 + a1 + 10) <= *(_BYTE *)(a1 + 3) )
    {
      *(_QWORD *)(a7 + 8) = a1
                          + *(unsigned int *)(v25 + a1 + 4)
                          - (unsigned __int64)(unsigned __int16)v10
                          + *(unsigned int *)(a1 + 36);
      v26 = 2 * *(_WORD *)(v25 + a1 + 8);
      *(_WORD *)a7 = v26;
      *(_WORD *)(a7 + 2) = v26;
      if ( a5 )
      {
        if ( v13 )
        {
          v27 = ApiSetpSearchForHostOverrideIndex_V7(a1, v16, v13, *(const WCHAR **)(a5 + 8), *(_WORD *)a5 >> 1);
          if ( v27 != 0xFFFF )
          {
            v28 = *(unsigned __int16 *)(a1 + 18);
            v29 = *(unsigned int *)(a1 + 104) + v27 * (unsigned __int64)*(unsigned __int16 *)(a1 + 114) - v28;
            *(_QWORD *)(a7 + 8) = a1 + *(unsigned int *)(v29 + a1 + 8) - v28 + *(unsigned int *)(a1 + 36);
            *(_WORD *)(a7 + 2) = 2 * *(_WORD *)(v29 + a1 + 14);
            *(_WORD *)a7 = 2 * *(_WORD *)(v29 + a1 + 14);
          }
        }
      }
    }
  }
LABEL_24:
  *a6 = v8;
  return 0LL;
}
