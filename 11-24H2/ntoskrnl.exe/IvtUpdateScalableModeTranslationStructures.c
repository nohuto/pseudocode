/*
 * XREFs of IvtUpdateScalableModeTranslationStructures
 * Callers:
 *     IvtUpdateTranslationStructures
 * Callees:
 *     IvtGetBlockedDomain
 *     IvtGetPasidGranularTranslationType
 *     IvtUpdateScalableModeContextEntry
 *     IvtUpdateScalableModePasidTablesForPasid
 */

__int64 __fastcall IvtUpdateScalableModeTranslationStructures(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  char v8; // bl
  int *v9; // rsi
  __int64 v11; // rbp
  __int64 BlockedDomain; // rcx
  int v14; // ecx
  int PasidGranularTranslationType; // eax
  __int16 v16; // cx
  __int64 v17; // r8
  __int64 v18; // r10
  int v20; // [rsp+28h] [rbp-40h]
  int v21; // [rsp+30h] [rbp-38h]
  unsigned __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  v9 = *(int **)(a2 + 56);
  v11 = *(_QWORD *)(a2 + 64);
  v22 = 0LL;
  BlockedDomain = 0LL;
  if ( a6 )
  {
    v14 = *(_DWORD *)(a6 + 4);
    if ( v14 == 1 )
    {
      v8 = 1;
      BlockedDomain = IvtGetBlockedDomain(a1, v9, &v22);
    }
    else
    {
      if ( v14 )
      {
        v8 = 1;
      }
      else if ( *(_BYTE *)(a1 + 319) )
      {
        v8 = 1;
        BlockedDomain = *(unsigned int *)(a1 + 264);
        goto LABEL_7;
      }
      BlockedDomain = *(unsigned int *)(a6 + 48);
    }
  }
LABEL_7:
  PasidGranularTranslationType = IvtGetPasidGranularTranslationType(BlockedDomain, 0, v8);
  IvtUpdateScalableModePasidTablesForPasid(a1, v11, v17, PasidGranularTranslationType, v16, v18);
  return IvtUpdateScalableModeContextEntry(a1, v9, v11, 0, a4, v20, v21, a7, a8);
}
