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
  signed __int32 v4; // ebx
  char v5; // cl
  BOOL v6; // r14d
  RTL_FEATURE_CONFIGURATION_TYPE v7; // edx
  RTL_FEATURE_ID v8; // ecx
  int v9; // edi
  NTSTATUS v10; // edx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  bool v16; // zf
  int v17; // edi
  int v18; // r15d
  int v19; // ecx
  int v20; // r15d
  BOOL v21; // esi
  int v22; // r13d
  unsigned int v23; // edi
  unsigned int ***v24; // rdi
  unsigned int **v25; // rcx
  char v26; // al
  BOOL v27; // eax
  unsigned int v28; // edi
  volatile signed __int32 *v29; // r9
  signed __int32 v30; // ecx
  signed __int32 v31; // eax
  signed __int32 v32; // ecx
  signed __int32 v33; // eax
  signed __int32 v34; // esi
  unsigned int v36; // [rsp+20h] [rbp-60h]
  __int64 v37; // [rsp+28h] [rbp-58h]
  __int64 v38; // [rsp+30h] [rbp-50h]
  ULONGLONG ChangeStamp; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v41; // [rsp+48h] [rbp-38h]
  __int128 v42; // [rsp+50h] [rbp-30h]
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+68h] [rbp-18h] BYREF

  v4 = a2;
  v41 = a1;
  v36 = 0;
  HIDWORD(v37) = HIDWORD(a2);
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v36 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  }
  v5 = *(_BYTE *)(a3 + 28);
  v6 = 1;
  v7 = v5 != 3 && v5 != 2;
  v8 = *(_DWORD *)(a3 + 24);
  ChangeStamp = 0LL;
  v42 = 0LL;
  *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
  v9 = 0;
  FeatureConfiguration.VariantPayload = 0;
  v10 = RtlQueryFeatureConfiguration(v8, v7, &ChangeStamp, &FeatureConfiguration);
  if ( v10 )
  {
    v12 = 0;
    v13 = 0;
    v16 = v10 == STATUS_BUFFER_ALL_ZEROS;
    v11 = v42;
    if ( v16 )
    {
      v9 = 1;
      v14 = 8 * (*((_BYTE *)&FeatureConfiguration + 4) & 0x80);
      goto LABEL_13;
    }
  }
  else
  {
    v9 = 1;
    v11 = (*((_DWORD *)&FeatureConfiguration + 1) >> 4) & 3;
    v12 = (*((_DWORD *)&FeatureConfiguration + 1) >> 7) & 1;
    v13 = (*((_DWORD *)&FeatureConfiguration + 1) >> 6) & 1;
  }
  v14 = v12 << 10;
  if ( v13 )
  {
    v15 = 2048;
    goto LABEL_14;
  }
LABEL_13:
  v15 = 0;
LABEL_14:
  v17 = -v9;
  v18 = v14 | v15 | (((unsigned __int8)v11 & (unsigned __int8)-(v17 != 0) & 3) << 7);
  if ( ((unsigned __int8)v11 & (unsigned __int8)-(v17 != 0) & 3) != 0 )
  {
    v19 = 0;
    if ( v11 == 2 )
    {
      v19 = 64;
    }
  }
  else
  {
    v19 = *(_BYTE *)(a3 + 31) != 0 ? 0x40 : 0;
  }
  v20 = v19 | v18;
  v21 = 0;
  if ( (v20 & 0xC00) == 0xC00 )
  {
    v22 = 1;
  }
  else
  {
    v22 = 0;
    v23 = v20;
    if ( (v20 & 0x40) == 0 )
    {
      goto LABEL_36;
    }
  }
  v21 = 1;
  v24 = *(unsigned int ****)(a3 + 32);
  if ( v24 )
  {
    while ( 1 )
    {
      v25 = *v24;
      if ( !*v24 )
      {
        break;
      }
      if ( *((_BYTE *)v25 + 30) || *((_BYTE *)v25 + 29) )
      {
        if ( !*((_BYTE *)v25 + 31) )
        {
          v21 = 0;
          break;
        }
        v21 = 1;
        ++v24;
      }
      else
      {
        v38 = **v25;
        if ( (v38 & 2) != 0 )
        {
          v26 = **v25;
        }
        else
        {
          v26 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v25, v38, v25);
        }
        v21 = (v26 & 1) != 0;
        ++v24;
        if ( (v26 & 1) == 0 )
        {
          break;
        }
      }
    }
  }
  v23 = v20;
  if ( v22 && !v21 )
  {
    v23 = v20 & 0xFFFFFBFF;
  }
LABEL_36:
  v27 = (v23 & 0x40) != 0 && v21;
  v28 = v27 | v23 & 0xFFFFFFFE;
  if ( !*(_BYTE *)(a3 + 28) )
  {
    v6 = v36 != 0;
  }
  v29 = v41;
  v30 = v4;
  LOBYTE(v31) = v4;
  while ( 1 )
  {
    v32 = v30 | 0x40000;
    LODWORD(v37) = v32;
    if ( v6 && (v31 & 2) == 0 )
    {
      v32 = (v32 ^ v28) & 0x9C1 ^ v32 | 2;
      LODWORD(v37) = v32;
    }
    v33 = v32;
    if ( (v4 & 4) == 0 )
    {
      v32 = v32 ^ ((unsigned __int16)v32 ^ (unsigned __int16)v28) & 0x400 | 4;
      LODWORD(v37) = v33 ^ ((unsigned __int16)v33 ^ (unsigned __int16)v28) & 0x400 | 4;
    }
    v34 = v32;
    v31 = _InterlockedCompareExchange(v29, v32, v4);
    v30 = v31;
    if ( v4 == v31 )
    {
      break;
    }
    v4 = v31;
  }
  if ( (v4 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(v29, *(unsigned __int8 *)(a3 + 28), v36);
  }
  if ( !v6 )
  {
    LODWORD(v37) = v34 ^ (v34 ^ v28) & 0x9C1;
  }
  return v37;
}
