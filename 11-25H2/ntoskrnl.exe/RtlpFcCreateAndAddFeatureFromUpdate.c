/*
 * XREFs of RtlpFcCreateAndAddFeatureFromUpdate
 * Callers:
 *     RtlpFcUpdateFeatureConfiguration
 * Callees:
 *     RtlpFcDoesFeatureHaveUniqueState
 *     RtlpFcIsUpdateModifyingOrAddingFeature
 *     RtlpFcUpdateFeature
 */

char __fastcall RtlpFcCreateAndAddFeatureFromUpdate(__int64 a1, _DWORD **a2)
{
  char result; // al
  _DWORD *v4; // r9
  _DWORD *v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // r11

  result = RtlpFcIsUpdateModifyingOrAddingFeature(a1);
  if ( result )
  {
    v5 = *a2;
    *(_OWORD *)v5 = 0LL;
    *v5 = *v4;
    v5[1] = (v5[1] ^ (v4[1] ^ v5[1]) & 0xF) & 0xFFFFFF7F;
    RtlpFcUpdateFeature(v5, (__int64)v4);
    result = RtlpFcDoesFeatureHaveUniqueState(*a2);
    if ( result )
    {
      ++*v7;
      result = v6 + 16;
      *a2 = (_DWORD *)(v6 + 16);
    }
  }
  return result;
}
