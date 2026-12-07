/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v4 = 0;
  if ( wil::details::IsFeatureConfigured(
         (wil::details *)&v6,
         (unsigned int)this,
         (a2 & 0xFFFFFF7F) - 2 <= 1,
         (a2 & 0x80u) != 0,
         a3) )
  {
    v4 = v6;
  }
  if ( (_DWORD)v7 )
  {
    v4 |= 0x80u;
  }
  if ( HIDWORD(v7) )
  {
    v4 |= 0x40u;
  }
  return v4;
}
