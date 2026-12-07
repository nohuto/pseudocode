/*
 * XREFs of ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callers:
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@44@Z
 *     ??2KeyframeInterpolation@@SAPEAX_K@Z
 *     ?Create@LinearInterpolation@@SAJW4KeyframeAnimationCoordinateSpace@@PEAPEAVKeyframeInterpolation@@@Z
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
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CKeyframeAnimation::AddKeyframeData(__int64 a1, unsigned int a2, double a3, __int64 a4, int a5)
{
  int v5; // r8d
  float *v6; // rbx
  __m128i v8; // xmm13
  unsigned int v9; // edi
  int v11; // r12d
  int v12; // ebx
  int v13; // edi
  int v14; // r15d
  bool v15; // r13
  unsigned __int8 v16; // r12
  float *v17; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // r14
  int v23; // ecx
  __int64 v24; // rax
  struct KeyframeValue *v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // r15
  __int64 v28; // rdi
  __int64 v29; // rcx
  unsigned int v30; // edi
  float v32; // xmm8_4
  float v33; // xmm7_4
  float v34; // xmm11_4
  float v35; // xmm6_4
  float v36; // xmm9_4
  float v37; // xmm8_4
  char *v38; // rax
  int v39; // ecx
  int v40; // xmm1_4
  signed __int32 v41; // eax
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  bool v45; // al
  int v46; // eax
  __m128 v47; // rt1
  __int64 v48; // rdx
  unsigned __int64 v49; // r8
  unsigned int v50; // ebx
  __int128 v51; // xmm6
  signed __int32 v52; // eax
  unsigned int v53; // ebx
  __int128 v54; // xmm6
  signed __int32 v55; // eax
  unsigned int v56; // ebx
  signed __int32 v57; // eax
  unsigned int v58; // ebx
  signed __int32 v59; // eax
  unsigned int v60; // edi
  int v61; // ebx
  float v62; // xmm6_4
  signed __int32 v63; // eax
  unsigned int v64; // edi
  int v65; // ebx
  float v66; // xmm6_4
  signed __int32 v67; // eax
  unsigned int v68; // ebx
  __int128 v69; // xmm6
  signed __int32 v70; // eax
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rcx
  int v74; // eax
  int v75; // eax
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rcx
  int v86; // eax
  unsigned int v87; // [rsp+20h] [rbp-E0h]
  unsigned int v88; // [rsp+20h] [rbp-E0h]
  float *v89; // [rsp+50h] [rbp-B0h] BYREF
  int v90; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v91; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v92; // [rsp+60h] [rbp-A0h] BYREF
  struct KeyframeValue *v93; // [rsp+68h] [rbp-98h] BYREF
  __int128 v94; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v95[4]; // [rsp+80h] [rbp-80h] BYREF
  int v96; // [rsp+C0h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v5 = *(_DWORD *)(a4 + 4);
  v91 = a2;
  v93 = 0LL;
  v6 = 0LL;
  v89 = 0LL;
  v8 = *(__m128i *)&a3;
  v9 = a2;
  if ( v5 > 65539 )
  {
    switch ( v5 )
    {
      case 65540:
        v60 = (int)*(float *)(a4 + 8);
        v61 = (int)*(float *)(a4 + 12);
        v62 = *(float *)(a4 + 16);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        v63 = XamlElasticInterpolation::Create(a5, v60, v61, v62, &v89);
        v30 = v63;
        if ( v63 >= 0 )
        {
          goto LABEL_62;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v63, 0x4E3u, 0LL);
        break;
      case 65541:
        v53 = (int)*(float *)(a4 + 8);
        v54 = *(unsigned int *)(a4 + 12);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        *(_OWORD *)&a3 = v54;
        v55 = XamlExponentialInterpolation::Create(a5, v53, *(float *)&v54, &v89);
        v30 = v55;
        if ( v55 >= 0 )
        {
          goto LABEL_62;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x4EBu, 0LL);
        break;
      case 65542:
        v50 = (int)*(float *)(a4 + 8);
        v51 = *(unsigned int *)(a4 + 12);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        *(_OWORD *)&a3 = v51;
        v52 = XamlPowerInterpolation::Create(a5, v50, *(float *)&v51, &v89);
        v30 = v52;
        if ( v52 >= 0 )
        {
          goto LABEL_62;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x4F3u, 0LL);
        break;
      case 65543:
        v58 = (int)*(float *)(a4 + 8);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        v59 = XamlSineInterpolation::Create(a5, v58, &v89);
        v30 = v59;
        if ( v59 >= 0 )
        {
          goto LABEL_62;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x4FAu, 0LL);
        break;
      default:
        goto LABEL_113;
    }
LABEL_88:
    v6 = v89;
    goto LABEL_45;
  }
  if ( v5 == 65539 )
  {
    v56 = (int)*(float *)(a4 + 8);
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
    v57 = XamlCircleInterpolation::Create(a5, v56, &v89);
    v30 = v57;
    if ( v57 >= 0 )
    {
      goto LABEL_62;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x4DAu, 0LL);
    goto LABEL_88;
  }
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
    v41 = LinearInterpolation::Create(a5, &v89);
    v30 = v41;
    if ( v41 >= 0 )
    {
      goto LABEL_62;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x4B7u, 0LL);
    goto LABEL_88;
  }
  if ( v5 != 1 )
  {
    switch ( v5 )
    {
      case 2:
        v11 = (int)*(float *)(a4 + 20);
        v12 = (int)*(float *)(a4 + 8);
        v90 = v11 & 2;
        v13 = (int)*(float *)(a4 + 12);
        v14 = (int)*(float *)(a4 + 16);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        v15 = (v11 & 2) != 0;
        v16 = v11 & 1;
        if ( v12 < 1 )
        {
          v12 = 1;
        }
        LODWORD(v89) = v12;
        if ( v13 < 0 )
        {
          v13 = 0;
        }
        else if ( v12 < v13 )
        {
          v13 = v12;
        }
        if ( v14 < v13 )
        {
          v14 = v13;
        }
        else if ( v12 < v14 )
        {
          v14 = v12;
        }
        if ( v14 - v13 == 1 )
        {
          if ( !v16 )
          {
            goto LABEL_19;
          }
          if ( v90 )
          {
            v15 = 0;
          }
          goto LABEL_18;
        }
        if ( v14 == v13 )
        {
          if ( v16 || v90 )
          {
            v16 = 0;
            v15 = 0;
LABEL_21:
            v17 = (float *)KeyframeInterpolation::operator new(0x30uLL);
            v6 = v17;
            if ( v17 )
            {
              *(_OWORD *)v17 = 0LL;
              *((_OWORD *)v17 + 1) = 0LL;
              *((_OWORD *)v17 + 2) = 0LL;
              *(_QWORD *)v17 = &StepInterpolation::`vftable';
              ((void (__fastcall *)(float *))StepInterpolation::`vftable')(v17);
            }
            else
            {
              v6 = 0LL;
            }
            *((_DWORD *)v6 + 4) = a5;
            *((_DWORD *)v6 + 6) = (_DWORD)v89;
            *((_DWORD *)v6 + 9) = v16;
            v6[11] = 1.0 / (float)(v14 - v13 + 1);
            *((_DWORD *)v6 + 7) = v13;
            *((_DWORD *)v6 + 8) = v14;
            *((_DWORD *)v6 + 10) = v15;
            goto LABEL_24;
          }
        }
        else if ( v16 )
        {
LABEL_18:
          ++v13;
        }
LABEL_19:
        if ( v15 )
        {
          --v14;
        }
        goto LABEL_21;
      case 65537:
        v68 = (int)*(float *)(a4 + 8);
        v69 = *(unsigned int *)(a4 + 12);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        *(_OWORD *)&a3 = v69;
        v70 = XamlBackInterpolation::Create(a5, v68, *(float *)&v69, &v89);
        v30 = v70;
        if ( v70 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x4CAu, 0LL);
          goto LABEL_88;
        }
        goto LABEL_62;
      case 65538:
        v64 = (int)*(float *)(a4 + 8);
        v65 = (int)*(float *)(a4 + 12);
        v66 = *(float *)(a4 + 16);
        Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
        v67 = XamlBounceInterpolation::Create(a5, v64, v65, v66, &v89);
        v30 = v67;
        if ( v67 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v67, 0x4D3u, 0LL);
          goto LABEL_88;
        }
LABEL_62:
        v6 = v89;
LABEL_24:
        v9 = v91;
        goto LABEL_25;
    }
LABEL_113:
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
    {
      v73 = *(_QWORD *)(a1 + 56);
      LODWORD(v89) = -2147024809;
      v91 = v71;
      if ( v73 )
      {
        v92 = *(void **)(v73 + 72);
        v74 = *(_DWORD *)(v73 + 28);
      }
      else
      {
        v92 = &unk_18035ACA8;
        v74 = 0;
      }
      v90 = v74;
      *(_QWORD *)&v94 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v73,
        byte_1803CFACB,
        v71,
        v72,
        (__int64)&v94,
        (__int64)&v90,
        &v92,
        (__int64)&v91,
        (__int64)&v89);
    }
    v87 = 1290;
    goto LABEL_123;
  }
  v32 = *(float *)(a4 + 8);
  v33 = *(float *)(a4 + 12);
  v34 = *(float *)(a4 + 16);
  v35 = *(float *)(a4 + 20);
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v89);
  if ( v32 < 0.0 )
  {
    v36 = 0.0;
  }
  else
  {
    v36 = fminf(1.0, v32);
  }
  if ( v34 < 0.0 )
  {
    v37 = 0.0;
  }
  else
  {
    v37 = fminf(1.0, v34);
  }
  if ( !_finite(v33) )
  {
    v33 = 0.0;
  }
  if ( !_finite(v35) )
  {
    v35 = FLOAT_1_0;
  }
  v38 = (char *)KeyframeInterpolation::operator new(0x28uLL);
  v6 = (float *)v38;
  if ( v38 )
  {
    *(_QWORD *)(v38 + 12) = 0LL;
    *(_QWORD *)(v38 + 20) = 0LL;
    *(_QWORD *)(v38 + 28) = 0LL;
    *((_DWORD *)v38 + 9) = 0;
    *((_DWORD *)v38 + 2) = 0;
    *(_QWORD *)v38 = &CubicBezierInterpolation::`vftable';
    ((void (__fastcall *)(char *))CubicBezierInterpolation::`vftable')(v38);
  }
  else
  {
    v6 = 0LL;
  }
  *((_DWORD *)v6 + 4) = a5;
  v6[6] = v36;
  v6[7] = v33;
  v6[8] = v37;
  v6[9] = v35;
LABEL_25:
  if ( *(_DWORD *)(a4 + 24) == 1 )
  {
    v18 = *(_DWORD *)(a1 + 152);
    v96 = 0;
    v19 = v18 - 11;
    if ( v19 )
    {
      v20 = v19 - 6;
      if ( !v20 )
      {
        v45 = *(float *)(a4 + 32) != 0.0;
        v96 = 17;
        LOBYTE(v95[0]) = v45;
        goto LABEL_30;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        LODWORD(v95[0]) = *(_DWORD *)(a4 + 32);
        v96 = 18;
        goto LABEL_30;
      }
      v39 = v21 - 17;
      if ( !v39 )
      {
        v40 = *(_DWORD *)(a4 + 36);
        LODWORD(v95[0]) = *(_DWORD *)(a4 + 32);
        DWORD1(v95[0]) = v40;
        v96 = 35;
        goto LABEL_30;
      }
      v42 = v39 - 17;
      if ( v42 )
      {
        v43 = v42 - 17;
        if ( !v43 )
        {
          CExpressionValue::DestroyCurrent((CExpressionValue *)v95);
          v96 = 69;
          goto LABEL_71;
        }
        v44 = v43 - 1;
        if ( !v44 )
        {
          v96 = 70;
LABEL_71:
          v95[0] = *(_OWORD *)(a4 + 32);
          goto LABEL_30;
        }
        if ( v44 != 1 )
        {
          if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
          {
            v81 = *(_QWORD *)(a1 + 56);
            LODWORD(v89) = -2147024809;
            v91 = v79;
            if ( v81 )
            {
              v92 = *(void **)(v81 + 72);
              v82 = *(_DWORD *)(v81 + 28);
            }
            else
            {
              v92 = &unk_18035ACA8;
              v82 = 0;
            }
            v90 = v82;
            *(_QWORD *)&v94 = a1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v81,
              byte_1803CFA42,
              v79,
              v80,
              (__int64)&v94,
              (__int64)&v90,
              &v92,
              (__int64)&v91,
              (__int64)&v89);
          }
          v88 = 1391;
LABEL_144:
          v30 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v88, 0LL);
          CExpressionValue::DestroyCurrent((CExpressionValue *)v95);
          goto LABEL_45;
        }
        D3DXQuaternionNormalize((struct D2DQuaternion *)&v94, (const struct D2DQuaternion *)(a4 + 32));
        CExpressionValue::DestroyCurrent((CExpressionValue *)v95);
        v96 = 71;
        v95[0] = v94;
      }
      else
      {
        v46 = *(_DWORD *)(a4 + 40);
        *(_QWORD *)&v95[0] = *(_QWORD *)(a4 + 32);
        v96 = 52;
        DWORD2(v95[0]) = v46;
      }
    }
    else
    {
      v48 = *(_QWORD *)(a1 + 344);
      v49 = *(unsigned int *)(a4 + 32);
      if ( v49 >= (*(_QWORD *)(a1 + 352) - v48) >> 3 )
      {
        if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
        {
          v85 = *(_QWORD *)(a1 + 56);
          LODWORD(v89) = -2147024809;
          v91 = v83;
          if ( v85 )
          {
            v92 = *(void **)(v85 + 72);
            v86 = *(_DWORD *)(v85 + 28);
          }
          else
          {
            v92 = &unk_18035ACA8;
            v86 = 0;
          }
          v90 = v86;
          *(_QWORD *)&v94 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v85,
            byte_1803CFB3D,
            v83,
            v84,
            (__int64)&v94,
            (__int64)&v90,
            &v92,
            (__int64)&v91,
            (__int64)&v89);
        }
        v88 = 1374;
        goto LABEL_144;
      }
      CExpressionValue::SetPathValue((CExpressionValue *)v95, *(const struct CPathData **)(v48 + 8 * v49));
    }
LABEL_30:
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v93);
    KeyframeValue::CreateConstantKeyframeValue((const struct CExpressionValue *)v95, &v93);
    if ( v96 == 11 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v95[0] + 16LL))(*(_QWORD *)&v95[0]);
    }
    goto LABEL_32;
  }
  if ( *(_DWORD *)(a4 + 24) != 2 )
  {
    if ( *(_DWORD *)(a4 + 24) == 3 )
    {
      *(_BYTE *)(a1 + 465) |= 0x10u;
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v93);
      KeyframeValue::CreateStartingValueKeyframeValue(*(_DWORD *)(a1 + 152), a1, &v93);
      goto LABEL_32;
    }
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
    {
      v78 = *(_QWORD *)(a1 + 56);
      LODWORD(v89) = -2147024809;
      v91 = v76;
      if ( v78 )
      {
        v92 = *(void **)(v78 + 72);
        v75 = *(_DWORD *)(v78 + 28);
      }
      else
      {
        v92 = &unk_18035ACA8;
        v75 = 0;
      }
      v90 = v75;
      *(_QWORD *)&v94 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v78,
        byte_1803CF9C9,
        v76,
        v77,
        (__int64)&v94,
        (__int64)&v90,
        &v92,
        (__int64)&v91,
        (__int64)&v89);
    }
    v87 = 1409;
LABEL_123:
    v30 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v87, 0LL);
    goto LABEL_45;
  }
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v93);
  KeyframeValue::CreateExpressionKeyframeValue(*(_DWORD *)(a1 + 152), a1, *(_DWORD *)(a4 + 32), &v93);
LABEL_32:
  *(float *)v8.m128i_i32 = *(float *)v8.m128i_i32 * 1000.0;
  v22 = *(_QWORD *)(a1 + 304);
  if ( (_mm_cvtsi128_si32(v8) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    *(float *)&a3 = (float)(int)*(float *)v8.m128i_i32 - *(float *)v8.m128i_i32;
    v47.m128_f32[0] = FLOAT_N0_5;
    v23 = (int)*(float *)v8.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(*(__m128 *)&a3, v47));
  }
  else
  {
    *(float *)&v89 = *(float *)v8.m128i_i32 + 6291456.25;
    v23 = (int)((_DWORD)v89 << 10) >> 11;
  }
  v24 = v9;
  v25 = v93;
  v26 = 3 * v24;
  *(_DWORD *)(*(_QWORD *)(v22 + 96) + 24 * v24) = v23;
  v27 = *(_QWORD *)(v22 + 96);
  if ( *(struct KeyframeValue **)(v27 + 24 * v24 + 8) != v25 )
  {
    if ( v25 && _InterlockedIncrement((volatile signed __int32 *)v25 + 2) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    *(_QWORD *)&v94 = *(_QWORD *)(v27 + 8 * v26 + 8);
    *(_QWORD *)(v27 + 8 * v26 + 8) = v25;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v94);
  }
  v28 = *(_QWORD *)(v22 + 96);
  if ( *(float **)(v28 + 8 * v26 + 16) != v6 )
  {
    if ( v6 )
    {
      (**(void (__fastcall ***)(float *))v6)(v6);
    }
    v29 = *(_QWORD *)(v28 + 8 * v26 + 16);
    *(_QWORD *)(v28 + 8 * v26 + 16) = v6;
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
    }
  }
  *(_BYTE *)(v22 + 132) |= 4u;
  v30 = 0;
LABEL_45:
  if ( v6 )
  {
    (*(void (__fastcall **)(float *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v93);
  return v30;
}
