/*
 * XREFs of ??$CalculateDetectedInteractions@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@PEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH23@Z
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
 *     _anonymous_namespace_::TransformAndNormalize
 *     _anonymous_namespace_::VectorInsideAngleThreshold
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionProcessor::CalculateDetectedInteractions<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        unsigned int *a7)
{
  int v8; // ebx
  char *v9; // r15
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
  __int64 v30; // r14
  unsigned int *v31; // rdx
  signed __int32 v33; // eax
  signed __int32 v34; // eax
  __int64 v35; // rbx
  __int64 v36; // r13
  unsigned int v37; // r15d
  __int64 v38; // r14
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // r13
  const struct D2DVector3 *v42; // rax
  const struct D2DVector3 *v43; // rax
  __int64 v44; // rsi
  unsigned int v45; // eax
  unsigned int v46; // edx
  signed __int32 v47; // eax
  char v48; // [rsp+68h] [rbp-A0h]
  __int64 v49; // [rsp+78h] [rbp-90h] BYREF
  __int64 v50; // [rsp+80h] [rbp-88h]
  unsigned int v51; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v53; // [rsp+90h] [rbp-78h] BYREF
  int *v54; // [rsp+98h] [rbp-70h]
  __int64 v55; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v56; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v57; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-40h] BYREF
  int v59; // [rsp+D0h] [rbp-38h]
  _BYTE v60[16]; // [rsp+D8h] [rbp-30h] BYREF
  float v61; // [rsp+E8h] [rbp-20h]
  int v62; // [rsp+ECh] [rbp-1Ch]
  int v63; // [rsp+118h] [rbp+10h] BYREF
  char v64; // [rsp+11Ch] [rbp+14h]

  v8 = 0;
  v55 = a6;
  v9 = a2;
  *a5 = 0;
  v54 = a5;
  *a7 = 0;
  v12 = *(_QWORD *)a2;
  v58 = (__int64)a2;
  v50 = a3;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 40LL))(v12, v60);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 40LL))(a3, &v63);
  if ( (unsigned int)(*(_DWORD *)(a1 + 784) - 2) > 2 && (v60[4] & 1) == 0 && (v64 & 1) == 0
    || (v15 = v63 == 2, *(_DWORD *)(a1 + 784) = 3, v15) )
  {
    if ( (v9[16] & 0x40) != 0 )
    {
      *(_BYTE *)a4 = 1;
    }
  }
  if ( ((unsigned int)(*(_DWORD *)(a1 + 784) - 2) > 2 || v63 == 4) && v9[16] < 0 )
  {
    *(_BYTE *)(a4 + 1) = 1;
  }
  v16 = 0;
  v48 = 0;
  if ( (v9[16] & 3) != 0 )
  {
    DWORD2(v56) = 0;
    *(_QWORD *)&v56 = _mm_unpacklo_ps(
                        (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
                        (__m128)0LL).m128_u64[0];
    *(_QWORD *)&v57 = v56;
    DWORD2(v57) = 0;
    if ( !D2DMatrixIsIdentity((const struct D2DMatrix *)(a1 + 976)) )
    {
      v42 = D3DXVec3TransformCoord((struct D2DVector3 *)&v57, (const struct D2DVector3 *)&v56, v17);
      D3DXVec3Normalize((struct D2DVector3 *)&v57, v42);
    }
    HIDWORD(v57) = *(_DWORD *)(a1 + 1344);
    v18 = *(_DWORD *)(a4 + 32);
    v19 = v18 + 1;
    if ( v18 + 1 < v18 )
    {
      goto LABEL_81;
    }
    if ( v19 > *(_DWORD *)(a4 + 28) )
    {
      v34 = DynArrayImpl<0>::AddMultipleAndSet(a4 + 8, 0x10u, 1, &v57);
      v8 = v34;
      if ( v34 < 0 )
      {
LABEL_39:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0xC0u, 0LL);
LABEL_40:
        v30 = a3;
        goto LABEL_32;
      }
    }
    else
    {
      v13 = 2LL * v18;
      *(_OWORD *)(*(_QWORD *)(a4 + 8) + 16LL * v18) = v57;
      *(_DWORD *)(a4 + 32) = v19;
    }
    v20 = (__int64)v54;
    v16 = 1;
    ++*v54;
  }
  else
  {
    v20 = (__int64)v54;
  }
  v15 = (v9[16] & 4) == 0;
  LODWORD(v49) = v8;
  if ( !v15 || (v9[16] & 8) != 0 )
  {
    DWORD2(v56) = 0;
    *(_QWORD *)&v56 = _mm_unpacklo_ps(
                        (__m128)0LL,
                        (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue).m128_u64[0];
    *(_QWORD *)&v57 = v56;
    DWORD2(v57) = 0;
    if ( !D2DMatrixIsIdentity((const struct D2DMatrix *)(a1 + 976)) )
    {
      v43 = D3DXVec3TransformCoord((struct D2DVector3 *)&v57, (const struct D2DVector3 *)&v56, v21);
      D3DXVec3Normalize((struct D2DVector3 *)&v57, v43);
    }
    HIDWORD(v57) = *(_DWORD *)(a1 + 1344);
    v22 = *(_DWORD *)(a4 + 32);
    v23 = v22 + 1;
    if ( v22 + 1 >= v22 )
    {
      v8 = 0;
      LODWORD(v49) = 0;
      if ( v23 <= *(_DWORD *)(a4 + 28) )
      {
        v13 = 2LL * v22;
        *(_OWORD *)(*(_QWORD *)(a4 + 8) + 16LL * v22) = v57;
        *(_DWORD *)(a4 + 32) = v23;
LABEL_18:
        v20 = (__int64)v54;
        v24 = 1;
        ++*v54;
        goto LABEL_20;
      }
      v34 = DynArrayImpl<0>::AddMultipleAndSet(a4 + 8, 0x10u, 1, &v57);
      LODWORD(v49) = v34;
      v8 = v34;
      if ( v34 >= 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_39;
    }
LABEL_81:
    v8 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_40;
  }
  v24 = 0;
  if ( v8 < 0 )
  {
    goto LABEL_88;
  }
LABEL_20:
  if ( (v9[16] & 0x10) == 0 && (v9[16] & 0x20) == 0 )
  {
    LOBYTE(v13) = 0;
    goto LABEL_25;
  }
  v25 = *(_DWORD *)(a1 + 1344);
  *(_QWORD *)&v56 = 0LL;
  HIDWORD(v56) = v25;
  v26 = *(_DWORD *)(a4 + 32);
  DWORD2(v56) = 1065353216;
  v27 = v26 + 1;
  if ( v26 + 1 < v26 )
  {
    v8 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_88;
  }
  v8 = 0;
  LODWORD(v49) = 0;
  if ( v27 > *(_DWORD *)(a4 + 28) )
  {
    v33 = DynArrayImpl<0>::AddMultipleAndSet(a4 + 8, 0x10u, 1, &v56);
    LODWORD(v49) = v33;
    v8 = v33;
    if ( v33 >= 0 )
    {
      v20 = (__int64)v54;
      goto LABEL_24;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0xC0u, 0LL);
LABEL_88:
    v30 = v50;
    goto LABEL_32;
  }
  v13 = 2LL * v26;
  *(_OWORD *)(*(_QWORD *)(a4 + 8) + 16LL * v26) = v56;
  *(_DWORD *)(a4 + 32) = v27;
LABEL_24:
  ++*(_DWORD *)v20;
  LOBYTE(v13) = 1;
  v48 = 1;
LABEL_25:
  if ( *(int *)v20 > 0 )
  {
    v28 = *(_DWORD *)(a4 + 32) - *(_DWORD *)v20;
    v53 = v28;
    v29 = v28 + 1;
    if ( !v16 )
    {
      v29 = v28;
    }
    v52 = v29;
    v20 = v29 + 1;
    if ( !v24 )
    {
      v20 = v29;
    }
    *(_DWORD *)(a1 + 812) = 0;
    *(_DWORD *)(a1 + 816) = 0;
    *(_DWORD *)(a1 + 820) = 0;
    v51 = v20;
    if ( v28 > 3LL )
    {
      v35 = v53;
      *(_QWORD *)&v56 = 3LL;
      v36 = 48LL;
      *(_QWORD *)&v57 = 48LL;
      v37 = 3;
      while ( v16 )
      {
        v38 = *(_QWORD *)(a4 + 8);
        if ( anonymous_namespace_::VectorInsideAngleThreshold(
               (float *)(v38 + 16LL * (unsigned int)v35),
               (float *)(v38 + 16LL * v37)) )
        {
          *(_DWORD *)(a1 + 812) |= *(_DWORD *)(v38 + v36 + 12);
        }
        v16 = *(_DWORD *)(a1 + 812) != 7;
        if ( v24 )
        {
          goto LABEL_48;
        }
LABEL_51:
        LOBYTE(v13) = v48;
        if ( v48 )
        {
          LODWORD(v20) = v51;
LABEL_72:
          v41 = *(_QWORD *)(a4 + 8);
          if ( anonymous_namespace_::VectorInsideAngleThreshold(
                 (float *)(v41 + 16LL * (unsigned int)v20),
                 (float *)(v41 + 16LL * v37)) )
          {
            *(_DWORD *)(a1 + 820) |= *(_DWORD *)(v57 + v41 + 12);
          }
          v36 = v57;
          LOBYTE(v13) = *(_DWORD *)(a1 + 820) != 7;
          v48 = v13;
        }
        v36 += 16LL;
        v20 = v51;
        ++v37;
        *(_QWORD *)&v56 = v56 + 1;
        *(_QWORD *)&v57 = v36;
        if ( (__int64)v56 >= v35 )
        {
          goto LABEL_53;
        }
      }
      if ( !v24 )
      {
        if ( !(_BYTE)v13 )
        {
LABEL_53:
          v8 = v49;
          v9 = (char *)v58;
          goto LABEL_31;
        }
        goto LABEL_72;
      }
LABEL_48:
      v39 = *(_QWORD *)(a4 + 8);
      if ( anonymous_namespace_::VectorInsideAngleThreshold((float *)(v39 + 16LL * v52), (float *)(v39 + 16LL * v37)) )
      {
        *(_DWORD *)(a1 + 816) |= *(_DWORD *)(v39 + v36 + 12);
      }
      v24 = *(_DWORD *)(a1 + 816) != 7;
      goto LABEL_51;
    }
  }
LABEL_31:
  v30 = v50;
  if ( *(_BYTE *)a4 || *(_BYTE *)(a4 + 1) || v50 == *(_QWORD *)v9 )
  {
    goto LABEL_32;
  }
  if ( (*(_BYTE *)(a1 + 808) & 4) != 0 || v61 != 1.0 )
  {
    v40 = v55;
    if ( (v9[16] & 0x30) != 0 )
    {
      *(_BYTE *)(v55 + 2) = 1;
    }
  }
  else
  {
    v40 = v55;
  }
  if ( *(_BYTE *)(v40 + 2) )
  {
    goto LABEL_32;
  }
  if ( v62 == 1 )
  {
    if ( (v9[16] & 1) == 0 && (v9[16] & 2) == 0 )
    {
      goto LABEL_32;
    }
    v58 = 1065353216LL;
  }
  else
  {
    if ( v62 != 2 || (v9[16] & 4) == 0 && (v9[16] & 8) == 0 )
    {
      goto LABEL_32;
    }
    v58 = 0x3F80000000000000LL;
  }
  v59 = 0;
  v44 = v40 + 8;
  anonymous_namespace_::TransformAndNormalize(
    (struct D2DVector3 *)&v56,
    (__int64)&v58,
    (const struct D2DMatrix *)(a1 + 976));
  HIDWORD(v56) = *(_DWORD *)(a1 + 1344);
  v45 = *(_DWORD *)(v44 + 24);
  v46 = v45 + 1;
  if ( v45 + 1 >= v45 )
  {
    v8 = 0;
    if ( v46 <= *(_DWORD *)(v44 + 20) )
    {
      v13 = 2LL * *(unsigned int *)(v44 + 24);
      *(_OWORD *)(*(_QWORD *)v44 + 16LL * *(unsigned int *)(v44 + 24)) = v56;
      *(_DWORD *)(v44 + 24) = v46;
    }
    else
    {
      v47 = DynArrayImpl<0>::AddMultipleAndSet(v44, 0x10u, 1, &v56);
      v8 = v47;
      if ( v47 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0xC0u, 0LL);
        goto LABEL_32;
      }
    }
    v31 = a7;
    ++*a7;
    goto LABEL_33;
  }
  v8 = -2147024362;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_32:
  v31 = a7;
LABEL_33:
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v52 = *v31;
    v58 = v30;
    v55 = a1;
    v53 = *v54;
    v51 = *(_DWORD *)(a1 + 784);
    LODWORD(v49) = *(_DWORD *)(a1 + 788);
    *(_QWORD *)&v56 = *(_QWORD *)v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_180418B9D,
      v20,
      v14,
      (__int64)&v55,
      (__int64)&v56,
      (__int64)&v58,
      (__int64)&v49,
      (__int64)&v51,
      (__int64)&v53,
      (__int64)&v52);
  }
  return (unsigned int)v8;
}
