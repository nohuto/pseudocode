/*
 * XREFs of ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 * Callers:
 *     ??1CAnimation@@UEAA@XZ
 *     ?UpdateAnimateResources@CComposition@@IEAAXXZ
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?CheckAndSendHandoffPrevValueNotification@CAnimation@@AEAAXXZ
 *     ?EndAnimation@CAnimation@@AEAAXXZ
 *     ?EnsureHandoffCachedData@CAnimationInterpolator@@IEAA_NM_K@Z
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?GetCount@CSharedSectionAnimationPrimitiveBuffer@@UEAA_KXZ
 *     ?InterpolateSinusoidal@CAnimationInterpolator@@IEAAMAEBUDwmAnimationPrimitive@@_J@Z
 *     ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

char __fastcall CAnimation::UpdateAnimateValues(CAnimation *this)
{
  __int64 v1; // rax
  double v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rcx
  bool v5; // zf
  signed __int64 v6; // r13
  __int64 (****v7)(void); // rsi
  CSharedSectionAnimationPrimitiveBuffer *v8; // rcx
  signed __int64 v9; // r15
  unsigned __int64 (__fastcall *v10)(CAnimation *__hidden); // rax
  int Count; // eax
  __int64 v12; // r12
  CSharedSectionAnimationPrimitiveBuffer *v13; // rcx
  __int64 (*v14)(void); // rax
  int v15; // eax
  __int64 (***v16)(void); // rcx
  unsigned int v17; // edi
  __int64 (*v18)(void); // rax
  unsigned int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // edi
  __int64 (***v22)(void); // rcx
  __int64 (*v23)(void); // rax
  unsigned int v24; // eax
  __int64 v25; // rax
  unsigned int i; // edi
  __int64 (***v27)(void); // rcx
  __int64 (*v28)(void); // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r12
  char AnimationValue; // di
  __int64 v34; // rdi
  int v35; // ecx
  __int64 (***v36)(void); // rcx
  unsigned __int64 v37; // r12
  signed __int64 v38; // r14
  unsigned __int64 (__fastcall *v39)(CAnimation *__hidden); // rax
  int v40; // eax
  __int64 v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // r14
  __int64 v44; // r15
  __int64 v45; // rax
  __int64 (*v46)(void); // rax
  LARGE_INTEGER v47; // rcx
  signed __int64 v48; // r15
  double LowPart; // xmm0_8
  double v50; // xmm3_8
  float v51; // xmm7_4
  char v52; // al
  __int64 (***v53)(void); // r14
  bool (__fastcall *v54)(CAnimation *__hidden, enum DwmAnimationHandoffType::Enum *, float *, unsigned __int64 *); // rax
  __int64 (**v55)(void); // rcx
  float v56; // r14d
  signed __int64 v57; // r15
  float v58; // xmm6_4
  int v59; // eax
  unsigned int v60; // esi
  double v61; // r15
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 (__fastcall *v65)(__int64, int, __int64, float *); // rax
  __int64 v66; // r8
  unsigned int v67; // eax
  __int64 v68; // rcx
  __int64 (***v69)(void); // rcx
  __int64 (*v70)(void); // rax
  unsigned int v71; // eax
  __int64 v72; // rax
  __int64 j; // rcx
  __int64 v74; // r10
  __int64 (**v75)(void); // rax
  __int64 v76; // rdx
  int v77; // r14d
  float v78; // xmm0_4
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // [rsp+20h] [rbp-E0h]
  __int64 v82; // [rsp+30h] [rbp-D0h]
  __int64 v83; // [rsp+38h] [rbp-C8h]
  char v84; // [rsp+40h] [rbp-C0h]
  float v85; // [rsp+48h] [rbp-B8h] BYREF
  float v86; // [rsp+50h] [rbp-B0h] BYREF
  float v87; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v88; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v89; // [rsp+68h] [rbp-98h] BYREF
  double v90[2]; // [rsp+70h] [rbp-90h] BYREF
  signed __int64 v91; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v92; // [rsp+90h] [rbp-70h] BYREF
  double *v93; // [rsp+A0h] [rbp-60h]
  __int64 v94; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v95; // [rsp+B0h] [rbp-50h]
  __int64 v96; // [rsp+B8h] [rbp-48h]
  __int64 *v97; // [rsp+C0h] [rbp-40h]
  __int64 v98; // [rsp+C8h] [rbp-38h]
  float *v99; // [rsp+D0h] [rbp-30h]
  __int64 v100; // [rsp+D8h] [rbp-28h]
  float *v101; // [rsp+E0h] [rbp-20h]
  __int64 v102; // [rsp+E8h] [rbp-18h]

  v1 = *((_QWORD *)this - 6);
  v2 = *(double *)&this;
  *(_QWORD *)&v90[0] = this;
  v3 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 352) + 24LL))(*(_QWORD *)(v1 + 352));
  v4 = *v3;
  if ( (unsigned __int64)*v3 < *(_QWORD *)(*(_QWORD *)&v2 + 64LL) || !*(_DWORD *)(*(_QWORD *)&v2 + 32LL) )
  {
    return 0;
  }
  v5 = *(_BYTE *)(*(_QWORD *)&v2 + 224LL) == 0;
  v6 = *(_QWORD *)(*(_QWORD *)&v2 + 120LL);
  v91 = v6;
  *(_BYTE *)(*(_QWORD *)&v2 + 220LL) = 1;
  if ( v5 )
  {
    v6 += v4 - *(_QWORD *)(*(_QWORD *)&v2 + 128LL);
    v91 = v6;
  }
  v87 = 0.0;
  v7 = (__int64 (****)(void))(*(_QWORD *)&v2 + 176LL);
  v86 = 0.0;
  v8 = *(CSharedSectionAnimationPrimitiveBuffer **)(*(_QWORD *)&v2 + 176LL);
  v89 = 0LL;
  v85 = 0.0;
  v9 = v6;
  v10 = **(unsigned __int64 (__fastcall ***)(CAnimation *__hidden))v8;
  if ( v10 == CAnimation::GetPrimitivesCount )
  {
    v8 = (CSharedSectionAnimationPrimitiveBuffer *)*((_QWORD *)v8 + 1);
    v10 = *(unsigned __int64 (__fastcall **)(CAnimation *__hidden))(*(_QWORD *)v8 + 40LL);
LABEL_7:
    Count = ((__int64 (__fastcall *)(CSharedSectionAnimationPrimitiveBuffer *, unsigned __int64 (__fastcall *)(CSharedSectionAnimationPrimitiveBuffer *)))v10)(
              v8,
              CSharedSectionAnimationPrimitiveBuffer::GetCount);
    goto LABEL_8;
  }
  if ( v10 != CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_7;
  }
  Count = CSharedSectionAnimationPrimitiveBuffer::GetCount(v8);
LABEL_8:
  if ( Count )
  {
    v12 = ((__int64 (__fastcall *)(__int64 (***)(void), _QWORD))(**v7)[1])(*v7, 0LL);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = (CSharedSectionAnimationPrimitiveBuffer *)*v7;
  v88 = v12;
  v14 = **(__int64 (***)(void))v13;
  if ( (char *)v14 == (char *)CAnimation::GetPrimitivesCount )
  {
    v14 = *(__int64 (**)(void))(**((_QWORD **)v13 + 1) + 40LL);
LABEL_12:
    v15 = v14();
    goto LABEL_13;
  }
  if ( (char *)v14 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_12;
  }
  v15 = CSharedSectionAnimationPrimitiveBuffer::GetCount(v13);
LABEL_13:
  v16 = *v7;
  v17 = v15 - 1;
  v18 = ***v7;
  if ( (char *)v18 == (char *)CAnimation::GetPrimitivesCount )
  {
    v18 = (__int64 (*)(void))*((_QWORD *)*v16[1] + 5);
LABEL_15:
    v19 = v18();
    goto LABEL_16;
  }
  if ( (char *)v18 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_15;
  }
  v19 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v16);
LABEL_16:
  if ( v17 >= v19 )
  {
    v20 = 0LL;
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64 (***)(void), _QWORD))(**v7)[1])(*v7, v17);
  }
  v84 = 0;
  if ( !v12 )
  {
    goto LABEL_33;
  }
  v21 = *(_DWORD *)(*(_QWORD *)&v2 + 184LL);
  if ( v21 == -1 )
  {
    goto LABEL_27;
  }
  v22 = *v7;
  v23 = ***v7;
  if ( (char *)v23 == (char *)CAnimation::GetPrimitivesCount )
  {
    v23 = (__int64 (*)(void))*((_QWORD *)*v22[1] + 5);
LABEL_22:
    v24 = v23();
    goto LABEL_23;
  }
  if ( (char *)v23 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
  {
    goto LABEL_22;
  }
  v24 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v22);
LABEL_23:
  if ( v21 >= v24 )
  {
    v25 = 0LL;
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(__int64 (***)(void), _QWORD))(**v7)[1])(*v7, v21);
  }
  if ( *(_QWORD *)(v25 + 8) > v6 )
  {
    *(_DWORD *)(*(_QWORD *)&v2 + 184LL) = -1;
  }
LABEL_27:
  for ( i = *(_DWORD *)(*(_QWORD *)&v2 + 184LL); ; *(_DWORD *)(*(_QWORD *)&v2 + 184LL) = i )
  {
    v27 = *v7;
    ++i;
    v28 = ***v7;
    if ( (char *)v28 == (char *)CAnimation::GetPrimitivesCount )
    {
      v28 = (__int64 (*)(void))*((_QWORD *)*v27[1] + 5);
LABEL_30:
      v29 = v28();
      goto LABEL_31;
    }
    if ( (char *)v28 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
    {
      goto LABEL_30;
    }
    v29 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v27);
LABEL_31:
    if ( i >= v29 )
    {
      break;
    }
    v69 = *v7;
    v70 = ***v7;
    if ( (char *)v70 == (char *)CAnimation::GetPrimitivesCount )
    {
      v70 = (__int64 (*)(void))*((_QWORD *)*v69[1] + 5);
LABEL_96:
      v71 = v70();
      goto LABEL_97;
    }
    if ( (char *)v70 != (char *)CSharedSectionAnimationPrimitiveBuffer::GetCount )
    {
      goto LABEL_96;
    }
    v71 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v69);
LABEL_97:
    v72 = i >= v71 ? 0LL : ((__int64 (__fastcall *)(__int64 (***)(void), _QWORD))(**v7)[1])(*v7, i);
    if ( *(_QWORD *)(v72 + 8) > v6 )
    {
      break;
    }
  }
  v30 = *(unsigned int *)(*(_QWORD *)&v2 + 184LL);
  v2 = v90[0];
  v31 = v88;
  if ( (_DWORD)v30 == -1 )
  {
LABEL_33:
    AnimationValue = 0;
    *(_BYTE *)(*(_QWORD *)&v2 + 222LL) = 0;
    goto LABEL_34;
  }
  v34 = v88 + 32 * v30;
  v35 = *(_DWORD *)v34;
  if ( *(_DWORD *)v34 == 4 || v35 == 6 && v34 == v20 )
  {
    v84 = 1;
  }
  while ( 2 )
  {
    if ( ((v35 - 3) & 0xFFFFFFFC) == 0 && v35 != 4 )
    {
      if ( v31 == v34 )
      {
        goto LABEL_67;
      }
      v36 = *v7;
      v37 = 0LL;
      v38 = 0LL;
      v39 = (unsigned __int64 (__fastcall *)(CAnimation *__hidden))***v7;
      if ( v39 == CAnimation::GetPrimitivesCount )
      {
        v39 = (unsigned __int64 (__fastcall *)(CAnimation *__hidden))*((_QWORD *)*v36[1] + 5);
        goto LABEL_44;
      }
      if ( v39 == CSharedSectionAnimationPrimitiveBuffer::GetCount )
      {
        v40 = CSharedSectionAnimationPrimitiveBuffer::GetCount((CSharedSectionAnimationPrimitiveBuffer *)v36);
      }
      else
      {
LABEL_44:
        v40 = ((__int64 (*)(void))v39)();
      }
      if ( v40 )
      {
        v41 = ((__int64 (__fastcall *)(__int64 (***)(void), _QWORD))(**v7)[1])(*v7, 0LL);
      }
      else
      {
        v41 = 0LL;
      }
      switch ( *(_DWORD *)v34 )
      {
        case 3:
          v42 = *(_QWORD *)(v34 + 16);
          if ( v42 )
          {
            v37 = (v9 - *(_QWORD *)(v34 + 8)) % v42;
          }
          v38 = v37 + *(_QWORD *)(v34 + 8) - v42;
          if ( v38 < *(_QWORD *)(v41 + 8) )
          {
            v38 = *(_QWORD *)(v34 + 8);
            v9 = v38;
            goto LABEL_56;
          }
          break;
        case 5:
          v43 = *(_QWORD *)(v34 + 8);
          v44 = v9 - v43;
          v45 = v43 - *(_QWORD *)(v41 + 8);
          if ( v44 <= v45 )
          {
            v45 = v44;
          }
          v38 = v43 - v45;
          break;
        case 6:
          v38 = *(_QWORD *)(v34 + 8);
          v9 = v38;
LABEL_56:
          v31 = v88;
          while ( 1 )
          {
            v34 -= 32LL;
            if ( *(_QWORD *)(v34 + 8) <= v38 )
            {
              break;
            }
            if ( v34 == v88 )
            {
              goto LABEL_67;
            }
          }
          v35 = *(_DWORD *)v34;
          continue;
      }
      v9 = v38;
      if ( *(_QWORD *)(v34 + 8) < v38 )
      {
LABEL_67:
        AnimationValue = 0;
        v52 = 0;
LABEL_87:
        *(_BYTE *)(*(_QWORD *)&v2 + 222LL) = v52;
        goto LABEL_34;
      }
      goto LABEL_56;
    }
    break;
  }
  if ( v35 != 1 )
  {
    if ( v35 == 2 )
    {
      v51 = CAnimationInterpolator::InterpolateSinusoidal(
              (CAnimationInterpolator *)v7,
              (const struct DwmAnimationPrimitive *)v34,
              v9);
      goto LABEL_65;
    }
    if ( v35 == 4 )
    {
      v51 = *(float *)(v34 + 16);
      goto LABEL_65;
    }
    goto LABEL_33;
  }
  v46 = (**v7)[3];
  if ( (char *)v46 == (char *)CAnimation::GetQPCFrequency )
  {
    v47 = g_qpcFrequency;
  }
  else
  {
    v47.QuadPart = v46();
  }
  v48 = v9 - *(_QWORD *)(v34 + 8);
  if ( v47.QuadPart < 0 )
  {
    LowPart = (double)(int)(v47.LowPart & 1 | ((unsigned __int64)v47.QuadPart >> 1))
            + (double)(int)(v47.LowPart & 1 | ((unsigned __int64)v47.QuadPart >> 1));
  }
  else
  {
    LowPart = (double)(int)v47.LowPart;
  }
  v50 = (double)(int)v48 / LowPart;
  v51 = *(float *)(v34 + 16) * (v50 * v50) * v50
      + *(float *)(v34 + 20) * (v50 * v50)
      + *(float *)(v34 + 24) * v50
      + *(float *)(v34 + 28);
LABEL_65:
  if ( !_finite(v51) )
  {
    goto LABEL_33;
  }
  v53 = *v7;
  v54 = (bool (__fastcall *)(CAnimation *__hidden, enum DwmAnimationHandoffType::Enum *, float *, unsigned __int64 *))(**v7)[2];
  if ( v54 == CAnimation::GetHandoffData )
  {
    v55 = v53[13];
    AnimationValue = 1;
    if ( v55 && (v75 = v53[2], (__int64 (**)(void))v55[17] <= v75) )
    {
      v76 = (__int64)v53[14];
      if ( !*((_BYTE *)v53 + 177) )
      {
        v76 += (char *)v75 - (char *)v53[15];
      }
      AnimationValue = CAnimationInterpolator::GetAnimationValue(
                         (CAnimationInterpolator *)(v55 + 31),
                         v76,
                         (float *)v53 + 40,
                         0LL);
      if ( AnimationValue )
      {
        ReleaseInterface<IDXGIFactory7>((__int64 *)v53 + 13);
        goto LABEL_70;
      }
    }
    else
    {
LABEL_70:
      v85 = *((float *)v53 + 23);
      v86 = *((float *)v53 + 40);
      v89 = (unsigned __int64)v53[12];
      CAnimation::CheckAndSendHandoffPrevValueNotification((CAnimation *)(v53 - 15));
    }
  }
  else
  {
    AnimationValue = v54((CAnimation *)*v7, (enum DwmAnimationHandoffType::Enum *)&v85, &v86, &v89);
  }
  if ( !AnimationValue )
  {
    goto LABEL_86;
  }
  v56 = v85;
  if ( v85 != 0.0 )
  {
    v57 = v89;
    v58 = v51;
    AnimationValue = CAnimationInterpolator::EnsureHandoffCachedData((CAnimationInterpolator *)v7, v86, v89);
    if ( AnimationValue )
    {
      v77 = LODWORD(v56) - 1;
      if ( v77 )
      {
        if ( v77 == 1 )
        {
          v58 = v51 + *((float *)v7 + 3);
        }
      }
      else if ( v6 <= v57 )
      {
        if ( ((_BYTE)v7[3] & 1) != 0 )
        {
          v58 = (float)((float)(v51 - *((float *)v7 + 4)) * *((float *)v7 + 5)) + *((float *)v7 + 4);
        }
        else
        {
          if ( v57 < 0 )
          {
            v78 = (float)(v57 & 1 | (unsigned int)((unsigned __int64)v57 >> 1))
                + (float)(v57 & 1 | (unsigned int)((unsigned __int64)v57 >> 1));
          }
          else
          {
            v78 = (float)(int)v57;
          }
          v58 = (float)((float)(1.0 - (float)((float)(int)v6 / v78)) * *((float *)v7 + 3)) + v51;
        }
      }
    }
    if ( _finite(v58) )
    {
      v51 = v58;
    }
    else
    {
      AnimationValue = 0;
    }
    if ( !AnimationValue )
    {
LABEL_86:
      v52 = v84;
      goto LABEL_87;
    }
  }
  v87 = v51;
  *(_BYTE *)(*(_QWORD *)&v2 + 222LL) = v84;
  v59 = *(_DWORD *)(*(_QWORD *)&v2 + 32LL);
  v60 = 0;
  v90[0] = (double)(int)v6 / (double)(int)g_qpcFrequency.LowPart;
  if ( v59 )
  {
    v61 = v90[0];
    do
    {
      v62 = *(_QWORD *)(*(_QWORD *)&v2 + 8LL);
      v63 = *(_QWORD *)(v62 + 16LL * v60);
      v64 = *(unsigned int *)(v62 + 16LL * v60 + 8);
      v65 = *(__int64 (__fastcall **)(__int64, int, __int64, float *))(*(_QWORD *)v63 + 96LL);
      if ( v65 == CKeyframeAnimation::SetProperty )
      {
        CKeyframeAnimation::SetProperty(v63, v64, 18LL, &v87);
      }
      else
      {
        v65(v63, v64, 18LL, &v87);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100) != 0 )
      {
        v68 = *(_QWORD *)(*(_QWORD *)&v2 + 8LL);
        v85 = v87;
        v90[0] = v61;
        v86 = *(float *)(v68 + 16LL * v60 + 8);
        v88 = *(_QWORD *)(v68 + 16LL * v60);
        v89 = *(_QWORD *)&v2 - 72LL;
        v93 = v90;
        v95 = &v89;
        v97 = &v88;
        v99 = &v86;
        v101 = &v85;
        v94 = 8LL;
        v96 = 8LL;
        v98 = 8LL;
        v100 = 4LL;
        v102 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_DCOMPEVENT_ANIMATION_UPDATE_VALUE,
          v66,
          6u,
          &v92);
      }
      v67 = *(_DWORD *)(*(_QWORD *)&v2 + 32LL);
      ++v60;
    }
    while ( v60 < v67 );
    v6 = v91;
    if ( v67 )
    {
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v2 - 48LL) + 864LL) + 440LL) |= 2u;
    }
  }
LABEL_34:
  if ( *(_DWORD *)(*(_QWORD *)&v2 + 216LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)&v2 + 212LL) )
    {
      for ( j = *(unsigned int *)(*(_QWORD *)&v2 + 136LL);
            (unsigned int)j < *(_DWORD *)(*(_QWORD *)&v2 + 104LL);
            *(_DWORD *)(*(_QWORD *)&v2 + 136LL) = j )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v2 + 80LL) + 16 * j) > v6 )
        {
          break;
        }
        v74 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(*(_QWORD *)&v2 - 48LL) + 6432LL)
                                                         + 72LL))(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v2 - 48LL) + 6432LL),
                1LL);
        if ( v74 )
        {
          v79 = *(_QWORD *)(*(_QWORD *)&v2 + 80LL);
          v80 = 2LL * *(unsigned int *)(*(_QWORD *)&v2 + 136LL);
          *(_QWORD *)&v90[0] = *(unsigned int *)(*(_QWORD *)&v2 + 216LL);
          *(_QWORD *)&v90[1] = *(unsigned int *)(*(_QWORD *)&v2 + 212LL);
          LODWORD(v83) = *(_DWORD *)(v79 + 8 * v80 + 12);
          LODWORD(v82) = *(_DWORD *)(v79 + 8 * v80 + 8);
          LOWORD(v81) = 0;
          CoreUICallSend(v74, (__int64)v90, 2LL, 1LL, v81, (__int64)&unk_180343EEC, v82, v83);
        }
        j = (unsigned int)(*(_DWORD *)(*(_QWORD *)&v2 + 136LL) + 1);
      }
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)&v2 + 222LL) )
  {
    if ( !*(_BYTE *)(*(_QWORD *)&v2 + 223LL) )
    {
      CAnimation::EndAnimation((CAnimation *)(*(_QWORD *)&v2 - 72LL));
    }
  }
  return AnimationValue;
}
