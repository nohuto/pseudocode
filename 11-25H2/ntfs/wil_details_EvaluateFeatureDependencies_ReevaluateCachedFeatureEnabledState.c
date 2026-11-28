/*
 * XREFs of wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState @ 0x140281840
 * Callers:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x140277DC0 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState @ 0x140277DC0 (wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        unsigned __int32 a2,
        __int64 a3)
{
  int v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  __int64 *v7; // r14
  BOOL v8; // ebp
  __int64 v9; // rax
  signed __int32 v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  signed __int32 v13; // eax
  char CachedFeatureEnabledState; // al
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 >> 6) & 1;
  v5 = a2;
  v6 = 1;
  if ( (a2 & 0xC00) == 0xC00 || (v8 = 0, v4) )
  {
    v7 = *(__int64 **)(a3 + 32);
    v8 = (a2 & 0xC00) == 3072;
    if ( v7 )
    {
      while ( 1 )
      {
        v9 = *v7;
        if ( !*v7 )
          break;
        if ( *(_BYTE *)(v9 + 30) || *(_BYTE *)(v9 + 29) )
        {
          if ( !*(_BYTE *)(v9 + 31) )
          {
            v6 = 0;
            break;
          }
          v6 = 1;
          ++v7;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v7);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v7;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v10 = v5;
  while ( 1 )
  {
    v11 = v4 | v10 & 0xFFFFFFFE;
    if ( v8 && !v6 )
      v11 &= ~0x400u;
    v12 = v11 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v12 = v11;
    v13 = _InterlockedCompareExchange(a1, v12 & 0xFFFFFDFF, v5);
    v10 = v13;
    if ( v5 == v13 )
      break;
    v5 = v13;
  }
  LODWORD(v16) = v12 & 0xFFFFFDFF;
  return v16;
}
