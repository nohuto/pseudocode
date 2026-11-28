/*
 * XREFs of wil_QueryFeatureState @ 0x1800C2564
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x1800C2468 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800CB0AC (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800C264C (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_details_HasTestState @ 0x180127924 (wil_details_HasTestState.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int FeatureState; // edi
  int v10; // eax
  char v11; // al
  int v12; // ecx
  int v13; // edx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-38h]

  if ( a5 )
    *a5 = 0;
  *a6 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState();
  if ( g_wil_details_testStates )
  {
    v14 = 0LL;
    v15 = 0LL;
    if ( (unsigned int)wil_details_HasTestState(a2, 0LL, &v14) )
    {
      v10 = DWORD2(v14);
      if ( !FeatureState )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      *(_DWORD *)a1 = v10;
      *a6 = 0;
    }
    v14 = 0LL;
    v15 = 0LL;
    if ( (unsigned int)wil_details_HasTestState(a2, 1LL, &v14) )
    {
      v11 = BYTE12(v14);
      v12 = v15;
      v13 = DWORD1(v15);
      if ( !FeatureState )
      {
        *(_OWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      *(_BYTE *)(a1 + 4) = v11;
      *(_DWORD *)(a1 + 12) = v12;
      *(_DWORD *)(a1 + 8) = v13;
      *a6 = 0;
    }
  }
  return FeatureState;
}
