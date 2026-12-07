/*
 * XREFs of CmFcInitSystem0
 * Callers:
 *     CmInitBootFeatureConfigurations
 * Callees:
 *     CmFcManagerInitialize
 *     CmFcManagerStartBootPhase
 *     wil_details_EvaluateFeatureDependencies
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 */

char __fastcall CmFcInitSystem0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+40h] [rbp-38h]
  _QWORD v12[3]; // [rsp+60h] [rbp-18h] BYREF

  CmFcManagerInitialize();
  v2 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(v2 + 3960);
  v4 = (__int64 *)(v2 + 3600);
  v12[0] = v2 + 3600;
  v12[1] = v3;
  wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers((__int64)v12);
  wil_details_EvaluateFeatureDependencies();
  v6 = 0LL;
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 40);
    v8 = *(_QWORD *)(v3 + 32);
    LOBYTE(v5) = *(_BYTE *)(v3 + 24);
    v6 = *(_QWORD *)(v3 + 8);
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    LOBYTE(v5) = 0;
  }
  return CmFcManagerStartBootPhase(v5, *v4, v4[1], v4[2], v4[3], v4[4], v10, v6, v11, v5, v8, v7);
}
