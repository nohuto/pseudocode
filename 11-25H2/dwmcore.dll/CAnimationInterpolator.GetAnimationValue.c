/*
 * XREFs of ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 * Callers:
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?GetHandoffData@CAnimation@@UEAA_NPEAW4Enum@DwmAnimationHandoffType@@PEAMPEA_K@Z
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?CheckAndSendHandoffPrevValueNotification@CAnimation@@AEAAXXZ
 *     ?GetAnimationTime@CAnimation@@AEBA_J_K_N_J0@Z
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?GetCount@CSharedSectionAnimationPrimitiveBuffer@@UEAA_KXZ
 *     ?GetInterpolatedValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?InterpolateSinusoidal@CAnimationInterpolator@@IEAAMAEBUDwmAnimationPrimitive@@_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationInterpolator::GetAnimationValue(
        CAnimationInterpolator *this,
        __int64 a2,
        float *a3,
        bool *a4)
{
  __int64 v4; // rbp
  CSharedSectionAnimationPrimitiveBuffer *v6; // rcx
  float v8; // xmm9_4
  __int64 (*v9)(void); // rax
  int Count; // eax
  __int64 v11; // r12
  CSharedSectionAnimationPrimitiveBuffer *v12; // rcx
  __int64 (*v13)(void); // rax
  int v14; // eax
  __int64 (***v15)(void); // rcx
  unsigned int v16; // ebx
  __int64 (*v17)(void); // rax
  unsigned int v18; // eax
  char v19; // r13
  unsigned int v20; // ebx
  CSharedSectionAnimationPrimitiveBuffer *v21; // rcx
  __int64 (*v22)(void); // rax
  unsigned int v23; // eax
  __int64 v24; // rax
  unsigned int i; // ebx
  CSharedSectionAnimationPrimitiveBuffer *v26; // rcx
  __int64 (*v27)(void); // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r15
  unsigned __int8 AnimationValue; // bl
  __int64 v33; // rdi
  int v34; // ecx
  CSharedSectionAnimationPrimitiveBuffer *v35; // rcx
  unsigned __int64 v36; // r14
  __int64 v37; // rbp
  unsigned __int64 (__fastcall *v38)(CAnimation *__hidden); // rax
  int v39; // eax
  __int64 v40; // r8
  unsigned __int64 v41; // rcx
  __int64 v42; // rbp
  __int64 v43; // r15
  __int64 v44; // rax
  __int64 (*v45)(void); // rax
  LARGE_INTEGER v46; // rcx
  double LowPart; // xmm0_8
  double v48; // xmm3_8
  CSharedSectionAnimationPrimitiveBuffer *v49; // rdi
  bool (__fastcall *v50)(CAnimation *__hidden, enum DwmAnimationHandoffType::Enum *, float *, unsigned __int64 *); // rax
  __int64 v51; // rax
  int v52; // ebp
  char InterpolatedValue; // di
  __int64 v54; // rbx
  float v55; // xmm6_4
  float v56; // xmm7_4
  int v57; // eax
  CSharedSectionAnimationPrimitiveBuffer *v58; // rcx
  __int64 (*v59)(void); // rax
  unsigned int v60; // eax
  __int64 v61; // rax
  int v62; // ebp
  unsigned __int64 v63; // rdx
  __int64 AnimationTime; // rax
  float v65; // xmm2_4
  float v66; // xmm3_4
  char v67; // al
  float v68; // xmm7_4
  float v69; // xmm2_4
  float v70; // xmm0_4
  float v71; // [rsp+30h] [rbp-98h] BYREF
  float v72; // [rsp+38h] [rbp-90h] BYREF
  __int64 v73; // [rsp+40h] [rbp-88h] BYREF
  int v74; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v75; // [rsp+D8h] [rbp+10h]
  float *v76; // [rsp+E0h] [rbp+18h]
  bool *v77; // [rsp+E8h] [rbp+20h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v4 = 0LL;
  v74 = 0;
  v71 = 0.0;
  v6 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
  v73 = 0LL;
  v8 = 0.0;
  v9 = **(__int64 (***)(void))v6;
  if ( (char *)v9 == (char *)CAnimation::GetPrimitivesCount )
  {
    v9 = *(__int64 (**)(void))(**((_QWORD **)v6 + 1) + 40LL);
LABEL_3:
    Count = v9();
    goto LABEL_4;
  }
  if ( (char *)v9 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_3;
  }
  Count = CSharedSectionAnimationPrimitiveBuffer::GetCount(v6);
LABEL_4:
  if ( Count )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, 0LL);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
  v13 = ***(__int64 (****)(void))this;
  if ( (char *)v13 == (char *)CAnimation::GetPrimitivesCount )
  {
    v13 = *(__int64 (**)(void))(**((_QWORD **)v12 + 1) + 40LL);
LABEL_8:
    v14 = v13();
    goto LABEL_9;
  }
  if ( (char *)v13 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_8;
  }
  v14 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v12);
LABEL_9:
  v15 = *(__int64 (****)(void))this;
  v16 = v14 - 1;
  v17 = ***(__int64 (****)(void))this;
  if ( (char *)v17 == (char *)CAnimation::GetPrimitivesCount )
  {
    v17 = (__int64 (*)(void))*((_QWORD *)*v15[1] + 5);
LABEL_11:
    v18 = v17();
    goto LABEL_12;
  }
  if ( (char *)v17 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_11;
  }
  v18 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v15);
LABEL_12:
  if ( v16 < v18 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, v16);
  }
  v19 = 0;
  if ( !v11 )
  {
    return 0;
  }
  v20 = *((_DWORD *)this + 2);
  if ( v20 == -1 )
  {
    goto LABEL_23;
  }
  v21 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
  v22 = ***(__int64 (****)(void))this;
  if ( (char *)v22 == (char *)CAnimation::GetPrimitivesCount )
  {
    v22 = *(__int64 (**)(void))(**((_QWORD **)v21 + 1) + 40LL);
LABEL_18:
    v23 = v22();
    goto LABEL_19;
  }
  if ( (char *)v22 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_18;
  }
  v23 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v21);
LABEL_19:
  if ( v20 >= v23 )
  {
    v24 = 0LL;
  }
  else
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, v20);
  }
  if ( *(_QWORD *)(v24 + 8) > a2 )
  {
    *((_DWORD *)this + 2) = -1;
  }
LABEL_23:
  for ( i = *((_DWORD *)this + 2); ; *((_DWORD *)this + 2) = i )
  {
    v26 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
    ++i;
    v27 = ***(__int64 (****)(void))this;
    if ( (char *)v27 == (char *)CAnimation::GetPrimitivesCount )
    {
      v27 = *(__int64 (**)(void))(**((_QWORD **)v26 + 1) + 40LL);
LABEL_26:
      v28 = v27();
      goto LABEL_27;
    }
    if ( (char *)v27 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
    {
      goto LABEL_26;
    }
    v28 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v26);
LABEL_27:
    if ( i >= v28 )
    {
      break;
    }
    v58 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
    v59 = ***(__int64 (****)(void))this;
    if ( (char *)v59 == (char *)CAnimation::GetPrimitivesCount )
    {
      v59 = *(__int64 (**)(void))(**((_QWORD **)v58 + 1) + 40LL);
LABEL_82:
      v60 = v59();
      goto LABEL_83;
    }
    if ( (char *)v59 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
    {
      goto LABEL_82;
    }
    v60 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v58);
LABEL_83:
    v61 = i >= v60 ? 0LL : (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, i);
    if ( *(_QWORD *)(v61 + 8) > a2 )
    {
      break;
    }
  }
  v29 = *((unsigned int *)this + 2);
  v30 = a2;
  if ( (_DWORD)v29 == -1 )
  {
    return 0;
  }
  AnimationValue = 1;
  v33 = v11 + 32 * v29;
  v34 = *(_DWORD *)v33;
  if ( *(_DWORD *)v33 == 4 || v34 == 6 && v33 == v4 )
  {
    v19 = 1;
  }
LABEL_33:
  if ( ((v34 - 3) & 0xFFFFFFFC) != 0 || v34 == 4 )
  {
    switch ( v34 )
    {
      case 1:
        v45 = *(__int64 (**)(void))(**(_QWORD **)this + 24LL);
        if ( (char *)v45 == (char *)CAnimation::GetQPCFrequency )
        {
          v46 = g_qpcFrequency;
        }
        else
        {
          v46.QuadPart = v45();
        }
        if ( v46.QuadPart < 0 )
        {
          LowPart = (double)(int)(v46.LowPart & 1 | ((unsigned __int64)v46.QuadPart >> 1))
                  + (double)(int)(v46.LowPart & 1 | ((unsigned __int64)v46.QuadPart >> 1));
        }
        else
        {
          LowPart = (double)(int)v46.LowPart;
        }
        v48 = (double)((int)v30 - *(_DWORD *)(v33 + 8)) / LowPart;
        v8 = *(float *)(v33 + 16) * (v48 * v48) * v48
           + *(float *)(v33 + 20) * (v48 * v48)
           + *(float *)(v33 + 24) * v48
           + *(float *)(v33 + 28);
        break;
      case 2:
        v8 = CAnimationInterpolator::InterpolateSinusoidal(this, (const struct DwmAnimationPrimitive *)v33, v30);
        break;
      case 4:
        v8 = *(float *)(v33 + 16);
        break;
      default:
        return 0;
    }
    if ( !_finite(v8) )
    {
      return 0;
    }
    if ( !v77 )
    {
      goto LABEL_61;
    }
    *v77 = v19;
LABEL_62:
    v49 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
    v50 = *(bool (__fastcall **)(CAnimation *__hidden, enum DwmAnimationHandoffType::Enum *, float *, unsigned __int64 *))(**(_QWORD **)this + 16LL);
    if ( v50 == CAnimation::GetHandoffData )
    {
      v51 = *((_QWORD *)v49 + 13);
      AnimationValue = 1;
      if ( !v51 )
      {
        goto LABEL_64;
      }
      v63 = *((_QWORD *)v49 + 2);
      if ( *(_QWORD *)(v51 + 136) > v63 )
      {
        goto LABEL_64;
      }
      AnimationTime = CAnimation::GetAnimationTime(
                        (CSharedSectionAnimationPrimitiveBuffer *)((char *)v49 - 120),
                        v63,
                        *((_BYTE *)v49 + 177),
                        *((_QWORD *)v49 + 14),
                        *((_QWORD *)v49 + 15));
      AnimationValue = CAnimationInterpolator::GetAnimationValue(
                         (CAnimationInterpolator *)(*((_QWORD *)v49 + 13) + 248LL),
                         AnimationTime,
                         (float *)v49 + 40,
                         0LL);
      if ( AnimationValue )
      {
        ReleaseInterface<IDXGIFactory7>((__int64 *)v49 + 13);
LABEL_64:
        v74 = *((_DWORD *)v49 + 23);
        v71 = *((float *)v49 + 40);
        v73 = *((_QWORD *)v49 + 12);
        CAnimation::CheckAndSendHandoffPrevValueNotification((CSharedSectionAnimationPrimitiveBuffer *)((char *)v49 - 120));
      }
    }
    else
    {
      AnimationValue = v50(
                         *(CAnimation **)this,
                         (enum DwmAnimationHandoffType::Enum *)&v74,
                         &v71,
                         (unsigned __int64 *)&v73);
    }
    if ( !AnimationValue )
    {
      return AnimationValue;
    }
    v52 = v74;
    if ( !v74 )
    {
      goto LABEL_74;
    }
    InterpolatedValue = 1;
    v54 = v73;
    v55 = v8;
    v56 = v71;
    if ( (*((_BYTE *)this + 24) & 2) == 0
      && (v72 = 0.0,
          (InterpolatedValue = CAnimationInterpolator::GetInterpolatedValue(
                                 (CSharedSectionAnimationPrimitiveBuffer **)this,
                                 0LL,
                                 &v72,
                                 0LL)) != 0)
      && (InterpolatedValue = CAnimationInterpolator::GetInterpolatedValue(
                                (CSharedSectionAnimationPrimitiveBuffer **)this,
                                v54,
                                (float *)this + 4,
                                0LL)) != 0 )
    {
      v65 = *((float *)this + 4);
      v66 = v65 - v72;
      v67 = *((_BYTE *)this + 24);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v65 - v72) & _xmm) >= 0.0000011920929 )
      {
        *((_BYTE *)this + 24) = v67 | 1;
        v69 = (float)(v65 - v56) / v66;
        *((float *)this + 5) = v69;
        if ( !_finite(v69) )
        {
          InterpolatedValue = 0;
          goto LABEL_69;
        }
      }
      else
      {
        *((_BYTE *)this + 24) = v67 & 0xFE;
      }
      v68 = v56 - v72;
      *((_BYTE *)this + 24) |= 2u;
      *((float *)this + 3) = v68;
    }
    else if ( !InterpolatedValue )
    {
      goto LABEL_69;
    }
    v62 = v52 - 1;
    if ( v62 )
    {
      if ( v62 == 1 )
      {
        v55 = v8 + *((float *)this + 3);
      }
    }
    else if ( v75 <= v54 )
    {
      if ( (*((_BYTE *)this + 24) & 1) != 0 )
      {
        v55 = (float)((float)(v8 - *((float *)this + 4)) * *((float *)this + 5)) + *((float *)this + 4);
      }
      else
      {
        if ( v54 < 0 )
        {
          v70 = (float)(v54 & 1 | (unsigned int)((unsigned __int64)v54 >> 1))
              + (float)(v54 & 1 | (unsigned int)((unsigned __int64)v54 >> 1));
        }
        else
        {
          v70 = (float)(int)v54;
        }
        v55 = (float)((float)(1.0 - (float)((float)(int)v75 / v70)) * *((float *)this + 3)) + v8;
      }
    }
LABEL_69:
    v57 = _finite(v55);
    if ( v57 )
    {
      v8 = v55;
    }
    AnimationValue = 0;
    if ( v57 )
    {
      AnimationValue = InterpolatedValue;
    }
    if ( !AnimationValue )
    {
      return AnimationValue;
    }
LABEL_74:
    *v76 = v8;
    return AnimationValue;
  }
  if ( v11 == v33 )
  {
    return 0;
  }
  v35 = *(CSharedSectionAnimationPrimitiveBuffer **)this;
  v36 = 0LL;
  v37 = 0LL;
  v38 = ***(unsigned __int64 (__fastcall ****)(CAnimation *__hidden))this;
  if ( v38 == CAnimation::GetPrimitivesCount )
  {
    v38 = *(unsigned __int64 (__fastcall **)(CAnimation *__hidden))(**((_QWORD **)v35 + 1) + 40LL);
    goto LABEL_38;
  }
  if ( v38 == CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    v39 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v35);
  }
  else
  {
LABEL_38:
    v39 = ((__int64 (*)(void))v38)();
  }
  if ( v39 )
  {
    v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, 0LL);
  }
  else
  {
    v40 = 0LL;
  }
  if ( *(_DWORD *)v33 == 3 )
  {
    v41 = *(_QWORD *)(v33 + 16);
    if ( v41 )
    {
      v36 = (v30 - *(_QWORD *)(v33 + 8)) % v41;
    }
    v37 = *(_QWORD *)(v33 + 8) + v36 - v41;
    if ( v37 < *(_QWORD *)(v40 + 8) )
    {
      v37 = *(_QWORD *)(v33 + 8);
      v30 = v37;
      goto LABEL_50;
    }
    goto LABEL_49;
  }
  if ( *(_DWORD *)v33 == 5 )
  {
    v42 = *(_QWORD *)(v33 + 8);
    v43 = v30 - v42;
    v44 = v42 - *(_QWORD *)(v40 + 8);
    if ( v43 <= v44 )
    {
      v44 = v43;
    }
    v37 = v42 - v44;
LABEL_49:
    v30 = v37;
    if ( *(_QWORD *)(v33 + 8) >= v37 )
    {
      goto LABEL_50;
    }
    return 0;
  }
  if ( *(_DWORD *)v33 != 6 )
  {
    goto LABEL_49;
  }
  v37 = *(_QWORD *)(v33 + 8);
  v30 = v37;
  do
  {
LABEL_50:
    v33 -= 32LL;
    if ( *(_QWORD *)(v33 + 8) <= v37 )
    {
      v34 = *(_DWORD *)v33;
      goto LABEL_33;
    }
  }
  while ( v33 != v11 );
  AnimationValue = 0;
LABEL_61:
  if ( AnimationValue )
  {
    goto LABEL_62;
  }
  return AnimationValue;
}
