/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8)
{
  int v9; // esi
  int v12; // edx
  signed __int32 v13; // eax
  signed __int32 v14; // ecx
  char v15; // r9
  signed __int32 v16; // ett
  int v17; // edi
  signed __int32 v19; // eax
  unsigned int v20; // ecx
  char v21; // di
  int v22; // r8d
  int v23; // r9d
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  signed __int32 v26; // ett
  __int64 v27; // rdx
  unsigned int v28; // edx
  unsigned __int32 v29; // eax
  unsigned __int32 v30; // ett
  char *v31[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v32; // [rsp+30h] [rbp-28h]

  v32 = 0LL;
  v9 = a3;
  *(_OWORD *)v31 = 0LL;
  if ( a5 == 7 )
  {
LABEL_2:
    v12 = 0;
    switch ( a5 )
    {
      case 2u:
        v12 = 2;
        break;
      case 3u:
        v12 = 8;
        break;
      case 6u:
        v12 = 4;
        break;
      case 7u:
        v12 = 16;
        break;
    }
    v13 = *a1;
    do
    {
      v14 = v13 | v12;
      v15 = v13;
      LODWORD(v32) = (v13 | v12) == v13;
      if ( (v13 | v12) != v13 )
      {
        v14 = v13 | v12 | 1;
      }
      v16 = v13;
      v13 = _InterlockedCompareExchange(a1, v14, v13);
    }
    while ( v16 != v13 );
    v17 = (v14 & 1) != 0 && (v15 & 1) == 0;
  }
  else
  {
    switch ( a5 )
    {
      case 0u:
      case 4u:
        v19 = *a1;
        do
        {
          HIDWORD(v31[0]) = 0;
          v20 = v19 | 1;
          v21 = v19;
          if ( (((v19 | 1u) >> 14) & 1) != (a5 == 4) )
          {
            if ( ((v20 >> 5) & 0x1FF) != 0 )
            {
              v22 = 0;
              HIDWORD(v31[0]) = (v20 >> 5) & 0x1FF;
              if ( !a5 )
              {
                v22 = 4;
              }
              v20 = v19 & 0xFFFFC01E | 1;
              LODWORD(v31[1]) = v22;
            }
            v23 = 0;
            if ( a5 == 4 )
            {
              v23 = 0x4000;
            }
            v20 = v20 & 0xFFFFBFFF | v23;
          }
          v24 = (v20 >> 5) & 0x1FF;
          v25 = v24 + 1;
          if ( v24 + 1 > 0x1FF || v25 < v24 )
          {
            LOWORD(v25) = 1;
            LODWORD(v31[1]) = a5;
            HIDWORD(v31[0]) = (v20 >> 5) & 0x1FF;
          }
          v26 = v19;
          v19 = _InterlockedCompareExchange(
                  a1,
                  ((unsigned __int16)v20 ^ (unsigned __int16)(32 * v25)) & 0x3FE0 ^ v20,
                  v19);
        }
        while ( v26 != v19 );
        LODWORD(v32) = 0;
        v17 = (v21 & 1) == 0;
        break;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a3, v31);
        v17 = (int)v31[0];
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v28 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
        {
          goto LABEL_58;
        }
        v29 = *((_DWORD *)a1 + 1);
        do
        {
          if ( (v29 & 0x10) == 0 || (LODWORD(v32) = 1, ((v29 >> 5) & 0x3F) != v28) )
          {
            LODWORD(v32) = 0;
          }
          v30 = v29;
          v29 = _InterlockedCompareExchange(
                  a1 + 1,
                  v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v28)) & 0x7E0 | 0x10,
                  v29);
        }
        while ( v30 != v29 );
        if ( (_DWORD)v32 )
        {
          v17 = (int)v31[0];
        }
        else
        {
LABEL_58:
          v17 = (int)v31[0];
          LODWORD(v31[1]) = a5;
          HIDWORD(v31[0]) = 1;
        }
        break;
    }
  }
  if ( g_wil_details_RecordSRUMFeatureUsage && (a5 - 100 <= 0x31 || !a5) )
  {
    g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL);
  }
  if ( v17 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      a2,
      (struct wil_details_FeatureReportingCache *)a1);
  }
  if ( HIDWORD(v31[0]) )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, LODWORD(v31[1]), HIDWORD(v31[0]));
  }
  if ( !(_DWORD)v32 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( v9 )
  {
    v27 = a5;
    LODWORD(v27) = a5 | 0x80000000;
    if ( !a4 )
    {
      v27 = a5;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v27, 0LL);
  }
  if ( (_DWORD)v32 )
  {
    return 0LL;
  }
  if ( g_wil_details_realtimeFeatureUsageHook )
  {
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  }
  return 1LL;
}
