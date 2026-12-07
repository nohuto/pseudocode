/*
 * XREFs of ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callees:
 *     ??$?0V?$extent_type@$05@details@gsl@@@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@QEAA@UKnownNotNull@12@V?$extent_type@$05@details@2@@Z
 *     ??$?0V?$extent_type@$07@details@gsl@@@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@QEAA@UKnownNotNull@12@V?$extent_type@$07@details@2@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??9CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?FindAnimatablePropertyInfo@AnimationHelper@@YAPEBUAnimatedProperty@1@AEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@IW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetProperty@CPropertySet@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProperty@CComponentTransform3D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBaseExpression::SetOutputValue(
        CBaseExpression *this,
        const struct CExpressionValue *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ebx
  bool v5; // r14
  const struct CExpressionValue *v6; // rdi
  __int64 *v8; // r12
  __int64 v9; // r14
  const char *v10; // r9
  __int64 v11; // r15
  __int64 v12; // rax
  unsigned int v13; // r13d
  __int64 (__fastcall *v14)(CVisual *__hidden, unsigned int, struct CExpressionValue *); // rax
  DWORD v15; // r14d
  signed __int32 Property; // eax
  signed __int32 v17; // ebx
  int v18; // ecx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, unsigned int, int, int *); // r10
  unsigned int v21; // ebx
  unsigned int v22; // esi
  const struct AnimationHelper::AnimatedProperty *v23; // rax
  DWORD v24; // r14d
  unsigned __int64 v25; // rcx
  bool v26; // zf
  bool v27; // cl
  CPolygonBuilder *v28; // rcx
  void (*v29)(void); // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  CPolygonBuilder *p_Buf1; // r8
  int v34; // r9d
  unsigned int i; // edx
  unsigned int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rax
  unsigned int v39; // ebx
  float *v40; // r12
  unsigned int v41; // esi
  __int64 (__fastcall *v42)(__int64, int, int, FLOAT *); // r10
  const struct AnimationHelper::AnimatedProperty *v43; // rax
  float v44; // xmm0_4
  signed __int32 v45; // eax
  CPolygonBuilder *v46; // rcx
  void (*v47)(void); // rax
  struct CComposition *v48; // rbx
  _DWORD *Value; // rbx
  unsigned __int64 v50; // rcx
  bool v51; // zf
  bool v52; // cl
  CPolygonBuilder *v53; // rcx
  void (*v54)(void); // rax
  const struct AnimationHelper::AnimatedProperty *AnimatablePropertyInfo; // rax
  unsigned int v56; // eax
  float v57; // xmm0_4
  float v58; // xmm0_4
  signed __int32 v59; // eax
  bool v60; // al
  HANDLE ProcessHeap; // rax
  CThreadContext *v62; // rax
  CThreadContext *v63; // rax
  float OpacityInternal; // xmm0_4
  int v65; // xmm1_4
  int v66; // xmm1_4
  __int64 v67; // r9
  size_t v68; // r8
  const void *v69; // rdx
  size_t v70; // r8
  const void *v71; // rdx
  signed __int32 v72; // eax
  signed __int32 v73; // eax
  bool v74; // al
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  unsigned int TracingCookie; // eax
  signed __int32 v82; // eax
  HANDLE EventW; // rbx
  unsigned int v84; // [rsp+20h] [rbp-E0h]
  unsigned int v85; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v86; // [rsp+30h] [rbp-D0h]
  __int64 v87; // [rsp+38h] [rbp-C8h] BYREF
  D2D_VECTOR_3F v88; // [rsp+40h] [rbp-C0h] BYREF
  __int128 Buf1; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v90; // [rsp+60h] [rbp-A0h]
  __int128 v91; // [rsp+70h] [rbp-90h]
  __int128 v92; // [rsp+80h] [rbp-80h]
  CPolygonBuilder *v93; // [rsp+90h] [rbp-70h]
  int v94; // [rsp+98h] [rbp-68h]
  WCHAR Name[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v96; // [rsp+B0h] [rbp-50h]
  __int128 v97; // [rsp+C0h] [rbp-40h]
  __int128 v98; // [rsp+D0h] [rbp-30h]
  CPolygonBuilder *v99; // [rsp+E0h] [rbp-20h]
  unsigned int v100; // [rsp+E8h] [rbp-18h]
  void *retaddr; // [rsp+168h] [rbp+68h]

  v4 = *((_DWORD *)a2 + 18);
  v5 = 0;
  v6 = a2;
  if ( v4 == *((_DWORD *)this + 40) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 39) + 4LL) & 0x40000000) != 0 )
    {
      v5 = CExpressionValue::operator!=((_DWORD *)this + 20, a2);
    }
    v8 = (__int64 *)((char *)this + 80);
    if ( v4 == 11 )
    {
      v6 = (const struct CExpressionValue *)*((_QWORD *)v6 + 8);
    }
    CExpressionValue::SetValue((__int64)this + 80, v4, (__int64)v6, a4);
    if ( v5 )
    {
      CBaseExpression::LogSetOutputValue(this);
      TracingCookie = CBaseExpression::GetTracingCookie(this);
      v82 = StringCchPrintfW(Name, 60LL, L"DwmExpression_SetValue_%d", TracingCookie);
      v24 = v82;
      if ( v82 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v82, 0x24Du, 0LL);
        return v24;
      }
      EventW = CreateEventW(0LL, 1, 0, Name);
      SetEvent(EventW);
      CloseHandle(EventW);
    }
    if ( (*((_BYTE *)this + 224) & 3) != 3 )
    {
      return 0;
    }
    v9 = *((_QWORD *)this + 24);
    if ( !v9 )
    {
LABEL_163:
      v24 = -2147024782;
      v84 = 609;
      goto LABEL_30;
    }
    if ( g_pComposition )
    {
      if ( GetCurrentThreadId() == CComposition::s_compositionThreadId
        || (v48 = g_pComposition, GetCurrentThreadId() == *((_DWORD *)v48 + 1438)) )
      {
LABEL_11:
        v11 = *(_QWORD *)(v9 + 64);
        if ( v11 )
        {
          v12 = *(_QWORD *)v11;
          v13 = *((_DWORD *)this + 47);
          Buf1 = 0LL;
          v14 = *(__int64 (__fastcall **)(CVisual *__hidden, unsigned int, struct CExpressionValue *))(v12 + 136);
          v15 = -2147024809;
          v93 = 0LL;
          v94 = 0;
          v90 = 0LL;
          v91 = 0LL;
          v92 = 0LL;
          if ( v14 == CVisual::GetProperty )
          {
            v17 = 0;
            if ( v13 == 38 )
            {
              v18 = 17;
              v60 = (*(_BYTE *)(v11 + 106) & 0x40) != 0;
              v94 = 17;
              LOBYTE(Buf1) = v60;
            }
            else
            {
              switch ( v13 )
              {
                case 0x1Au:
                  OpacityInternal = CVisual::GetOpacityInternal((CVisual *)v11);
                  v18 = 18;
                  *(float *)&Buf1 = OpacityInternal;
                  v94 = 18;
                  break;
                case 0x1Bu:
                  v18 = 17;
                  v74 = (*(_BYTE *)(v11 + 105) & 0x40) != 0;
                  v94 = 17;
                  LOBYTE(Buf1) = v74;
                  break;
                case 0x1Cu:
                  v18 = 52;
                  v65 = *(_DWORD *)(v11 + 120);
                  LODWORD(Buf1) = *(_DWORD *)(v11 + 116);
                  DWORD2(Buf1) = *(_DWORD *)(v11 + 124);
                  DWORD1(Buf1) = v65;
                  v94 = 52;
                  break;
                case 0x1Du:
                  v18 = 35;
                  v66 = *(_DWORD *)(v11 + 140);
                  LODWORD(Buf1) = *(_DWORD *)(v11 + 136);
                  DWORD1(Buf1) = v66;
                  v94 = 35;
                  break;
                case 0x1Eu:
                  CVisual::GetRelativeOffsetInternal((CVisual *)v11, &v88);
                  v18 = 52;
                  *(D2D_VECTOR_3F *)&Buf1 = v88;
                  v94 = 52;
                  break;
                case 0x1Fu:
                  CVisual::GetRelativeLayoutSizeInternal((CVisual *)v11, &v87);
                  v18 = 35;
                  *(_QWORD *)&Buf1 = v87;
                  v94 = 35;
                  break;
                default:
                  v85 = 6003;
                  goto LABEL_118;
              }
            }
          }
          else
          {
            if ( v14 != CComponentTransform3D::GetProperty )
            {
              if ( v14 == CPropertySet::GetProperty )
              {
                Property = CPropertySet::GetProperty((CPropertySet *)v11, v13, (struct CExpressionValue *)&Buf1);
              }
              else
              {
                Property = v14((CVisual *)v11, v13, (struct CExpressionValue *)&Buf1);
              }
              v17 = Property;
LABEL_17:
              v18 = v94;
              goto LABEL_18;
            }
            v17 = 0;
            if ( v13 != 6 )
            {
              gsl::span<AnimationHelper::AnimatedProperty const * const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                &v88,
                (__int64)&CComponentTransform3D::k_rgAnimDef,
                v86);
              AnimatablePropertyInfo = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                                           &v88,
                                                                                           v13,
                                                                                           0);
              if ( AnimatablePropertyInfo )
              {
                CResource::GetPropertyImpl((CResource *)v11, AnimatablePropertyInfo, (struct CExpressionValue *)&Buf1);
              }
              else
              {
                v85 = 120;
LABEL_118:
                v17 = -2147024809;
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v85, 0LL);
              }
              goto LABEL_17;
            }
            v18 = 18;
            v57 = *(float *)(v11 + 232) * 57.295776;
            v94 = 18;
            *(float *)&Buf1 = v57;
          }
LABEL_18:
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x27Fu, 0LL);
            goto LABEL_40;
          }
          v19 = *((_QWORD *)this + 25);
          if ( v19 && *(_BYTE *)(v19 + 4) )
          {
            v99 = 0LL;
            *(_OWORD *)Name = 0LL;
            v100 = 0;
            v96 = 0LL;
            v97 = 0LL;
            v98 = 0LL;
            if ( *(_DWORD *)v19 == 1 )
            {
              v31 = (unsigned int)(v18 - 18);
              if ( (unsigned int)v31 <= 0x33 )
              {
                v32 = 0x8000400020001LL;
                if ( _bittest64(&v32, v31) )
                {
                  goto LABEL_52;
                }
              }
              v56 = 1924;
            }
            else if ( *(_DWORD *)v19 == 2 )
            {
              if ( v18 == 104 || v18 == 265 )
              {
LABEL_52:
                if ( v18 == 11 )
                {
                  p_Buf1 = v93;
                }
                else
                {
                  p_Buf1 = (CPolygonBuilder *)&Buf1;
                }
                CExpressionValue::SetValue((__int64)Name, v18, (__int64)p_Buf1, v10);
                v34 = v94;
                for ( i = 0; ; ++i )
                {
                  v36 = *(unsigned __int8 *)(v19 + 4);
                  if ( i >= v36 )
                  {
                    break;
                  }
                  if ( *(_DWORD *)v19 == 1 )
                  {
                    LODWORD(v37) = (*(unsigned __int8 *)(v19 + 8) >> (2 * (v36 - i) - 2)) & 3;
                  }
                  else if ( *(_DWORD *)v19 == 2 )
                  {
                    v37 = (*(_QWORD *)(v19 + 8) >> (4 * ((unsigned __int8)v36 - (unsigned __int8)i) - 4)) & 0xFLL;
                  }
                  else
                  {
                    LODWORD(v37) = -1;
                  }
                  if ( v34 != 42 )
                  {
                    switch ( v34 )
                    {
                      case 17:
                      case 18:
                      case 35:
                      case 52:
                      case 69:
                      case 70:
                      case 71:
                      case 104:
                      case 265:
                        break;
                      default:
                        goto LABEL_136;
                    }
                  }
                  if ( (unsigned int)v37 >= v34 >> 4 || (unsigned int)v37 >= 0x10 )
                  {
LABEL_136:
                    v15 = -2147467259;
                    v56 = 1982;
                    goto LABEL_127;
                  }
                  v38 = i;
                  *(_DWORD *)&Name[2 * (unsigned int)v37] = *((_DWORD *)v8 + v38);
                }
                v39 = v100;
                if ( v100 == v34 )
                {
                  if ( v100 )
                  {
                    switch ( v100 )
                    {
                      case 0x23u:
                        if ( *(_QWORD *)Name != (_QWORD)Buf1 )
                        {
                          goto LABEL_63;
                        }
                        break;
                      case 0x2Au:
LABEL_88:
                        if ( *(float *)Name != *(float *)&Buf1 )
                        {
                          goto LABEL_63;
                        }
                        break;
                      case 0x11u:
                        if ( LOBYTE(Name[0]) != (_BYTE)Buf1 )
                        {
                          goto LABEL_63;
                        }
                        break;
                      default:
                        switch ( v100 )
                        {
                          case 0xBu:
                            v52 = 0;
                            v70 = *((_QWORD *)v99 + 3) - *((_QWORD *)v99 + 2);
                            v71 = (const void *)*((_QWORD *)v93 + 2);
                            if ( v70 != *((_QWORD *)v93 + 3) - (_QWORD)v71 )
                            {
                              goto LABEL_95;
                            }
                            v51 = memcmp_0(*((const void **)v99 + 2), v71, v70) == 0;
LABEL_94:
                            v52 = v51;
LABEL_95:
                            if ( v52 )
                            {
                              goto LABEL_96;
                            }
                            goto LABEL_63;
                          case 0x12u:
                            goto LABEL_88;
                          case 0x34u:
                            v50 = *(_QWORD *)Name - Buf1;
                            if ( *(_QWORD *)Name == (_QWORD)Buf1 )
                            {
                              v50 = *(unsigned int *)&Name[4] - (unsigned __int64)DWORD2(Buf1);
                            }
                            v51 = v50 == 0;
                            goto LABEL_94;
                          case 0x45u:
                            v77 = *(_QWORD *)Name - Buf1;
                            if ( *(_QWORD *)Name == (_QWORD)Buf1 )
                            {
                              v77 = *(_QWORD *)&Name[4] - *((_QWORD *)&Buf1 + 1);
                            }
                            v51 = v77 == 0;
                            goto LABEL_94;
                          case 0x46u:
                            v78 = *(_QWORD *)Name - Buf1;
                            if ( *(_QWORD *)Name == (_QWORD)Buf1 )
                            {
                              v78 = *(_QWORD *)&Name[4] - *((_QWORD *)&Buf1 + 1);
                            }
                            if ( !v78 )
                            {
                              goto LABEL_96;
                            }
                            goto LABEL_63;
                          case 0x47u:
                            v52 = *(float *)Name == *(float *)&Buf1
                               && *(float *)&Name[2] == *((float *)&Buf1 + 1)
                               && *(float *)&Name[4] == *((float *)&Buf1 + 2)
                               && *(float *)&Name[6] == *((float *)&Buf1 + 3);
                            goto LABEL_95;
                          case 0x68u:
                            v76 = *(_QWORD *)Name - Buf1;
                            if ( *(_QWORD *)Name == (_QWORD)Buf1 )
                            {
                              v76 = *(_QWORD *)&Name[4] - *((_QWORD *)&Buf1 + 1);
                              if ( *(_QWORD *)&Name[4] == *((_QWORD *)&Buf1 + 1) )
                              {
                                v76 = v96 - v90;
                              }
                            }
                            if ( !v76 )
                            {
                              goto LABEL_96;
                            }
                            goto LABEL_63;
                          case 0x109u:
                            if ( !memcmp_0(Name, &Buf1, 0x40uLL) )
                            {
                              goto LABEL_96;
                            }
                            goto LABEL_63;
                          default:
                            goto LABEL_63;
                        }
                    }
                  }
LABEL_96:
                  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 128LL))(v11) )
                  {
LABEL_97:
                    v53 = v99;
                    if ( v99 )
                    {
                      v99 = 0LL;
                      v54 = *(void (**)(void))(*(_QWORD *)v53 + 16LL);
                      if ( (char *)v54 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
                      {
                        CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v53);
                      }
                      else
                      {
                        v54();
                      }
                    }
                    goto LABEL_39;
                  }
                  v39 = v100;
                }
LABEL_63:
                v40 = (float *)Name;
                v41 = *((_DWORD *)this + 47);
                if ( v39 == 11 )
                {
                  v40 = (float *)v99;
                }
                v42 = *(__int64 (__fastcall **)(__int64, int, int, FLOAT *))(*(_QWORD *)v11 + 96LL);
                if ( (char *)v42 == (char *)&CComponentTransform2D::SetProperty )
                {
                  LODWORD(v87) = 0;
                  if ( v41 == 5 && v39 == 18 )
                  {
                    v43 = (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform2D::sc_RotationAngle;
                    v44 = *v40 * 0.017453292;
                    v40 = (float *)&v87;
                    *(float *)&v87 = v44;
                  }
                  else
                  {
                    gsl::span<AnimationHelper::AnimatedProperty const * const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                      &v88,
                      (__int64)&CComponentTransform2D::k_rgAnimDef,
                      v86);
                    v43 = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                              &v88,
                                                                              v41,
                                                                              v39);
                    if ( !v43 )
                    {
                      v17 = -2147024809;
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x4Au, 0LL);
                      goto LABEL_71;
                    }
                  }
                  v45 = CResource::SetPropertyImpl((CResource *)v11, v43, v40);
                  v17 = v45;
                  if ( v45 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x46u, 0LL);
                  }
LABEL_71:
                  if ( v17 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x295u, 0LL);
                    goto LABEL_73;
                  }
                  goto LABEL_97;
                }
                if ( v42 == CComponentTransform3D::SetProperty )
                {
                  v72 = CComponentTransform3D::SetProperty(v11, v41, v39, v40);
                }
                else
                {
                  if ( v42 == CVisual::SetProperty )
                  {
                    v17 = CVisual::SetProperty(v11, v41, v39, v40);
                    goto LABEL_71;
                  }
                  v72 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, float *))(*(_QWORD *)v11 + 96LL))(
                          v11,
                          v41,
                          v39,
                          v40);
                }
                v17 = v72;
                goto LABEL_71;
              }
              v56 = 1933;
            }
            else
            {
              v15 = -2147467259;
              v56 = 1943;
            }
LABEL_127:
            v17 = v15;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, v56, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x291u, 0LL);
LABEL_73:
            v46 = v99;
            if ( v99 )
            {
              v99 = 0LL;
              v47 = *(void (**)(void))(*(_QWORD *)v46 + 16LL);
              if ( (char *)v47 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
              {
                CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v46);
              }
              else
              {
                v47();
              }
            }
LABEL_40:
            v28 = v93;
            if ( v93 )
            {
              v93 = 0LL;
              v29 = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
              if ( (char *)v29 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
              {
                CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v28);
              }
              else
              {
                v29();
              }
            }
            v24 = v17;
            if ( v17 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x264u, 0LL);
              return v24;
            }
            return 0;
          }
          if ( v18 == *((_DWORD *)this + 38) )
          {
            if ( v18 )
            {
              switch ( v18 )
              {
                case 35:
                  if ( (_QWORD)Buf1 != *v8 )
                  {
                    goto LABEL_21;
                  }
                  break;
                case 42:
LABEL_83:
                  if ( *(float *)&Buf1 != *(float *)v8 )
                  {
                    goto LABEL_21;
                  }
                  break;
                case 17:
                  if ( (_BYTE)Buf1 != *(_BYTE *)v8 )
                  {
                    goto LABEL_21;
                  }
                  break;
                default:
                  switch ( v18 )
                  {
                    case 11:
                      v27 = 0;
                      v67 = *((_QWORD *)this + 18);
                      v68 = *((_QWORD *)v93 + 3) - *((_QWORD *)v93 + 2);
                      v69 = *(const void **)(v67 + 16);
                      if ( v68 != *(_QWORD *)(v67 + 24) - (_QWORD)v69 )
                      {
                        goto LABEL_36;
                      }
                      v26 = memcmp_0(*((const void **)v93 + 2), v69, v68) == 0;
LABEL_35:
                      v27 = v26;
LABEL_36:
                      if ( v27 )
                      {
                        goto LABEL_37;
                      }
                      goto LABEL_21;
                    case 18:
                      goto LABEL_83;
                    case 52:
                      v25 = Buf1 - *v8;
                      if ( (_QWORD)Buf1 == *v8 )
                      {
                        v25 = DWORD2(Buf1) - (unsigned __int64)*((unsigned int *)this + 22);
                      }
                      v26 = v25 == 0;
                      goto LABEL_35;
                    case 69:
                      v79 = Buf1 - *v8;
                      if ( (_QWORD)Buf1 == *v8 )
                      {
                        v79 = *((_QWORD *)&Buf1 + 1) - *((_QWORD *)this + 11);
                      }
                      v26 = v79 == 0;
                      goto LABEL_35;
                    case 70:
                      v80 = Buf1 - *v8;
                      if ( (_QWORD)Buf1 == *v8 )
                      {
                        v80 = *((_QWORD *)&Buf1 + 1) - *((_QWORD *)this + 11);
                      }
                      if ( !v80 )
                      {
                        goto LABEL_37;
                      }
                      goto LABEL_21;
                    case 71:
                      v27 = *(float *)&Buf1 == *(float *)v8
                         && *((float *)&Buf1 + 1) == *((float *)this + 21)
                         && *((float *)&Buf1 + 2) == *((float *)this + 22)
                         && *((float *)&Buf1 + 3) == *((float *)this + 23);
                      goto LABEL_36;
                    case 104:
                      v75 = Buf1 - *v8;
                      if ( (_QWORD)Buf1 == *v8 )
                      {
                        v75 = *((_QWORD *)&Buf1 + 1) - *((_QWORD *)this + 11);
                        if ( *((_QWORD *)&Buf1 + 1) == *((_QWORD *)this + 11) )
                        {
                          v75 = v90 - *((_QWORD *)this + 12);
                        }
                      }
                      if ( !v75 )
                      {
                        goto LABEL_37;
                      }
                      goto LABEL_21;
                    case 265:
                      if ( !memcmp_0(&Buf1, (char *)this + 80, 0x40uLL) )
                      {
                        goto LABEL_37;
                      }
                      goto LABEL_21;
                    default:
                      goto LABEL_21;
                  }
              }
            }
LABEL_37:
            if ( !(*(unsigned __int8 (__fastcall **)(CBaseExpression *))(*(_QWORD *)this + 264LL))(this)
              && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 128LL))(v11) )
            {
LABEL_39:
              v17 = 0;
              goto LABEL_40;
            }
          }
LABEL_21:
          v20 = *(__int64 (__fastcall **)(__int64, unsigned int, int, int *))(*(_QWORD *)v11 + 96LL);
          if ( *((_DWORD *)this + 38) == 11 )
          {
            v8 = (__int64 *)*((_QWORD *)this + 18);
          }
          v21 = *((_DWORD *)this + 40);
          v22 = *((_DWORD *)this + 47);
          if ( (char *)v20 == (char *)CComponentTransform3D::SetProperty )
          {
            LODWORD(v87) = 0;
            if ( v22 == 6 && v21 == 18 )
            {
              v23 = (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_RotationAngle;
              v58 = *(float *)v8 * 0.017453292;
              v8 = &v87;
              *(float *)&v87 = v58;
            }
            else
            {
              gsl::span<AnimationHelper::AnimatedProperty const * const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                &v88,
                (__int64)&CComponentTransform3D::k_rgAnimDef,
                v86);
              v23 = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                        &v88,
                                                                        v22,
                                                                        v21);
              if ( !v23 )
              {
                v17 = -2147024809;
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x54u, 0LL);
                goto LABEL_27;
              }
            }
            v59 = CResource::SetPropertyImpl((CResource *)v11, v23, v8);
            v17 = v59;
            if ( v59 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x50u, 0LL);
            }
          }
          else
          {
            if ( v20 == CPropertySet::SetProperty )
            {
              v73 = CPropertySet::SetProperty(v11, v22, v21, (int *)v8);
            }
            else
            {
              v73 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 96LL))(
                      v11,
                      v22,
                      v21,
                      v8);
            }
            v17 = v73;
          }
LABEL_27:
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x286u, 0LL);
            goto LABEL_40;
          }
          goto LABEL_39;
        }
        goto LABEL_163;
      }
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        ProcessHeap = GetProcessHeap();
        v62 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
        if ( !v62 || (v63 = CThreadContext::CThreadContext(v62), (Value = v63) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          goto LABEL_47;
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v63);
      }
      if ( Value[10] )
      {
        goto LABEL_11;
      }
    }
LABEL_47:
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  v24 = -2147024809;
  v84 = 556;
LABEL_30:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, v84, 0LL);
  return v24;
}
