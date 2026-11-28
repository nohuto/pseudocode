/*
 * XREFs of ?should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z @ 0x180180000
 * Callers:
 *     <none>
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800C264C (wil_RtlStagingConfig_QueryFeatureState.c)
 */

bool __fastcall fc::details::should_load_experiment(fc::details *this, const struct fc::experiment *a2)
{
  RTL_FEATURE_ID v2; // edi
  bool v4; // zf
  bool v5; // bl
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)this & 0xFFFFFFF;
  v4 = *((_BYTE *)this + 4) == 0;
  v7 = 0LL;
  v5 = !v4;
  v8 = 0LL;
  if ( !(unsigned int)wil_RtlStagingConfig_QueryFeatureState((__int64)&v7, v2, 0, 0LL) )
    goto LABEL_6;
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 2 )
    {
      v5 = 1;
      goto LABEL_7;
    }
    v5 = 0;
LABEL_6:
    if ( (_DWORD)v7 == 1 )
      return v5;
  }
LABEL_7:
  if ( v2 != *(_DWORD *)this
    && (unsigned int)wil_RtlStagingConfig_QueryFeatureState((__int64)&v7, *(_DWORD *)this, 0, 0LL)
    && (_DWORD)v7 )
  {
    return (_DWORD)v7 == 2;
  }
  return v5;
}
