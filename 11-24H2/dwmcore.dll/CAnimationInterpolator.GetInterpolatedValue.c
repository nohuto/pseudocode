/*
 * XREFs of ?GetInterpolatedValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 * Callers:
 *     ?EnsureHandoffCachedData@CAnimationInterpolator@@IEAA_NM_K@Z
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?OnAddBinding@CAnimation@@MEAAJPEAUAnimationBinding@CBaseAnimation@@@Z
 * Callees:
 *     ?GetCount@CSharedSectionAnimationPrimitiveBuffer@@UEAA_KXZ
 *     ?InterpolateSinusoidal@CAnimationInterpolator@@IEAAMAEBUDwmAnimationPrimitive@@_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationInterpolator::GetInterpolatedValue(
        CSharedSectionAnimationPrimitiveBuffer **this,
        __int64 a2,
        float *a3,
        bool *a4)
{
  CSharedSectionAnimationPrimitiveBuffer *v5; // rcx
  __int64 (*v8)(void); // rax
  int Count; // eax
  __int64 v10; // r12
  CSharedSectionAnimationPrimitiveBuffer *v11; // rcx
  __int64 (*v12)(void); // rax
  int v13; // eax
  __int64 (***v14)(void); // rcx
  unsigned int v15; // ebx
  __int64 (*v16)(void); // rax
  unsigned int v17; // eax
  __int64 v18; // rbp
  unsigned int v19; // ebx
  CSharedSectionAnimationPrimitiveBuffer *v20; // rcx
  __int64 (*v21)(void); // rax
  unsigned int v22; // eax
  __int64 v23; // rax
  unsigned int i; // ebx
  CSharedSectionAnimationPrimitiveBuffer *v25; // rcx
  __int64 (*v26)(void); // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int8 v29; // di
  __int64 v31; // rbx
  int v32; // ecx
  CSharedSectionAnimationPrimitiveBuffer *v33; // rcx
  unsigned __int64 v34; // r15
  __int64 v35; // rbp
  unsigned __int64 (__fastcall *v36)(CAnimation *__hidden); // rax
  int v37; // eax
  __int64 v38; // r8
  unsigned __int64 v39; // rcx
  __int64 v40; // rbp
  __int64 v41; // r14
  __int64 v42; // rax
  __int64 (*v43)(void); // rax
  LARGE_INTEGER v44; // rcx
  __int64 v45; // r14
  double LowPart; // xmm0_8
  double v47; // xmm3_8
  float v48; // xmm6_4
  CSharedSectionAnimationPrimitiveBuffer *v49; // rcx
  __int64 (*v50)(void); // rax
  unsigned int v51; // eax
  __int64 v52; // rax
  bool v53; // [rsp+70h] [rbp+8h]

  v5 = *this;
  v8 = **(__int64 (***)(void))v5;
  if ( (char *)v8 == (char *)CAnimation::GetPrimitivesCount )
  {
    v8 = *(__int64 (**)(void))(**((_QWORD **)v5 + 1) + 40LL);
LABEL_3:
    Count = v8();
    goto LABEL_4;
  }
  if ( (char *)v8 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_3;
  }
  Count = CSharedSectionAnimationPrimitiveBuffer::GetCount(v5);
LABEL_4:
  if ( Count )
  {
    v10 = (*(__int64 (__fastcall **)(CSharedSectionAnimationPrimitiveBuffer *, _QWORD))(*(_QWORD *)*this + 8LL))(
            *this,
            0LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *this;
  v12 = **(__int64 (***)(void))*this;
  if ( (char *)v12 == (char *)CAnimation::GetPrimitivesCount )
  {
    v12 = *(__int64 (**)(void))(**((_QWORD **)v11 + 1) + 40LL);
LABEL_8:
    v13 = v12();
    goto LABEL_9;
  }
  if ( (char *)v12 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_8;
  }
  v13 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v11);
LABEL_9:
  v14 = (__int64 (***)(void))*this;
  v15 = v13 - 1;
  v16 = **(__int64 (***)(void))*this;
  if ( (char *)v16 == (char *)CAnimation::GetPrimitivesCount )
  {
    v16 = (__int64 (*)(void))*((_QWORD *)*v14[1] + 5);
LABEL_11:
    v17 = v16();
    goto LABEL_12;
  }
  if ( (char *)v16 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_11;
  }
  v17 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v14);
LABEL_12:
  if ( v15 >= v17 )
  {
    v18 = 0LL;
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(CSharedSectionAnimationPrimitiveBuffer *, _QWORD))(*(_QWORD *)*this + 8LL))(
            *this,
            v15);
  }
  v53 = 0;
  if ( !v10 )
  {
    return 0;
  }
  v19 = *((_DWORD *)this + 2);
  if ( v19 == -1 )
  {
    goto LABEL_23;
  }
  v20 = *this;
  v21 = **(__int64 (***)(void))*this;
  if ( (char *)v21 == (char *)CAnimation::GetPrimitivesCount )
  {
    v21 = *(__int64 (**)(void))(**((_QWORD **)v20 + 1) + 40LL);
LABEL_18:
    v22 = v21();
    goto LABEL_19;
  }
  if ( (char *)v21 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_18;
  }
  v22 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v20);
LABEL_19:
  if ( v19 >= v22 )
  {
    v23 = 0LL;
  }
  else
  {
    v23 = (*(__int64 (__fastcall **)(CSharedSectionAnimationPrimitiveBuffer *, _QWORD))(*(_QWORD *)*this + 8LL))(
            *this,
            v19);
  }
  if ( *(_QWORD *)(v23 + 8) > a2 )
  {
    *((_DWORD *)this + 2) = -1;
  }
LABEL_23:
  for ( i = *((_DWORD *)this + 2); ; *((_DWORD *)this + 2) = i )
  {
    v25 = *this;
    ++i;
    v26 = **(__int64 (***)(void))*this;
    if ( (char *)v26 == (char *)CAnimation::GetPrimitivesCount )
    {
      v26 = *(__int64 (**)(void))(**((_QWORD **)v25 + 1) + 40LL);
LABEL_26:
      v27 = v26();
      goto LABEL_27;
    }
    if ( (char *)v26 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
    {
      goto LABEL_26;
    }
    v27 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v25);
LABEL_27:
    if ( i >= v27 )
    {
      break;
    }
    v49 = *this;
    v50 = **(__int64 (***)(void))*this;
    if ( (char *)v50 == (char *)CAnimation::GetPrimitivesCount )
    {
      v50 = *(__int64 (**)(void))(**((_QWORD **)v49 + 1) + 40LL);
LABEL_68:
      v51 = v50();
      goto LABEL_69;
    }
    if ( (char *)v50 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
    {
      goto LABEL_68;
    }
    v51 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v49);
LABEL_69:
    v52 = i >= v51
        ? 0LL
        : (*(__int64 (__fastcall **)(CSharedSectionAnimationPrimitiveBuffer *, _QWORD))(*(_QWORD *)*this + 8LL))(
            *this,
            i);
    if ( *(_QWORD *)(v52 + 8) > a2 )
    {
      break;
    }
  }
  v28 = *((unsigned int *)this + 2);
  if ( (_DWORD)v28 == -1 )
  {
    return 0;
  }
  v29 = 1;
  v31 = v10 + 32 * v28;
  v32 = *(_DWORD *)v31;
  if ( *(_DWORD *)v31 == 4 || v32 == 6 && v31 == v18 )
  {
    v53 = 1;
  }
  while ( 2 )
  {
    if ( ((v32 - 3) & 0xFFFFFFFC) == 0 && v32 != 4 )
    {
      if ( v10 == v31 )
      {
        return 0;
      }
      v33 = *this;
      v34 = 0LL;
      v35 = 0LL;
      v36 = **(unsigned __int64 (__fastcall ***)(CAnimation *__hidden))*this;
      if ( v36 == CAnimation::GetPrimitivesCount )
      {
        v36 = *(unsigned __int64 (__fastcall **)(CAnimation *__hidden))(**((_QWORD **)v33 + 1) + 40LL);
        goto LABEL_38;
      }
      if ( v36 == CSharedSectionAnimationPrimitiveBuffer::GetCount )
      {
        v37 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v33);
      }
      else
      {
LABEL_38:
        v37 = ((__int64 (*)(void))v36)();
      }
      if ( v37 )
      {
        v38 = (*(__int64 (__fastcall **)(CSharedSectionAnimationPrimitiveBuffer *, _QWORD))(*(_QWORD *)*this + 8LL))(
                *this,
                0LL);
      }
      else
      {
        v38 = 0LL;
      }
      if ( *(_DWORD *)v31 == 3 )
      {
        v39 = *(_QWORD *)(v31 + 16);
        if ( v39 )
        {
          v34 = (a2 - *(_QWORD *)(v31 + 8)) % v39;
        }
        v35 = v34 + *(_QWORD *)(v31 + 8) - v39;
        if ( v35 < *(_QWORD *)(v38 + 8) )
        {
          v35 = *(_QWORD *)(v31 + 8);
          a2 = v35;
          goto LABEL_50;
        }
LABEL_49:
        a2 = v35;
        if ( *(_QWORD *)(v31 + 8) >= v35 )
        {
          goto LABEL_50;
        }
        return 0;
      }
      if ( *(_DWORD *)v31 == 5 )
      {
        v40 = *(_QWORD *)(v31 + 8);
        v41 = a2 - v40;
        v42 = v40 - *(_QWORD *)(v38 + 8);
        if ( v41 <= v42 )
        {
          v42 = v41;
        }
        v35 = v40 - v42;
        goto LABEL_49;
      }
      if ( *(_DWORD *)v31 != 6 )
      {
        goto LABEL_49;
      }
      v35 = *(_QWORD *)(v31 + 8);
      a2 = v35;
LABEL_50:
      while ( 1 )
      {
        v31 -= 32LL;
        if ( *(_QWORD *)(v31 + 8) <= v35 )
        {
          break;
        }
        if ( v31 == v10 )
        {
          return 0;
        }
      }
      v32 = *(_DWORD *)v31;
      continue;
    }
    break;
  }
  switch ( v32 )
  {
    case 1:
      v43 = *(__int64 (**)(void))(*(_QWORD *)*this + 24LL);
      if ( (char *)v43 == (char *)CAnimation::GetQPCFrequency )
      {
        v44 = g_qpcFrequency;
      }
      else
      {
        v44.QuadPart = v43();
      }
      v45 = a2 - *(_QWORD *)(v31 + 8);
      if ( v44.QuadPart < 0 )
      {
        LowPart = (double)(int)(v44.LowPart & 1 | ((unsigned __int64)v44.QuadPart >> 1))
                + (double)(int)(v44.LowPart & 1 | ((unsigned __int64)v44.QuadPart >> 1));
      }
      else
      {
        LowPart = (double)(int)v44.LowPart;
      }
      v47 = (double)(int)v45 / LowPart;
      v48 = *(float *)(v31 + 16) * (v47 * v47) * v47
          + *(float *)(v31 + 20) * (v47 * v47)
          + *(float *)(v31 + 24) * v47
          + *(float *)(v31 + 28);
      break;
    case 2:
      v48 = CAnimationInterpolator::InterpolateSinusoidal(
              (CAnimationInterpolator *)this,
              (const struct DwmAnimationPrimitive *)v31,
              a2);
      break;
    case 4:
      v48 = *(float *)(v31 + 16);
      break;
    default:
      return 0;
  }
  if ( !_finite(v48) )
  {
    return 0;
  }
  *a3 = v48;
  if ( a4 )
  {
    *a4 = v53;
  }
  return v29;
}
