/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_IsEnabledFallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 */

__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  signed __int32 v4; // ebx
  char v5; // cl
  BOOL v6; // r14d
  bool v7; // cf
  bool v8; // zf
  RTL_FEATURE_ID v9; // ecx
  int v10; // edi
  NTSTATUS v11; // edx
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // edi
  int v18; // r8d
  int v19; // esi
  int v20; // eax
  int v21; // r13d
  unsigned int ***v22; // r15
  BOOL v23; // edi
  unsigned int **v24; // rcx
  char v25; // al
  int v26; // eax
  unsigned int v27; // esi
  signed __int32 v28; // eax
  char i; // cl
  signed __int32 v30; // edi
  signed __int32 v31; // eax
  unsigned int v33; // [rsp+20h] [rbp-60h]
  __int64 v34; // [rsp+28h] [rbp-58h]
  __int64 v35; // [rsp+30h] [rbp-50h]
  ULONGLONG ChangeStamp; // [rsp+48h] [rbp-38h] BYREF
  __int128 v39; // [rsp+50h] [rbp-30h]
  __int64 v40; // [rsp+60h] [rbp-20h]
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+68h] [rbp-18h] BYREF

  v33 = 0;
  v3 = a3;
  v4 = a2;
  HIDWORD(v34) = HIDWORD(a2);
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v33 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  }
  v5 = *(_BYTE *)(v3 + 28) - 2;
  v39 = 0LL;
  v6 = 1;
  v7 = v5 == 0;
  v8 = v5 == 1;
  v9 = *(_DWORD *)(v3 + 24);
  ChangeStamp = 0LL;
  v10 = 0;
  v40 = 0LL;
  *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
  FeatureConfiguration.VariantPayload = 0;
  v11 = RtlQueryFeatureConfiguration(
          v9,
          (RTL_FEATURE_CONFIGURATION_TYPE)(!v7 && !v8),
          &ChangeStamp,
          &FeatureConfiguration);
  if ( v11 )
  {
    v13 = 0;
    v14 = 0;
    v8 = v11 == STATUS_BUFFER_ALL_ZEROS;
    v12 = v39;
    if ( v8 )
    {
      v10 = 1;
      v15 = ((*((_DWORD *)&FeatureConfiguration + 1) >> 7) & 1) << 10;
      goto LABEL_9;
    }
  }
  else
  {
    v10 = 1;
    v12 = (*((_DWORD *)&FeatureConfiguration + 1) >> 4) & 3;
    v13 = (*((_DWORD *)&FeatureConfiguration + 1) >> 7) & 1;
    LODWORD(v39) = v12;
    v14 = (*((_DWORD *)&FeatureConfiguration + 1) >> 6) & 1;
  }
  v15 = v13 << 10;
  if ( v14 )
  {
    v16 = 2048;
    goto LABEL_10;
  }
LABEL_9:
  v16 = 0;
LABEL_10:
  v17 = -v10;
  v18 = v16 | v15 | (((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) << 7);
  if ( ((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) != 0 )
  {
    v20 = 0;
    if ( v12 == 2 )
    {
      v20 = 64;
    }
    v19 = v20 | v18;
  }
  else
  {
    v19 = v18 | (*(_BYTE *)(v3 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v19 & 0xC00) == 0xC00 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    if ( (v19 & 0x40) == 0 )
    {
      goto LABEL_36;
    }
  }
  v22 = *(unsigned int ****)(v3 + 32);
  v23 = 1;
  if ( v22 )
  {
    while ( 1 )
    {
      v24 = *v22;
      if ( !*v22 )
      {
        break;
      }
      if ( *((_BYTE *)v24 + 30) || *((_BYTE *)v24 + 29) )
      {
        if ( !*((_BYTE *)v24 + 31) )
        {
          v23 = 0;
          break;
        }
        v23 = 1;
        ++v22;
      }
      else
      {
        v35 = **v24;
        if ( (v35 & 2) != 0 )
        {
          v25 = **v24;
        }
        else
        {
          v25 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v24, v35, v24);
        }
        v23 = (v25 & 1) != 0;
        ++v22;
        if ( (v25 & 1) == 0 )
        {
          break;
        }
      }
    }
  }
  v3 = a3;
  if ( v21 && !v23 )
  {
    v19 &= ~0x400u;
  }
  if ( (v19 & 0x40) != 0 && v23 )
  {
    v26 = 1;
    goto LABEL_37;
  }
LABEL_36:
  v26 = 0;
LABEL_37:
  v27 = v26 | v19 & 0xFFFFFFFE;
  if ( !*(_BYTE *)(v3 + 28) )
  {
    v6 = v33 != 0;
  }
  v28 = v4;
  for ( i = v4; ; i = v28 )
  {
    LODWORD(v34) = v28;
    v30 = v28;
    if ( v6 )
    {
      LODWORD(v34) = v28;
      if ( (i & 2) == 0 )
      {
        v30 = v28 ^ (v28 ^ v27) & 0x9C1 | 0x40002;
        LODWORD(v34) = v30;
      }
    }
    v31 = v30;
    if ( (v4 & 4) == 0 )
    {
      v30 = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)v27) & 0x400 | 4;
      LODWORD(v34) = v31 ^ ((unsigned __int16)v31 ^ (unsigned __int16)v27) & 0x400 | 4;
    }
    v28 = _InterlockedCompareExchange(a1, v30, v4);
    if ( v4 == v28 )
    {
      break;
    }
    v4 = v28;
  }
  if ( (v4 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v33);
  }
  if ( !v6 )
  {
    LODWORD(v34) = v30 ^ (v27 ^ v30) & 0x9C1;
  }
  return v34;
}
