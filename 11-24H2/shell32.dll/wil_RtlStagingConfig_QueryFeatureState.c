/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 *     wil_details_GetCurrentFeatureEnabledState
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  BOOL v7; // ebp
  unsigned int v9; // edi
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v11; // eax
  int v12; // edx
  unsigned int v13; // ecx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v17 = 0LL;
  v7 = a3 == 0;
  v9 = 0;
  v15 = 0LL;
  v16 = 0;
  NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration
    || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlQueryFeatureConfiguration"),
        (g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)NtDllProcedureAddress) != 0) )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))NtDllProcedureAddress)(a2, v7, &v17, &v15);
    v12 = v11;
    if ( !v11 )
    {
      v13 = HIDWORD(v15);
      v9 = 1;
      *(_DWORD *)a1 = (HIDWORD(v15) >> 4) & 3;
      *(_BYTE *)(a1 + 4) = BYTE1(v13) & 0x3F;
      *(_DWORD *)(a1 + 12) = v16;
      *(_DWORD *)(a1 + 8) = (unsigned __int16)v13 >> 14;
      *(_DWORD *)(a1 + 20) = (v13 >> 6) & 1;
LABEL_5:
      *(_DWORD *)(a1 + 16) = (v13 >> 7) & 1;
      goto LABEL_6;
    }
    if ( v11 == 279 )
    {
      v13 = HIDWORD(v15);
      v9 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    v12 = -1073741511;
  }
LABEL_6:
  if ( a4 )
  {
    LOBYTE(v4) = v12 != -2147483614;
    *a4 = v4;
  }
  return v9;
}
