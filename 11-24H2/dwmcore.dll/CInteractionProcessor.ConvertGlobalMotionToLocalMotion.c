/*
 * XREFs of ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 * Callers:
 *     ??$CalculateHandledInteractions@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$CalculateHandledInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$CalculateHandledInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333AEBU?$_tlgWrapperByVal@$03@@444444444444444444444444@Z
 *     ?D2DMatrixInverse@@YAPEAUD2DMatrix@@PEAU1@PEAMPEBU1@@Z
 *     ?D2DMatrixIsIdentity@@YAHPEBUD2DMatrix@@@Z
 *     ?D2DMatrixTranspose@@YAPEAUD2DMatrix@@PEAU1@PEBU1@@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 */

float *__fastcall CInteractionProcessor::ConvertGlobalMotionToLocalMotion(
        __int64 *a1,
        float *a2,
        float *a3,
        __int64 a4,
        _OWORD *a5,
        struct D2DMatrix *a6)
{
  __int128 v7; // xmm4
  _OWORD *v8; // r10
  __int128 v11; // xmm8
  __int128 v12; // xmm12
  struct D2DMatrix *v13; // rdi
  __int128 v14; // xmm8
  __int128 v15; // xmm12
  __int128 v16; // xmm4
  int v17; // xmm0_4
  float v18; // xmm2_4
  __int32 v19; // xmm6_4
  __int32 v20; // xmm7_4
  __int32 v21; // xmm8_4
  int v22; // xmm9_4
  int v23; // xmm10_4
  int v24; // xmm11_4
  __int32 v25; // xmm12_4
  __int32 v26; // xmm13_4
  __int32 v27; // xmm14_4
  __int64 v28; // rcx
  struct Windows::Foundation::Numerics::float4x4 *v29; // r8
  const struct D2DMatrix *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  const struct D2DMatrix *v33; // r9
  struct D2DMatrix *v34; // r10
  const struct D2DMatrix *v35; // rax
  __m128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  int v41; // [rsp+118h] [rbp-80h] BYREF
  __int32 v42; // [rsp+11Ch] [rbp-7Ch] BYREF
  __int32 v43; // [rsp+120h] [rbp-78h] BYREF
  __int32 v44; // [rsp+124h] [rbp-74h] BYREF
  int v45; // [rsp+128h] [rbp-70h] BYREF
  int v46; // [rsp+12Ch] [rbp-6Ch] BYREF
  int v47; // [rsp+130h] [rbp-68h] BYREF
  int v48; // [rsp+134h] [rbp-64h] BYREF
  int v49; // [rsp+138h] [rbp-60h] BYREF
  int v50; // [rsp+13Ch] [rbp-5Ch] BYREF
  int v51; // [rsp+140h] [rbp-58h] BYREF
  int v52; // [rsp+144h] [rbp-54h] BYREF
  int v53; // [rsp+148h] [rbp-50h] BYREF
  int v54; // [rsp+14Ch] [rbp-4Ch] BYREF
  int v55; // [rsp+150h] [rbp-48h] BYREF
  float v56; // [rsp+154h] [rbp-44h] BYREF
  int v57; // [rsp+158h] [rbp-40h] BYREF
  int v58; // [rsp+15Ch] [rbp-3Ch] BYREF
  float v59; // [rsp+160h] [rbp-38h] BYREF
  int v60; // [rsp+164h] [rbp-34h] BYREF
  __m128 v61; // [rsp+168h] [rbp-30h] BYREF
  __int128 v62; // [rsp+178h] [rbp-20h]
  __m256i v63; // [rsp+188h] [rbp-10h]
  __m128 v64; // [rsp+1A8h] [rbp+10h] BYREF
  __int128 v65; // [rsp+1B8h] [rbp+20h]
  __m256i v66; // [rsp+1C8h] [rbp+30h]
  int v67; // [rsp+1E8h] [rbp+50h]
  __int64 v68; // [rsp+1F8h] [rbp+60h] BYREF
  __int64 v69; // [rsp+200h] [rbp+68h] BYREF
  __int64 v70; // [rsp+208h] [rbp+70h] BYREF
  __int64 v71; // [rsp+210h] [rbp+78h] BYREF
  _QWORD v72[22]; // [rsp+218h] [rbp+80h] BYREF
  __int32 v73; // [rsp+2F8h] [rbp+160h] BYREF
  int v74; // [rsp+300h] [rbp+168h] BYREF
  int v75; // [rsp+308h] [rbp+170h] BYREF

