/*
 * XREFs of ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x18013ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x1800C2468 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z.c)
 */

int __fastcall wil::details::WilApiImpl_GetFeatureVariant(
        wil::details *this,
        int a2,
        _DWORD *a3,
        unsigned int *a4,
        int *a5)
{
  bool IsFeatureConfigured; // al
  bool v8; // zf
  int result; // eax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          (wil::details *)&v10,
                          (int)this,
                          (a2 & 0xFFFFFF7F) - 2 <= 1,
                          (a2 & 0x80u) != 0,
                          (__int64)a5);
  *a4 = v11;
  if ( IsFeatureConfigured )
  {
    v8 = DWORD2(v10) == 0;
    *a3 = HIDWORD(v10);
    result = BYTE4(v10);
    if ( !v8 )
      result = BYTE4(v10) | 0x100;
    if ( HIDWORD(v11) )
      return result | 0x80;
  }
  else
  {
    *a3 = 0;
    return 0;
  }
  return result;
}
