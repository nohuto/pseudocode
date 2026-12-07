/*
 * XREFs of ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 *     ?UpdateKeyframeAnimations@CAnimationController@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1005223224@@@details@wil@@QEAA_NXZ
 *     ?GetTargetResource@?$CWeakReference@VCAnimation@@@@QEBAPEAVCAnimation@@XZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProgress@CKeyframeAnimation@@AEAAXM@Z
 */

__int64 __fastcall CKeyframeAnimation::SetProperty(__int64 a1, int a2, __int64 a3, float *a4)
{
  __m128 v4; // xmm2
  CComposition *v6; // rcx
  __int64 TargetResource; // rax
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  __int64 v14; // r8
  char v15; // cl
  char v16; // al
  __m128i v17; // xmm3
  int v18; // ecx
  __m128 v19; // rt1
  __int64 v20; // rdx
  int *v21; // rcx
  int v22; // edx
  float v23; // xmm3_4
  __int64 v24; // r8
  __m128i v25; // xmm0
  int v26; // r10d
  int v27; // ecx
  __m128 v28; // rt1
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  int *v32; // rcx
  int v33; // edx
  _DWORD v34[6]; // [rsp+30h] [rbp-18h] BYREF
  float v35; // [rsp+60h] [rbp+18h] BYREF

  if ( (_DWORD)a3 == 18 )
  {
    switch ( a2 )
    {
      case 23:
        *(float *)(a1 + 520) = fminf(fmaxf(*a4, 0.0), 1.0);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1005223224>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1005223224>::GetImpl'::`2'::impl) )
        {
          v6 = *(CComposition **)(a1 + 416);
          if ( v6 )
          {
            TargetResource = CWeakReference<CAnimation>::GetTargetResource(v6);
            if ( TargetResource )
            {
              if ( *(_BYTE *)(TargetResource + 294) && *(_DWORD *)(a1 + 524) )
              {
                if ( !*(_QWORD *)(a1 + 352) )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x30Au, 0LL);
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x863u, 0LL);
                  return 2147500037LL;
                }
LABEL_11:
                v9 = *(_QWORD *)(a1 + 24);
                *(_DWORD *)(a1 + 528) = 0;
                v10 = *(_QWORD *)(v9 + 864);
                result = 0LL;
                *(_BYTE *)(v10 + 440) |= 2u;
                return result;
              }
            }
          }
        }
        else if ( *(_BYTE *)(*(_QWORD *)(a1 + 408) + 294LL) && *(_DWORD *)(a1 + 524) )
        {
          if ( !*(_QWORD *)(a1 + 352) )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x30Au, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x86Cu, 0LL);
            return 2147500037LL;
          }
          goto LABEL_11;
        }
        return 0LL;
      case 30:
        v11 = *a4;
        if ( *(float *)(a1 + 488) != *a4 )
        {
          if ( v11 != 0.0 )
          {
            if ( v11 >= 0.0 )
            {
              v12 = fmaxf(v11, 0.0625);
              v13 = FLOAT_16_0;
            }
            else
            {
              v12 = fmaxf(v11, -16.0);
              v13 = FLOAT_N0_0625;
            }
            v11 = fminf(v13, v12);
          }
          v14 = *(_QWORD *)(a1 + 352);
          *(float *)(a1 + 488) = v11;
          v15 = 16;
          v16 = *(_BYTE *)(v14 + 140);
          if ( v11 >= 0.0 )
          {
            v15 = 0;
          }
          *(_BYTE *)(v14 + 96) = v11 < 0.0;
          *(_BYTE *)(v14 + 140) = v16 & 0xEF | v15;
          CResource::InvalidateAnimationSources((CResource *)a1, 30);
          return 0LL;
        }
        return 0LL;
      case 32:
        CKeyframeAnimation::SetProgress((CKeyframeAnimation *)a1, *a4);
        return 0LL;
    }
    goto LABEL_60;
  }
  if ( (_DWORD)a3 != 42 )
  {
LABEL_60:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x8A6u, 0LL);
    return 2147942487LL;
  }
  if ( a2 != 15 )
  {
    if ( a2 == 29 )
    {
      v23 = *a4;
      if ( *a4 >= 1.0 )
      {
        v24 = *(_QWORD *)(a1 + 352);
        v25 = 0LL;
        v26 = *(_DWORD *)(v24 + 112);
        if ( v26 > 0 )
        {
          v25 = 0LL;
          *(float *)v25.m128i_i32 = (float)*(int *)(*(_QWORD *)(v24 + 104) + 24LL * (unsigned int)(v26 - 1)) / 1000.0;
        }
        *(float *)v25.m128i_i32 = *(float *)v25.m128i_i32 * 1000.0;
        if ( (_mm_cvtsi128_si32(v25) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v4.m128_f32[0] = (float)(int)*(float *)v25.m128i_i32 - *(float *)v25.m128i_i32;
          v28.m128_f32[0] = FLOAT_N0_5;
          v27 = (int)*(float *)v25.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, v28));
        }
        else
        {
          v35 = *(float *)v25.m128i_i32 + 6291456.25;
          v27 = (int)(LODWORD(v35) << 10) >> 11;
        }
        v29 = 0LL;
        if ( v26 > 0 )
        {
          do
          {
            v30 = (unsigned int)v29;
            v29 = (unsigned int)(v29 + 1);
            *(_DWORD *)(*(_QWORD *)(v24 + 104) + 24 * v30) = (int)(float)((float)*(int *)(*(_QWORD *)(v24 + 104)
                                                                                        + 24 * v30)
                                                                        * (float)(v23 / (float)v27));
            *(_BYTE *)(v24 + 140) |= 4u;
            v24 = *(_QWORD *)(a1 + 352);
          }
          while ( (int)v29 < *(_DWORD *)(v24 + 112) );
        }
        v31 = *(_QWORD *)(a1 + 312);
        if ( (*(_DWORD *)(v31 + 4) & 0x40000000) != 0
          && (unsigned int)dword_18044AD80 > 4
          && (byte_18044AD90 & 4) != 0
          && (qword_18044AD98 & 4) == qword_18044AD98 )
        {
          v32 = (int *)(v31 + 12);
          v35 = v23;
          v33 = *(_DWORD *)(v31 + 12);
          if ( (v33 & 0x7F000000) != 0x2000000 )
          {
            do
            {
              v32 = (int *)((char *)v32 + (v33 & 0xFFFFFF) + 4);
              v33 = *v32;
            }
            while ( (*v32 & 0x7F000000) != 0x2000000 );
          }
          v34[0] = v32[1];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_18044AD80,
            byte_18041A009,
            v24,
            v29,
            (__int64)v34,
            (__int64)&v35);
        }
      }
      return 0LL;
    }
    goto LABEL_60;
  }
  v17 = (__m128i)*(unsigned int *)a4;
  if ( *(float *)v17.m128i_i32 <= 0.0 )
  {
    return 0LL;
  }
  if ( (_mm_cvtsi128_si32(v17) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v4.m128_f32[0] = (float)(int)*(float *)v17.m128i_i32 - *(float *)v17.m128i_i32;
    v19.m128_f32[0] = FLOAT_N0_5;
    v18 = (int)*(float *)v17.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, v19));
  }
  else
  {
    v35 = *(float *)v17.m128i_i32 + 6291456.25;
    v18 = (int)(LODWORD(v35) << 10) >> 11;
  }
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xD26u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x876u, 0LL);
    return 2147942487LL;
  }
  *(_DWORD *)(a1 + 448) = v18;
  *(_DWORD *)(a1 + 452) = 0;
  v20 = *(_QWORD *)(a1 + 312);
  if ( (*(_DWORD *)(v20 + 4) & 0x40000000) == 0
    || (unsigned int)dword_18044AD80 <= 4
    || (byte_18044AD90 & 4) == 0
    || (qword_18044AD98 & 4) != qword_18044AD98 )
  {
    return 0LL;
  }
  v21 = (int *)(v20 + 12);
  v35 = *(float *)v17.m128i_i32;
  v22 = *(_DWORD *)(v20 + 12);
  if ( (v22 & 0x7F000000) != 0x2000000 )
  {
    do
    {
      v21 = (int *)((char *)v21 + (v22 & 0xFFFFFF) + 4);
      v22 = *v21;
    }
    while ( (*v21 & 0x7F000000) != 0x2000000 );
  }
  v34[0] = v21[1];
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
    (__int64)&dword_18044AD80,
    byte_18041A0AC,
    a3,
    (__int64)a4,
    (__int64)v34,
    (__int64)&v35);
  return 0LL;
}