  v7 = xmmword_18044C910;
  v8 = a5;
  v11 = xmmword_18044C920;
  v12 = xmmword_18044C930;
  *a5 = CMILMatrix::Identity;
  v8[1] = v7;
  v8[2] = v11;
  v8[3] = v12;
  v13 = a6;
  v14 = xmmword_18044C920;
  v15 = xmmword_18044C930;
  v16 = xmmword_18044C910;
  *(_OWORD *)a6 = CMILMatrix::Identity;
  *((_OWORD *)v13 + 1) = v16;
  *((_OWORD *)v13 + 2) = v14;
  *((_OWORD *)v13 + 3) = v15;
  v17 = *((_DWORD *)a3 + 1);
  v18 = a3[2];
  *a2 = *a3;
  *((_DWORD *)a2 + 1) = v17;
  a2[2] = (float)(1.0 / v18) - 1.0;
  v19 = CMILMatrix::Identity;
  v20 = *(&CMILMatrix::Identity + 1);
  v21 = *(&CMILMatrix::Identity + 2);
  v22 = xmmword_18044C910;
  v23 = DWORD1(xmmword_18044C910);
  v24 = DWORD2(xmmword_18044C910);
  v25 = xmmword_18044C920;
  v26 = DWORD1(xmmword_18044C920);
  v27 = DWORD2(xmmword_18044C920);
  v61.m128_i32[3] = *(&CMILMatrix::Identity + 3);
  HIDWORD(v62) = HIDWORD(xmmword_18044C910);
  *(_OWORD *)((char *)&v63.m256i_u64[1] + 4) = *(__int128 *)((char *)&xmmword_18044C920 + 12);
  v63.m256i_i32[7] = HIDWORD(xmmword_18044C930);
  if ( !CMILMatrix::IsIdentity<0>((__int64)a1 + 1044) )
  {
    v37 = *(__m128 *)v28;
    v38 = *(_OWORD *)(v28 + 16);
    v67 = *(_DWORD *)(v28 + 64);
    v64 = v37;
    v39 = *(_OWORD *)(v28 + 32);
    v65 = v38;
    v40 = *(_OWORD *)(v28 + 48);
    *(_OWORD *)v66.m256i_i8 = v39;
    *(_OWORD *)&v66.m256i_u64[2] = v40;
    if ( Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v64, &v64, v29) )
    {
      v19 = v64.m128_i32[0];
      v20 = v64.m128_i32[1];
      v21 = v64.m128_i32[2];
      v22 = v65;
      v23 = DWORD1(v65);
      v24 = DWORD2(v65);
      v25 = v66.m256i_i32[0];
      v26 = v66.m256i_i32[1];
      v27 = v66.m256i_i32[2];
      v61 = v64;
      v63 = v66;
      v62 = v65;
      D3DXVec3TransformCoord((struct D2DVector3 *)a2, (const struct D2DVector3 *)a2, (const struct D2DMatrix *)&v61);
    }
  }
  if ( !D2DMatrixIsIdentity(v30) )
  {
    v35 = D2DMatrixTranspose(v34, v33);
    if ( D2DMatrixInverse(v13, 0LL, v35) )
    {
      D3DXVec3TransformCoord((struct D2DVector3 *)a2, (const struct D2DVector3 *)a2, v13);
    }
  }
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v45 = *((_DWORD *)v13 + 10);
    v46 = *((_DWORD *)v13 + 9);
    v47 = *((_DWORD *)v13 + 8);
    v48 = *((_DWORD *)v13 + 6);
    v49 = *((_DWORD *)v13 + 5);
    v50 = *((_DWORD *)v13 + 4);
    v51 = *((_DWORD *)v13 + 2);
    v52 = *((_DWORD *)v13 + 1);
    v53 = *(_DWORD *)v13;
    v54 = *((_DWORD *)a3 + 2);
    v55 = *((_DWORD *)a3 + 1);
    v56 = *a3;
    v57 = *((_DWORD *)a2 + 2);
    v58 = *((_DWORD *)a2 + 1);
    v59 = *a2;
    v60 = *((_DWORD *)a1 + 197);
    v68 = a1[60];
    v69 = a1[40];
    v70 = a1[20];
    v71 = *a1;
    LODWORD(a5) = v27;
    LODWORD(a6) = v26;
    v73 = v25;
    v74 = v24;
    v75 = v23;
    v41 = v22;
    v42 = v21;
    v43 = v20;
    v44 = v19;
    v72[0] = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v31,
      byte_1804191A0,
      v32,
      (__int64)v33,
      (__int64)v72,
      (__int64)&v71,
      (__int64)&v70,
      (__int64)&v69,
      (__int64)&v68,
      (__int64)&v60,
      (__int64)&v59,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v46,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v75,
      (__int64)&v74,
      (__int64)&v73,
      (__int64)&a6,
      (__int64)&a5);
  }
  return a2;
}
