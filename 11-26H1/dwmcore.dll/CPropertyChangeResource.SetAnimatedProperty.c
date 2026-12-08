/*
 * XREFs of ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     CRectangleGeometry::_lambda_9_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$AreEqual@AEBUTimeSpan@@AEBU1@U?$integral_constant@_N$00@std@@@ExpressionHelper@@YA_NAEBUTimeSpan@@0@Z
 *     ??8@YA_NAEBU_D3DCOLORVALUE@@0@Z
 *     ??8D2DQuaternion@@QEBAHAEBU0@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@_N@Z
 *     ?NotifyColorPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBU_D3DCOLORVALUE@@@Z
 *     ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DQuaternion@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector3@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector4@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 */

__int64 __fastcall CPropertyChangeResource::SetAnimatedProperty(
        CPropertyChangeResource *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        float *a3,
        const char *a4)
{
  int v4; // eax
  char *v5; // r15
  signed __int32 v9; // edi
  bool v10; // zf
  bool v11; // al
  unsigned __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // ebx
  float v17; // xmm6_4
  int v18; // eax
  __int64 v19; // rax
  unsigned int v20; // ebx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // xmm0_8
  signed __int32 v26; // eax
  __int64 v27; // rax
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // edx
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  signed __int32 v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // edx
  signed __int32 v41; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // [rsp+20h] [rbp-A8h]
  __int64 v45; // [rsp+30h] [rbp-98h]
  __int64 v46; // [rsp+40h] [rbp-88h] BYREF
  __int64 v47; // [rsp+48h] [rbp-80h]
  _OWORD v48[4]; // [rsp+50h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v50; // [rsp+D0h] [rbp+8h] BYREF

  v4 = *((_DWORD *)a2 + 1);
  v5 = (char *)this + *((_QWORD *)a2 + 1);
  v9 = 0;
  if ( v4 == 35 )
  {
    v10 = *(_QWORD *)a3 == *(_QWORD *)v5;
LABEL_3:
    v11 = v10;
  }
  else
  {
    if ( v4 != 18 )
    {
      switch ( v4 )
      {
        case 17:
          v10 = *(_BYTE *)a3 == (unsigned __int8)*v5;
          goto LABEL_3;
        case 42:
          v11 = ExpressionHelper::AreEqual<TimeSpan const &,TimeSpan const &,std::integral_constant<bool,1>>(
                  a3,
                  (float *)((char *)this + *((_QWORD *)a2 + 1)));
          goto LABEL_4;
        case 52:
          v13 = *(_QWORD *)a3 - *(_QWORD *)v5;
          if ( *(_QWORD *)a3 == *(_QWORD *)v5 )
          {
            v13 = *((unsigned int *)a3 + 2) - (unsigned __int64)*((unsigned int *)v5 + 2);
          }
          v10 = v13 == 0;
          goto LABEL_3;
        case 69:
          v42 = *(_QWORD *)a3 - *(_QWORD *)v5;
          if ( *(_QWORD *)a3 == *(_QWORD *)v5 )
          {
            v42 = *((_QWORD *)a3 + 1) - *((_QWORD *)v5 + 1);
          }
          v10 = v42 == 0;
          goto LABEL_3;
        case 70:
          v11 = operator==(a3, (float *)((char *)this + *((_QWORD *)a2 + 1)));
          goto LABEL_4;
        case 71:
          v11 = D2DQuaternion::operator==(a3, (float *)((char *)this + *((_QWORD *)a2 + 1)));
          goto LABEL_4;
        case 104:
          v43 = *(_QWORD *)a3 - *(_QWORD *)v5;
          if ( *(_QWORD *)a3 == *(_QWORD *)v5 )
          {
            v43 = *((_QWORD *)a3 + 1) - *((_QWORD *)v5 + 1);
            if ( !v43 )
            {
              v43 = *((_QWORD *)a3 + 2) - *((_QWORD *)v5 + 2);
            }
          }
          v10 = v43 == 0;
          goto LABEL_3;
        case 265:
          v10 = memcmp_0(a3, (char *)this + *((_QWORD *)a2 + 1), 0x40uLL) == 0;
          goto LABEL_3;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            180LL,
            (__int64)"onecoreuap\\windows\\DWM\\common\\comp\\ExpressionHelper.h",
            a4);
      }
    }
    v11 = *a3 == *(float *)v5;
  }
