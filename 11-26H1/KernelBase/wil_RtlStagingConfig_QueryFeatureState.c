/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState @ 0x1800C264C
 * Callers:
 *     wil_QueryFeatureState @ 0x1800C2564 (wil_QueryFeatureState.c)
 *     ?should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z @ 0x180180000 (-should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, RTL_FEATURE_ID a2, int a3, _DWORD *a4)
{
  NTSTATUS v6; // r9d
  ULONG Flags; // edx
  unsigned int v8; // r8d
  ULONG v9; // ecx
  ULONGLONG v11; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION v12; // [rsp+28h] [rbp-20h] BYREF

  v11 = 0LL;
  *(_QWORD *)&v12.FeatureId = 0LL;
  v12.VariantPayload = 0;
  v6 = RtlQueryFeatureConfiguration(a2, (RTL_FEATURE_CONFIGURATION_TYPE)(a3 == 0), &v11, &v12);
  if ( v6 )
  {
    v8 = 0;
    if ( v6 == 279 )
    {
      v8 = 1;
      *(_DWORD *)(a1 + 16) = (v12.Flags >> 7) & 1;
    }
  }
  else
  {
    Flags = v12.Flags;
    v8 = 1;
    v9 = v12.Flags;
    *(_DWORD *)(a1 + 12) = v12.VariantPayload;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v9 >> 14;
    *(_DWORD *)a1 = (v9 >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(Flags) & 0x3F;
    *(_DWORD *)(a1 + 16) = (Flags >> 7) & 1;
    *(_DWORD *)(a1 + 20) = (Flags >> 6) & 1;
  }
  if ( a4 )
    *a4 = v6 != -2147483614;
  return v8;
}
