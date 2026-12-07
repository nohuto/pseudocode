/*
 * XREFs of ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callers:
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@44@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3520830776@@@details@wil@@QEAA_NXZ
 *     ?AddKeyframe@KeyframeSequence@@QEAAXIMPEAVKeyframeValue@@PEAVKeyframeInterpolation@@@Z
 *     ?Create@CubicBezierInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@MMMMPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@LinearInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@PEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@StepInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@HHH_N1PEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlBackInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@MPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlBounceInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@HMPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlCircleInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@PEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlElasticInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@HMPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlExponentialInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@MPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlPowerInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@MPEAPEAVKeyframeInterpolation@@@Z
 *     ?Create@XamlSineInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@W4KeyframeAnimationEasingMode@@PEAPEAVKeyframeInterpolation@@@Z
 *     ?CreateConstantKeyframeValue@KeyframeValue@@SAXPEBVCExpressionValue@@PEAPEAV1@@Z
 *     ?CreateExpressionKeyframeValue@KeyframeValue@@SAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCKeyframeAnimation@@IPEAPEAV1@@Z
 *     ?CreateStartingValueKeyframeValue@KeyframeValue@@SAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCKeyframeAnimation@@PEAPEAV1@@Z
 *     ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VKeyframeInterpolation@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VKeyframeValue@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

__int64 __fastcall CKeyframeAnimation::AddKeyframeData(__int64 a1, unsigned int a2, double a3, _OWORD *a4, int a5)
{
  __int128 v5; // xmm0
  __int128 v7; // xmm1
  unsigned int v8; // edi
  __int128 v10; // xmm0
  _OWORD *v11; // r15
  char v12; // r12
  int v13; // r8d
  unsigned int v14; // edi
  int v15; // ebx
  float v16; // xmm6_4
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  float v20; // xmm6_4
  int v21; // r14d
  int v22; // esi
  int v23; // edi
  int v24; // ebx
  float v25; // xmm9_4
  float v26; // xmm8_4
  float v27; // xmm7_4
  float v28; // xmm6_4
  unsigned int v29; // ebx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  int v33; // eax
  DWORD v34; // r9d
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  float v37; // xmm6_4
  unsigned int v38; // ebx
  float v39; // xmm6_4
  unsigned int v40; // edi
  int v41; // ebx
  float v42; // xmm6_4
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  int v46; // eax
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rcx
  int v58; // eax
  int v59; // eax
  int v60; // xmm1_4
  __int64 v61; // rdx
  unsigned __int64 v62; // r8
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v68; // [rsp+20h] [rbp-E0h]
  unsigned int v69; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+50h] [rbp-B0h] BYREF
  struct KeyframeInterpolation *v71; // [rsp+58h] [rbp-A8h] BYREF
  int v72; // [rsp+60h] [rbp-A0h] BYREF
  int v73; // [rsp+64h] [rbp-9Ch] BYREF
  void *v74; // [rsp+68h] [rbp-98h] BYREF
  struct KeyframeValue *v75; // [rsp+70h] [rbp-90h] BYREF
  __int128 v76; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v77[4]; // [rsp+90h] [rbp-70h] BYREF
  CPolygonBuilder *v78; // [rsp+D0h] [rbp-30h] BYREF
  int v79; // [rsp+D8h] [rbp-28h]
  _OWORD v80[3]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = *a4;
  v7 = a4[1];
  v8 = a2;
  v70 = a2;
  v80[0] = v5;
  v75 = 0LL;
  v10 = a4[2];
  v71 = 0LL;
  v80[2] = v10;
  v80[1] = v7;
  v11 = v80;
  v12 = 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3520830776>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3520830776>::GetImpl'::`2'::impl) )
  {
    v11 = a4;
  }
  v13 = *((_DWORD *)v11 + 1);
  if ( v13 > 65539 )
  {
    if ( v13 != 65540 )
    {
      switch ( v13 )
      {
        case 65541:
          v38 = (int)*((float *)v11 + 2);
          v39 = *((float *)v11 + 3);
          Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
          v17 = XamlExponentialInterpolation::Create(a5, v38, v39, (float **)&v71);
          v18 = v17;
          if ( v17 < 0 )
          {
            v68 = 1276;
            goto LABEL_92;
          }
          break;
        case 65542:
          v36 = (int)*((float *)v11 + 2);
          v37 = *((float *)v11 + 3);
          Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
          v17 = XamlPowerInterpolation::Create(a5, v36, v37, (float **)&v71);
          v18 = v17;
          if ( v17 < 0 )
          {
            v68 = 1284;
            goto LABEL_92;
          }
          break;
        case 65543:
          v35 = (int)*((float *)v11 + 2);
          Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
          v17 = XamlSineInterpolation::Create(a5, v35, &v71);
          v18 = v17;
          if ( v17 < 0 )
          {
            v68 = 1291;
            goto LABEL_92;
          }
          break;
        default:
          goto LABEL_26;
      }
      goto LABEL_42;
    }
    v40 = (int)*((float *)v11 + 2);
    v41 = (int)*((float *)v11 + 3);
    v42 = *((float *)v11 + 4);
    Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
    v17 = XamlElasticInterpolation::Create(a5, v40, v41, v42, (float **)&v71);
    v18 = v17;
    if ( v17 < 0 )
    {
      v68 = 1268;
      goto LABEL_92;
    }
LABEL_41:
    v8 = v70;
    goto LABEL_42;
  }
  switch ( v13 )
  {
    case 65539:
      v29 = (int)*((float *)v11 + 2);
      Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
      v17 = XamlCircleInterpolation::Create(a5, v29, &v71);
      v18 = v17;
      if ( v17 < 0 )
      {
        v68 = 1259;
        goto LABEL_92;
      }
      goto LABEL_42;
    case 0:
      Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
      v17 = LinearInterpolation::Create(a5, &v71);
      v18 = v17;
      if ( v17 < 0 )
      {
        v68 = 1224;
        goto LABEL_92;
      }
      goto LABEL_42;
    case 1:
      v25 = *((float *)v11 + 2);
      v26 = *((float *)v11 + 3);
      v27 = *((float *)v11 + 4);
      v28 = *((float *)v11 + 5);
      Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
      v17 = CubicBezierInterpolation::Create(a5, v25, v26, v27, v28, (float **)&v71);
      v18 = v17;
      if ( v17 < 0 )
      {
        v68 = 1218;
        goto LABEL_92;
      }
      goto LABEL_42;
    case 2:
      v21 = (int)*((float *)v11 + 2);
      v22 = (int)*((float *)v11 + 3);
      v23 = (int)*((float *)v11 + 4);
      v24 = (int)*((float *)v11 + 5);
      Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
      v17 = StepInterpolation::Create(a5, v21, v22, v23, v24 & 1, (v24 & 2) != 0, &v71);
      v18 = v17;
      if ( v17 < 0 )
      {
        v68 = 1235;
        goto LABEL_92;
      }
      goto LABEL_41;
  }
  if ( v13 != 65537 )
  {
    if ( v13 == 65538 )
    {
      v14 = (int)*((float *)v11 + 2);
      v15 = (int)*((float *)v11 + 3);
      v16 = *((float *)v11 + 4);
      Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
      v17 = XamlBounceInterpolation::Create(a5, v14, v15, v16, &v71);
      v18 = v17;
      if ( v17 < 0 )
      {
        v68 = 1252;
LABEL_92:
        v34 = v17;
        goto LABEL_93;
      }
      goto LABEL_41;
    }
LABEL_26:
    if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
    {
      v32 = *(_QWORD *)(a1 + 56);
      v70 = -2147024809;
      v72 = v30;
      if ( v32 )
      {
        v74 = *(void **)(v32 + 72);
        v33 = *(_DWORD *)(v32 + 28);
      }
      else
      {
        v74 = &unk_1803C2514;
        v33 = 0;
      }
      v73 = v33;
      *(_QWORD *)&v76 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v32,
        byte_18041B126,
        v30,
        v31,
        (__int64)&v76,
        (__int64)&v73,
        &v74,
        (__int64)&v72,
        (__int64)&v70);
    }
    v68 = 1307;
    goto LABEL_33;
  }
  v19 = (int)*((float *)v11 + 2);
  v20 = *((float *)v11 + 3);
  Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
  v17 = XamlBackInterpolation::Create(a5, v19, v20, (float **)&v71);
  v18 = v17;
  if ( v17 < 0 )
  {
    v68 = 1243;
    goto LABEL_92;
  }
LABEL_42:
  if ( *((_DWORD *)v11 + 6) != 1 )
  {
    if ( *((_DWORD *)v11 + 6) == 2 )
    {
      Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease((volatile signed __int32 **)&v75);
      KeyframeValue::CreateExpressionKeyframeValue(*(_DWORD *)(a1 + 160), a1, *((_DWORD *)v11 + 8), &v75);
    }
    else
    {
      if ( *((_DWORD *)v11 + 6) != 3 )
      {
        if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
        {
          v45 = *(_QWORD *)(a1 + 56);
          v73 = -2147024809;
          v72 = v43;
          if ( v45 )
          {
            v74 = *(void **)(v45 + 72);
            v46 = *(_DWORD *)(v45 + 28);
          }
          else
          {
            v74 = &unk_1803C2514;
            v46 = 0;
          }
          v70 = v46;
          *(_QWORD *)&v76 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v45,
            byte_18041B198,
            v43,
            v44,
            (__int64)&v76,
            (__int64)&v70,
            &v74,
            (__int64)&v72,
            (__int64)&v73);
        }
        v68 = 1426;
LABEL_33:
        v18 = -2147024809;
        v34 = -2147024809;
LABEL_93:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, v68, 0LL);
        goto LABEL_94;
      }
      *(_BYTE *)(a1 + 545) |= 0x20u;
      Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease((volatile signed __int32 **)&v75);
      KeyframeValue::CreateStartingValueKeyframeValue(*(_DWORD *)(a1 + 160), a1, &v75);
    }
    goto LABEL_90;
  }
  memset_0(v77, 0, sizeof(v77));
  v47 = *(_DWORD *)(a1 + 160);
  v78 = 0LL;
  v79 = 0;
  v48 = v47 - 11;
  if ( !v48 )
  {
    v61 = *(_QWORD *)(a1 + 424);
    v62 = *((unsigned int *)v11 + 8);
    if ( v62 >= (*(_QWORD *)(a1 + 432) - v61) >> 3 )
    {
      if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
      {
        v65 = *(_QWORD *)(a1 + 56);
        v73 = -2147024809;
        v72 = v63;
        if ( v65 )
        {
          v74 = *(void **)(v65 + 72);
          v66 = *(_DWORD *)(v65 + 28);
        }
        else
        {
          v74 = &unk_1803C2514;
          v66 = 0;
        }
        v70 = v66;
        *(_QWORD *)&v76 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v65,
          byte_18041B211,
          v63,
          v64,
          (__int64)&v76,
          (__int64)&v70,
          &v74,
          (__int64)&v72,
          (__int64)&v73);
      }
      v69 = 1391;
      goto LABEL_87;
    }
    CExpressionValue::SetPathValue((CExpressionValue *)v77, *(const struct CPathData **)(v61 + 8 * v62));
LABEL_89:
    Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease((volatile signed __int32 **)&v75);
    KeyframeValue::CreateConstantKeyframeValue((const struct CExpressionValue *)v77, &v75);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v78);
LABEL_90:
    KeyframeSequence::AddKeyframe(*(KeyframeSequence **)(a1 + 352), v8, a3, v75, v71);
    v18 = 0;
    goto LABEL_94;
  }
  v49 = v48 - 6;
  if ( !v49 )
  {
    if ( *((float *)v11 + 8) == 0.0 )
    {
      v12 = 0;
    }
    v79 = 17;
    LOBYTE(v77[0]) = v12;
    goto LABEL_89;
  }
  v50 = v49 - 1;
  if ( !v50 )
  {
    LODWORD(v77[0]) = *((_DWORD *)v11 + 8);
    v79 = 18;
    goto LABEL_89;
  }
  v51 = v50 - 17;
  if ( !v51 )
  {
    v60 = *((_DWORD *)v11 + 9);
    LODWORD(v77[0]) = *((_DWORD *)v11 + 8);
    DWORD1(v77[0]) = v60;
    v79 = 35;
    goto LABEL_89;
  }
  v52 = v51 - 17;
  if ( !v52 )
  {
    v59 = *((_DWORD *)v11 + 10);
    *(_QWORD *)&v77[0] = *((_QWORD *)v11 + 4);
    v79 = 52;
    DWORD2(v77[0]) = v59;
    goto LABEL_89;
  }
  v53 = v52 - 17;
  if ( !v53 )
  {
    v79 = 69;
    goto LABEL_72;
  }
  v54 = v53 - 1;
  if ( !v54 )
  {
    v79 = 70;
LABEL_72:
    v77[0] = v11[2];
    goto LABEL_89;
  }
  if ( v54 == 1 )
  {
    D3DXQuaternionNormalize((struct D2DQuaternion *)&v76, (const struct D2DQuaternion *)(v11 + 2));
    v79 = 71;
    v77[0] = v76;
    goto LABEL_89;
  }
  if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
  {
    v57 = *(_QWORD *)(a1 + 56);
    v73 = -2147024809;
    v72 = v55;
    if ( v57 )
    {
      v74 = *(void **)(v57 + 72);
      v58 = *(_DWORD *)(v57 + 28);
    }
    else
    {
      v74 = &unk_1803C2514;
      v58 = 0;
    }
    v70 = v58;
    *(_QWORD *)&v76 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v57,
      byte_18041B28E,
      v55,
      v56,
      (__int64)&v76,
      (__int64)&v70,
      &v74,
      (__int64)&v72,
      (__int64)&v73);
  }
  v69 = 1408;
LABEL_87:
  v18 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v69, 0LL);
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v78);
LABEL_94:
  Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease(&v71);
  Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease((volatile signed __int32 **)&v75);
  return v18;
}
