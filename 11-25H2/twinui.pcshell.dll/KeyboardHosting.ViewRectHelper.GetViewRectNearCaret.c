/*
 * XREFs of ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@444444444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetAvoidanceRect@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@URect@Foundation@Windows@@0@Z
 *     ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
        __int128 *a1,
        __int128 *a2,
        float *a3,
        float *a4,
        char a5,
        __int64 a6,
        bool *a7,
        char *a8)
{
  const struct Windows::Foundation::Rect *v12; // rdx
  const struct _tlgProvider_t *v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  char *v16; // rax
  float v17; // xmm1_4
  float v18; // xmm0_4
  int v19; // eax
  float v20; // xmm1_4
  struct tagRECT v21; // xmm1
  char v22; // r12
  __m128i v23; // xmm6
  bool IsRectNull; // al
  const struct Windows::Foundation::Rect *v25; // rdx
  LONG v26; // eax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  struct tagRECT *RelativePosition; // rax
  float v33; // xmm3_4
  unsigned __int64 v34; // rdx
  int v35; // ecx
  int v36; // r8d
  float v37; // xmm4_4
  float v38; // xmm3_4
  unsigned __int64 v39; // rdx
  float v40; // xmm2_4
  float v41; // xmm1_4
  bool v42; // cc
  float v43; // xmm2_4
  bool *v44; // rbx
  char *v45; // rdi
  float v46; // xmm0_4
  float v47; // xmm1_4
  const struct Windows::Foundation::Rect *v48; // rdx
  float v49; // xmm4_4
  float v50; // xmm1_4
  float v51; // xmm0_4
  const struct _tlgProvider_t *v52; // r8
  __int64 v53; // r9
  char v54; // cl
  char v56; // [rsp+B0h] [rbp-80h] BYREF
  char v57[3]; // [rsp+B1h] [rbp-7Fh] BYREF
  float v58; // [rsp+B4h] [rbp-7Ch] BYREF
  int v59; // [rsp+B8h] [rbp-78h] BYREF
  int v60; // [rsp+BCh] [rbp-74h] BYREF
  struct tagRECT v61; // [rsp+C0h] [rbp-70h] BYREF
  int v62; // [rsp+D0h] [rbp-60h] BYREF
  int v63; // [rsp+D4h] [rbp-5Ch] BYREF
  int v64; // [rsp+D8h] [rbp-58h] BYREF
  float v65; // [rsp+DCh] [rbp-54h] BYREF
  int v66; // [rsp+E0h] [rbp-50h] BYREF
  int v67; // [rsp+E4h] [rbp-4Ch] BYREF
  int v68; // [rsp+E8h] [rbp-48h] BYREF
  float v69; // [rsp+ECh] [rbp-44h] BYREF
  int v70; // [rsp+F0h] [rbp-40h] BYREF
  int v71; // [rsp+F4h] [rbp-3Ch] BYREF
  int v72; // [rsp+F8h] [rbp-38h] BYREF
  char *v73; // [rsp+100h] [rbp-30h]
  bool *v74; // [rsp+108h] [rbp-28h]
  __int128 v75; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v76[4]; // [rsp+120h] [rbp-10h] BYREF
  __int64 v77; // [rsp+160h] [rbp+30h]
  __m128i v78; // [rsp+170h] [rbp+40h] BYREF

  v74 = a7;
  v73 = a8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u )
    {
      v15 = *((_DWORD *)a4 + 3);
      v67 = *((_DWORD *)a3 + 2);
      v68 = *((_DWORD *)a3 + 1);
      v69 = *a3;
      v70 = *((_DWORD *)a2 + 3);
      v71 = *((_DWORD *)a2 + 2);
      v72 = *((_DWORD *)a2 + 1);
      v58 = *(float *)a2;
      v59 = *((_DWORD *)a1 + 1);
      v60 = *((_DWORD *)a1 + 2);
      v61.left = *((_DWORD *)a1 + 6);
      v78.m128i_i64[0] = (__int64)"ViewRectHelper::GetViewRectNearCaret - Entry";
      v62 = v15;
      v63 = *((_DWORD *)a4 + 2);
      v64 = *((_DWORD *)a4 + 1);
      v65 = *a4;
      v66 = *((_DWORD *)a3 + 3);
      v56 = a5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_18088836F,
        (__int64)v13,
        v14,
        (const wchar_t **)&v78,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v56,
        (__int64)&v58,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62);
    }
  }
  v16 = v73;
  *(_OWORD *)a6 = 0LL;
  *a7 = 0;
  *v16 = 0;
  if ( a5 )
  {
    v17 = a4[1];
    v18 = *a4 + a4[2];
    v78.m128i_i32[0] = (int)*a4;
    v19 = (int)v17;
    v20 = v17 + a4[3];
    v78.m128i_i32[1] = v19;
    v78.m128i_i32[2] = (int)v18;
    v78.m128i_i32[3] = (int)v20;
  }
  else
  {
    v21 = *(struct tagRECT *)a3;
    v78 = *(__m128i *)a4;
    v61 = v21;
    v78 = *(__m128i *)KeyboardHosting::ViewRectHelper::GetAvoidanceRect((__int64)&v75, (__int64)&v61, (__int64)&v78);
  }
  v22 = 1;
  v23 = v78;
  LOBYTE(v12) = !v78.m128i_i64[0] && !_mm_srli_si128(v78, 8).m128i_u64[0];
  IsRectNull = KeyboardHosting::IsRectNull((KeyboardHosting *)((char *)a1 + 56), v12);
  if ( !(_BYTE)v25 )
  {
    if ( IsRectNull )
    {
      v61.left = *((_DWORD *)a1 + 2);
      v26 = *((_DWORD *)a1 + 1);
    }
    else
    {
      v61.left = (int)*((float *)a1 + 16);
      v26 = (int)*((float *)a1 + 17);
    }
    v27 = *a2;
    v61.top = v26;
    v28 = *a1;
    v75 = v27;
    v29 = a1[1];
    v76[0] = v28;
    v30 = a1[2];
    v76[1] = v29;
    v31 = a1[3];
    v76[2] = v30;
    *(_QWORD *)&v30 = *((_QWORD *)a1 + 8);
    v76[3] = v31;
    v78 = v23;
    v77 = v30;
    RelativePosition = KeyboardHosting::ViewRectHelper::GetRelativePosition(
                         &v61,
                         v76,
                         (float *)&v75,
                         v78.m128i_i32,
                         *(__int64 *)&v61.left);
    v33 = *(float *)a2;
    v34 = *(_QWORD *)&RelativePosition->left;
    v35 = *(_QWORD *)&RelativePosition->right - *(_QWORD *)&RelativePosition->left;
    v36 = HIDWORD(*(_QWORD *)&RelativePosition->right) - HIDWORD(*(_QWORD *)&RelativePosition->left);
    v37 = (float)(int)*(_QWORD *)&RelativePosition->left;
    *(float *)(a6 + 8) = (float)v35;
    *(float *)(a6 + 12) = (float)v36;
    if ( v33 > v37 )
    {
      v37 = v33;
    }
    v38 = (float)(v33 + *((float *)a2 + 2)) - (float)(v35 + 1);
    if ( v37 <= v38 )
    {
      v38 = v37;
    }
    if ( a5 && (*((_BYTE *)a1 + 24) & 4) != 0 )
    {
      v38 = *a4;
    }
    if ( ((*((_DWORD *)a1 + 6) - 4) & 0xFFFFFFFB) != 0 )
    {
      v39 = HIDWORD(v34);
      if ( (int)v39 <= _mm_cvtsi128_si32(_mm_srli_si128(v23, 4)) )
      {
        v40 = *((float *)a2 + 1);
        v41 = (float)((int)v39 - *((_DWORD *)a1 + 4));
LABEL_25:
        v42 = v40 <= v41;
LABEL_32:
        if ( v42 )
        {
          v40 = v41;
        }
        v44 = v74;
        *v74 = v37 != v38;
        if ( v41 == v40 )
        {
          v22 = 0;
        }
        v45 = v73;
        *v73 = v22;
        goto LABEL_46;
      }
      v43 = *((float *)a2 + 3) + *((float *)a2 + 1);
      v41 = (float)(*((_DWORD *)a1 + 4) + (int)v39);
    }
    else
    {
      v40 = *((float *)a2 + 1);
      v41 = (float)SHIDWORD(v34);
      if ( v40 > (float)SHIDWORD(v34) )
      {
        v41 = *((float *)a2 + 1);
      }
      if ( SHIDWORD(v34) <= _mm_cvtsi128_si32(_mm_srli_si128(v23, 4)) )
      {
        goto LABEL_25;
      }
      v43 = v40 + *((float *)a2 + 3);
    }
    v40 = v43 - (float)(v36 + 1);
    v42 = v41 <= v40;
    goto LABEL_32;
  }
  if ( IsRectNull )
  {
    v46 = (float)*((int *)a1 + 1);
    v47 = (float)*((int *)a1 + 2);
  }
  else
  {
    v46 = *((float *)a1 + 17);
    v47 = *((float *)a1 + 16);
  }
  *(float *)(a6 + 8) = v47;
  *(float *)(a6 + 12) = v46;
  v38 = (float)(*((float *)a2 + 2) + *(float *)a2) - v47;
  v40 = (float)((float)(*((float *)a2 + 1) + *((float *)a2 + 3)) - v46) - 10.0;
  if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a3, v25)
    || !KeyboardHosting::IsRectNull((KeyboardHosting *)a4, v48) )
  {
    v50 = a3[1];
    v38 = fminf(v38, (float)*((int *)a1 + 3) + *a3);
    v51 = (float)*((int *)a1 + 4);
    if ( *((_DWORD *)a1 + 6) == 1 )
    {
      v40 = fmaxf(*((float *)a2 + 1), v50 - v51);
    }
    else
    {
      v40 = fminf(v49, v51 + v50);
    }
  }
  v44 = v74;
  v45 = v73;
LABEL_46:
  *(float *)a6 = v38;
  *(float *)(a6 + 4) = v40;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v52 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v52 > 5u )
    {
      v54 = *v45;
      v58 = *(float *)a6;
      v78.m128i_i64[0] = (__int64)"ViewRectHelper::GetViewRectNearCaret - Exit";
      v56 = v54;
      v57[0] = *v44;
      v61.left = *(_DWORD *)(a6 + 12);
      v60 = *(_DWORD *)(a6 + 8);
      v59 = *(_DWORD *)(a6 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v52,
        byte_180888483,
        (__int64)v52,
        v53,
        (const wchar_t **)&v78,
        (__int64)&v58,
        (__int64)&v59,
        (__int64)&v60,
        (__int64)&v61,
        (__int64)v57,
        (__int64)&v56);
    }
  }
  return 0LL;
}
