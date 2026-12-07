/*
 * XREFs of ??$CalculateDetectedInteractions@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@PEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH23@Z
 * Callers:
 *     ?CalculateDetectedInteractions@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?D2DMatrixIsIdentity@@YAHPEBUD2DMatrix@@@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::VectorInsideAngleThreshold
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionProcessor::CalculateDetectedInteractions<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        unsigned int *a7)
{
  int v8; // ebx
  char *v9; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  bool v15; // zf
  bool v16; // r14
  const struct D2DMatrix *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // r8
  const struct D2DMatrix *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // edx
  bool v24; // si
  int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // edx
  int v28; // eax
  unsigned int v29; // edx
  __int64 v30; // rbx
  __int64 v31; // r13
  unsigned int v32; // r12d
  __int64 v33; // r14
  __int64 v34; // rsi
  __int64 v35; // r13
  char *v36; // r14
  __int64 v37; // rax
  unsigned __int64 v38; // xmm0_8
  __int64 v39; // rsi
  const struct D2DMatrix *v40; // rcx
  unsigned int v41; // eax
  unsigned int v42; // edx
  unsigned int *v43; // rdx
  signed __int32 v45; // eax
  signed __int32 v46; // eax
  signed __int32 v47; // eax
  const struct D2DVector3 *v48; // rax
  const struct D2DVector3 *v49; // rax
  const struct D2DVector3 *v50; // rax
  char v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+78h] [rbp-90h] BYREF
  char *v53; // [rsp+80h] [rbp-88h]
  unsigned int v54; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v55; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v56; // [rsp+90h] [rbp-78h] BYREF
  int *v57; // [rsp+98h] [rbp-70h]
  __int64 v58; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v59; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v60; // [rsp+B8h] [rbp-50h] BYREF
  char *v61; // [rsp+C8h] [rbp-40h] BYREF
  int v62; // [rsp+D0h] [rbp-38h]
  _BYTE v63[16]; // [rsp+D8h] [rbp-30h] BYREF
  float v64; // [rsp+E8h] [rbp-20h]
  int v65; // [rsp+ECh] [rbp-1Ch]
  int v66; // [rsp+118h] [rbp+10h] BYREF
  char v67; // [rsp+11Ch] [rbp+14h]

  v8 = 0;
  v58 = a6;
  v9 = a2;
  *a5 = 0;
  v57 = a5;
  *a7 = 0;
  v12 = *(_QWORD *)a2;
  v61 = a2;
  v53 = a3;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 40LL))(v12, v63);
  (*(void (__fastcall **)(char *, int *))(*(_QWORD *)a3 + 40LL))(a3, &v66);
  if ( (unsigned int)(*(_DWORD *)(a1 + 784) - 2) > 2 && (v63[4] & 1) == 0 && (v67 & 1) == 0
    || (v15 = v66 == 2, *(_DWORD *)(a1 + 784) = 3, v15) )
  {
    if ( (v9[16] & 0x40) != 0 )
    {
      *(_BYTE *)a4 = 1;
    }
  }
  if ( (v66 == 4 || (unsigned int)(*(_DWORD *)(a1 + 784) - 2) > 2) && v9[16] < 0 )
  {
    *(_BYTE *)(a4 + 1) = 1;
  }
  v16 = 0;
  v51 = 0;
  if ( (v9[16] & 3) != 0 )
  {
    DWORD2(v59) = 0;
    *(_QWORD *)&v59 = _mm_unpacklo_ps(
                        (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
                        (__m128)0LL).m128_u64[0];
    *(_QWORD *)&v60 = v59;
    DWORD2(v60) = 0;
    if ( !D2DMatrixIsIdentity((const struct D2DMatrix *)(a1 + 976)) )
    {
      v48 = D3DXVec3TransformCoord((struct D2DVector3 *)&v60, (const struct D2DVector3 *)&v59, v17);
      D3DXVec3Normalize((struct D2DVector3 *)&v60, v48);
    }
    HIDWORD(v60) = *(_DWORD *)(a1 + 1344);
    v18 = *(_DWORD *)(a4 + 32);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
    {
      goto LABEL_100;
    }
    if ( v19 > *(_DWORD *)(a4 + 28) )
    {
      v45 = DynArrayImpl<0>::AddMultipleAndSet(a4 + 8, 0x10u, 1, &v60);
      v8 = v45;
      if ( v45 < 0 )
      {
LABEL_78:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0xC0u, 0LL);
LABEL_79:
        v36 = a3;
        goto LABEL_65;
      }
    }
    else
    {
      v13 = 2LL * v18;
      *(_OWORD *)(*(_QWORD *)(a4 + 8) + 16LL * v18) = v60;
      *(_DWORD *)(a4 + 32) = v19;
    }
    v20 = (__int64)v57;
    v16 = 1;
    ++*v57;
  }
  else
  {
    v20 = (__int64)v57;
  }
  v15 = (v9[16] & 4) == 0;
  LODWORD(v52) = v8;
  if ( !v15 || (v9[16] & 8) != 0 )
  {
    DWORD2(v59) = 0;
    *(_QWORD *)&v59 = _mm_unpacklo_ps(
                        (__m128)0LL,
                        (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue).m128_u64[0];
    *(_QWORD *)&v60 = v59;
    DWORD2(v60) = 0;
    if ( !D2DMatrixIsIdentity((const struct D2DMatrix *)(a1 + 976)) )
    {
      v49 = D3DXVec3TransformCoord((struct D2DVector3 *)&v60, (const struct D2DVector3 *)&v59, v21);
      D3DXVec3Normalize((struct D2DVector3 *)&v60, v49);
    }
    HIDWORD(v60) = *(_DWORD *)(a1 + 1344);
    v22 = *(_DWORD *)(a4 + 32);
    v23 = v22 + 1;
    if ( v22 + 1 >= v22 )
    {
      v8 = 0;
      LODWORD(v52) = 0;
      if ( v23 <= *(_DWORD *)(a4 + 28) )
      {
        v13 = 2LL * v22;
        *(_OWORD *)(*(_QWORD *)(a4 + 8) + 16LL * v22) = v60;
        *(_DWORD *)(a4 + 32) = v23;
LABEL_18:
        v20 = (__int64)v57;
        v24 = 1;
        ++*v57;
        goto LABEL_19;
      }
      v45 = DynArrayImpl<0>::AddMultipleAndSet(a4 + 8, 0x10u, 1, &v60);
      LODWORD(v52) = v45;
      v8 = v45;
      if ( v45 >= 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_78;
    }
LABEL_100:
    v8 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_79;
  }
  v24 = 0;
  if ( v8 < 0 )
  {
LABEL_64:
    v36 = v53;
LABEL_65:
    v43 = a7;
    goto LABEL_66;
  }
LABEL_19:
  if ( (v9[16] & 0x10) != 0 || (v9[16] & 0x20) != 0 )
  {
    v25 = *(_DWORD *)(a1 + 1344);
    *(_QWORD *)&v59 = 0LL;
    HIDWORD(v59) = v25;
    v26 = *(_DWORD *)(a4 + 32);
    DWORD2(v59) = 1065353216;
    v27 = v26 + 1;
    if ( v26 + 1 < v26 )
    {
      v8 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      goto LABEL_64;
    }
    v8 = 0;
    LODWORD(v52) = 0;
    if ( v27 > *(_DWORD *)(a4 + 28) )
    {
      v46 = DynArrayImpl<0>::AddMultipleAndSet(a4 + 8, 0x10u, 1, &v59);
      LODWORD(v52) = v46;
      v8 = v46;
      if ( v46 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0xC0u, 0LL);
        goto LABEL_64;
      }
      v20 = (__int64)v57;
    }
    else
    {
      v13 = 2LL * v26;
      *(_OWORD *)(*(_QWORD *)(a4 + 8) + 16LL * v26) = v59;
      *(_DWORD *)(a4 + 32) = v27;
    }
    ++*(_DWORD *)v20;
    LOBYTE(v13) = 1;
    v51 = 1;
  }
  else
  {
    LOBYTE(v13) = 0;
  }
  if ( *(int *)v20 > 0 )
  {
    v28 = *(_DWORD *)(a4 + 32) - *(_DWORD *)v20;
    v56 = v28;
    v29 = v28 + 1;
    if ( !v16 )
    {
      v29 = v28;
    }
    v55 = v29;
    v20 = v29 + 1;
    if ( !v24 )
    {
      v20 = v29;
    }
    *(_DWORD *)(a1 + 812) = 0;
    *(_DWORD *)(a1 + 816) = 0;
    *(_DWORD *)(a1 + 820) = 0;
    v54 = v20;
    if ( v28 > 3LL )
    {
      v30 = v56;
      *(_QWORD *)&v59 = 3LL;
      v31 = 48LL;
      *(_QWORD *)&v60 = 48LL;
      v32 = 3;
      while ( v16 )
      {
        v33 = *(_QWORD *)(a4 + 8);
        if ( anonymous_namespace_::VectorInsideAngleThreshold(
               (float *)(v33 + 16LL * (unsigned int)v30),
               (float *)(v33 + 16LL * v32)) )
        {
          *(_DWORD *)(a1 + 812) |= *(_DWORD *)(v33 + v31 + 12);
        }
        v16 = *(_DWORD *)(a1 + 812) != 7;
        if ( v24 )
        {
          goto LABEL_35;
        }
LABEL_38:
        LOBYTE(v13) = v51;
        if ( v51 )
        {
          LODWORD(v20) = v54;
LABEL_40:
          v35 = *(_QWORD *)(a4 + 8);
          if ( anonymous_namespace_::VectorInsideAngleThreshold(
                 (float *)(v35 + 16LL * (unsigned int)v20),
                 (float *)(v35 + 16LL * v32)) )
          {
            *(_DWORD *)(a1 + 820) |= *(_DWORD *)(v60 + v35 + 12);
          }
          v31 = v60;
          LOBYTE(v13) = *(_DWORD *)(a1 + 820) != 7;
          v51 = v13;
        }
        v31 += 16LL;
        v20 = v54;
        ++v32;
        *(_QWORD *)&v59 = v59 + 1;
        *(_QWORD *)&v60 = v31;
        if ( (__int64)v59 >= v30 )
        {
          goto LABEL_44;
        }
      }
      if ( !v24 )
      {
        if ( !(_BYTE)v13 )
        {
LABEL_44:
          v8 = v52;
          v9 = v61;
          goto LABEL_45;
        }
        goto LABEL_40;
      }
LABEL_35:
      v34 = *(_QWORD *)(a4 + 8);
      if ( anonymous_namespace_::VectorInsideAngleThreshold((float *)(v34 + 16LL * v55), (float *)(v34 + 16LL * v32)) )
      {
        *(_DWORD *)(a1 + 816) |= *(_DWORD *)(v34 + v31 + 12);
      }
      v24 = *(_DWORD *)(a1 + 816) != 7;
      goto LABEL_38;
    }
  }
LABEL_45:
  v36 = v53;
  if ( *(_BYTE *)a4 || *(_BYTE *)(a4 + 1) || v53 == *(char **)v9 )
  {
    goto LABEL_65;
  }
  if ( (*(_BYTE *)(a1 + 808) & 4) != 0 || v64 != 1.0 )
  {
    v37 = v58;
    if ( (v9[16] & 0x30) != 0 )
    {
      *(_BYTE *)(v58 + 2) = 1;
    }
  }
  else
  {
    v37 = v58;
  }
  if ( *(_BYTE *)(v37 + 2) )
  {
    goto LABEL_65;
  }
  if ( v65 == 1 )
  {
    if ( (v9[16] & 1) == 0 && (v9[16] & 2) == 0 )
    {
      goto LABEL_65;
    }
    v38 = _mm_unpacklo_ps((__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue, (__m128)0LL).m128_u64[0];
  }
  else
  {
    if ( v65 != 2 || (v9[16] & 4) == 0 && (v9[16] & 8) == 0 )
    {
      goto LABEL_65;
    }
    v38 = _mm_unpacklo_ps((__m128)0LL, (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue).m128_u64[0];
  }
  DWORD2(v59) = 0;
  v62 = 0;
  v39 = v37 + 8;
  v61 = (char *)v38;
  *(_QWORD *)&v59 = v38;
  if ( !D2DMatrixIsIdentity((const struct D2DMatrix *)(a1 + 976)) )
  {
    v50 = D3DXVec3TransformCoord((struct D2DVector3 *)&v59, (const struct D2DVector3 *)&v61, v40);
    D3DXVec3Normalize((struct D2DVector3 *)&v59, v50);
  }
  HIDWORD(v59) = *(_DWORD *)(a1 + 1344);
  v41 = *(_DWORD *)(v39 + 24);
  v42 = v41 + 1;
  if ( v41 + 1 < v41 )
  {
    v8 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_65;
  }
  v8 = 0;
  if ( v42 > *(_DWORD *)(v39 + 20) )
  {
    v47 = DynArrayImpl<0>::AddMultipleAndSet(v39, 0x10u, 1, &v59);
    v8 = v47;
    if ( v47 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0xC0u, 0LL);
      goto LABEL_65;
    }
  }
  else
  {
    v13 = 2LL * v41;
    *(_OWORD *)(*(_QWORD *)v39 + 16LL * v41) = v59;
    *(_DWORD *)(v39 + 24) = v42;
  }
  v43 = a7;
  ++*a7;
LABEL_66:
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v55 = *v43;
    v61 = v36;
    v58 = a1;
    v56 = *v57;
    v54 = *(_DWORD *)(a1 + 784);
    LODWORD(v52) = *(_DWORD *)(a1 + 788);
    *(_QWORD *)&v59 = *(_QWORD *)v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_180418B9D,
      v20,
      v14,
      (__int64)&v58,
      (__int64)&v59,
      (__int64)&v61,
      (__int64)&v52,
      (__int64)&v54,
      (__int64)&v56,
      (__int64)&v55);
  }
  return (unsigned int)v8;
}