LABEL_4:
  if ( !v11 )
  {
    memcpy_0(v5, a3, *((_QWORD *)a2 + 2));
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, *(_DWORD *)a2);
    }
    (*(void (__fastcall **)(CPropertyChangeResource *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
    v14 = *((_DWORD *)a2 + 1);
    v9 = -2147024809;
    switch ( v14 )
    {
      case 35:
        v19 = *((_QWORD *)this + 7);
        v9 = 0;
        v20 = *(_DWORD *)a2;
        if ( v19 )
        {
          if ( *(_DWORD *)(v19 + 116) )
          {
            if ( *((_DWORD *)this + 18) )
            {
              v21 = *((_DWORD *)this + 19);
              if ( _bittest(&v21, v20) )
              {
                v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
                        *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
                        9LL);
                if ( v22 )
                {
                  v23 = *((_QWORD *)this + 7);
                  if ( v23 )
                  {
                    v24 = *(_DWORD *)(v23 + 116);
                  }
                  else
                  {
                    v24 = 0;
                  }
                  v25 = *(_QWORD *)a3;
                  v46 = v24;
                  v47 = *((unsigned int *)this + 18);
                  LODWORD(v45) = v20;
                  LOWORD(v44) = 2;
                  v50 = v25;
                  v26 = CoreUICallSend(v22, (__int64)&v46, 2LL, 9LL, v44, (__int64)&unk_18035B10F, v45, (__int64)&v50);
                  if ( v26 != -2018375675 )
                  {
                    v9 = v26;
                  }
                  if ( v9 >= 0 )
                  {
                    return (unsigned int)v9;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x125u, 0LL);
                }
              }
            }
          }
        }
        break;
      case 265:
        v27 = *((_QWORD *)this + 7);
        v9 = 0;
        v28 = *(_DWORD *)a2;
        if ( v27 )
        {
          if ( *(_DWORD *)(v27 + 116) )
          {
            if ( *((_DWORD *)this + 18) )
            {
              v29 = *((_DWORD *)this + 19);
              if ( _bittest(&v29, v28) )
              {
                v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
                        *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
                        9LL);
                if ( v30 )
                {
                  v31 = *((_QWORD *)this + 7);
                  if ( v31 )
                  {
                    v32 = *(_DWORD *)(v31 + 116);
                  }
                  else
                  {
                    v32 = 0;
                  }
                  v33 = *(_OWORD *)a3;
                  v34 = *((_OWORD *)a3 + 1);
                  v46 = v32;
                  v47 = *((unsigned int *)this + 18);
                  v48[0] = v33;
                  v35 = *((_OWORD *)a3 + 2);
                  v48[1] = v34;
                  v36 = *((_OWORD *)a3 + 3);
                  LODWORD(v45) = v28;
                  LOWORD(v44) = 8;
                  v48[2] = v35;
                  v48[3] = v36;
                  v37 = CoreUICallSend(v30, (__int64)&v46, 2LL, 9LL, v44, (__int64)&unk_18035B133, v45, (__int64)v48);
                  if ( v37 != -2018375675 )
                  {
                    v9 = v37;
                  }
                  if ( v9 >= 0 )
                  {
                    return (unsigned int)v9;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x242u, 0LL);
                }
              }
            }
          }
        }
        break;
      case 18:
        v15 = *((_QWORD *)this + 7);
        v9 = 0;
        v16 = *(_DWORD *)a2;
        v17 = *a3;
        if ( v15 )
        {
          if ( *(_DWORD *)(v15 + 116) )
          {
            if ( *((_DWORD *)this + 18) )
            {
              v18 = *((_DWORD *)this + 19);
              if ( _bittest(&v18, v16) )
              {
                v38 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
                        *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
                        9LL);
                if ( v38 )
                {
                  v39 = *((_QWORD *)this + 7);
                  if ( v39 )
                  {
                    v40 = *(_DWORD *)(v39 + 116);
                  }
                  else
                  {
                    v40 = 0;
                  }
                  v46 = v40;
                  v47 = *((unsigned int *)this + 18);
                  LODWORD(v45) = v16;
                  LOWORD(v44) = 0;
                  v41 = CoreUICallSend(
                          v38,
                          (__int64)&v46,
                          2LL,
                          9LL,
                          v44,
                          (__int64)&unk_18035B107,
                          v45,
                          COERCE__INT64(v17));
                  if ( v41 != -2018375675 )
                  {
                    v9 = v41;
                  }
                  if ( v9 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xC8u, 0LL);
                  }
                }
              }
            }
          }
        }
        break;
      default:
        switch ( v14 )
        {
          case 17:
            v9 = CPropertyChangeResource::NotifyBooleanPropertyChanged(
                   (unsigned int *)this,
                   *(_DWORD *)a2,
                   *(_BYTE *)a3);
            goto LABEL_21;
          case 52:
            v9 = CPropertyChangeResource::NotifyVector3PropertyChanged(
                   (__int64)this,
                   *(_DWORD *)a2,
                   (struct D2D_VECTOR_3F *)a3);
            goto LABEL_21;
          case 69:
            v9 = CPropertyChangeResource::NotifyVector4PropertyChanged(
                   (unsigned int *)this,
                   *(_DWORD *)a2,
                   (__int128 *)a3);
            goto LABEL_21;
          case 70:
            v9 = CPropertyChangeResource::NotifyColorPropertyChanged(
                   (unsigned int *)this,
                   *(_DWORD *)a2,
                   (__int128 *)a3);
            goto LABEL_21;
          case 71:
            v9 = CPropertyChangeResource::NotifyQuaternionPropertyChanged(
                   (unsigned int *)this,
                   *(_DWORD *)a2,
                   (__int128 *)a3);
            goto LABEL_21;
          case 104:
            v9 = CPropertyChangeResource::NotifyMatrix3x2PropertyChanged((__int64)this, *(_DWORD *)a2, (__int128 *)a3);
            goto LABEL_21;
          default:
            goto LABEL_22;
        }
    }
LABEL_21:
    if ( v9 < 0 )
    {
LABEL_22:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x9Du, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x66u, 0LL);
    }
  }
  return (unsigned int)v9;
}
