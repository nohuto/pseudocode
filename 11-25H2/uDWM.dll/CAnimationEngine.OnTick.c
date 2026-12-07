/*
 * XREFs of ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 * Callers:
 *     ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?HideGhost@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NeedToUpdateScene@CAnimatedTransitionVisual@@UEAA_NXZ
 *     ?OnTick@CTransitionVisualSet@CAnimationEngine@@QEAAXXZ
 *     ?Opacity@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_OPACITY@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Scale2D@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 *     ?StartAnimations@CAnimationEngine@@AEAAJXZ
 *     ?StopAnimations@CAnimationEngine@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimationEngine::OnTick(CAnimationEngine *this, double a2, bool *a3)
{
  char v4; // si
  signed __int32 started; // eax
  __int64 v6; // rdx
  DWORD v7; // ebx
  signed __int32 v8; // eax
  unsigned int i; // ebx
  __int64 v10; // rdi
  unsigned int j; // r15d
  __int64 v12; // rbx
  __int64 v13; // rcx
  CContainerVisual **v14; // rsi
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 (__fastcall *v18)(CContainerVisual **); // rax
  unsigned int v19; // r15d
  __int64 v20; // r12
  int v21; // eax
  __int64 (__fastcall *v22)(CAnimatedTransitionVisual *, const struct TA_TRANSFORM_OPACITY *); // rax
  int v23; // eax
  __int64 v24; // rax
  float *v25; // rcx
  bool (__fastcall *v26)(CAnimatedTransitionVisual *); // rax
  bool updated; // al
  signed __int32 v28; // eax
  float v30; // xmm0_4
  __int64 (__fastcall *v31)(CAnimatedTransitionVisual *, const struct TA_TRANSFORM_2D *); // rax
  int v32; // eax
  DWORD v33; // r9d
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rcx
  float v37; // xmm0_4
  float v38; // xmm0_4
  __int64 v39; // rdx
  unsigned int v40; // r15d
  __int64 v41; // r9
  __int64 v42; // r13
  __int64 v43; // rcx
  float v44; // xmm0_4
  __int64 v45; // rcx
  float v46; // xmm0_4
  float v47; // xmm0_4
  float v48; // xmm0_4
  __int64 v49; // rdx
  unsigned int v50; // [rsp+28h] [rbp-E0h]
  char v51; // [rsp+38h] [rbp-D0h]
  unsigned int v52; // [rsp+3Ch] [rbp-CCh] BYREF
  float v53; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v54; // [rsp+44h] [rbp-C4h]
  __int64 v55; // [rsp+48h] [rbp-C0h]
  __int64 v56; // [rsp+50h] [rbp-B8h]
  double v57; // [rsp+58h] [rbp-B0h] BYREF
  double v58; // [rsp+60h] [rbp-A8h]
  double v59; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+70h] [rbp-98h]
  __int64 v61; // [rsp+80h] [rbp-88h]
  __int64 v62; // [rsp+88h] [rbp-80h]
  bool *v63; // [rsp+90h] [rbp-78h]
  __int64 v64; // [rsp+98h] [rbp-70h]
  __int64 v65; // [rsp+A8h] [rbp-60h]
  __int64 v66; // [rsp+B8h] [rbp-50h]
  __int64 v67; // [rsp+C8h] [rbp-40h]
  __int64 v68; // [rsp+D8h] [rbp-30h]
  __int64 v69; // [rsp+E8h] [rbp-20h]
  __int64 v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+108h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v72; // [rsp+118h] [rbp+10h]
  __int64 v73; // [rsp+120h] [rbp+18h]
  __int128 v74; // [rsp+128h] [rbp+20h] BYREF
  __int128 v75; // [rsp+138h] [rbp+30h] BYREF
  __int128 v76; // [rsp+148h] [rbp+40h]
  __int64 v77; // [rsp+158h] [rbp+50h]
  double v78; // [rsp+160h] [rbp+58h] BYREF
  double v79; // [rsp+168h] [rbp+60h]
  double v80; // [rsp+170h] [rbp+68h]
  double v81[4]; // [rsp+178h] [rbp+70h] BYREF

  v63 = a3;
  v72 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v51 = 0;
  *((double *)this + 13) = a2;
  started = CAnimationEngine::StartAnimations(this);
  v7 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x13Fu, 0LL);
    goto LABEL_36;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 1) + 72LL))(
         *((_QWORD *)this + 1),
         v6,
         0LL);
  v7 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x142u, 0LL);
    goto LABEL_36;
  }
  for ( i = 0; ; ++i )
  {
    LODWORD(v55) = i;
    if ( i >= *((_DWORD *)this + 16) )
    {
      v28 = CAnimationEngine::StopAnimations(this);
      v7 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0x20Eu, 0LL);
      }
      else if ( v4 && !CAnimationEngine::IsIdle(this) || *((_BYTE *)this + 112) )
      {
        *v63 = 1;
        *((_BYTE *)this + 112) = 0;
      }
      goto LABEL_36;
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * i);
    v73 = v10;
    if ( v10 )
    {
      CMILRefCountBase::AddRef((CMILRefCountBase *)v10);
    }
    if ( *(_BYTE *)(v10 + 48) && !*(_BYTE *)(v10 + 49) )
    {
      break;
    }
LABEL_38:
    CBaseObject::Release((CBaseObject *)v10);
  }
  ++*(_DWORD *)(v10 + 24);
  for ( j = 0; ; j = v19 + 1 )
  {
    v54 = j;
    if ( j >= *(_DWORD *)(v10 + 20) )
    {
      i = v55;
      goto LABEL_38;
    }
    v12 = j;
    v56 = j;
    v13 = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * j);
    v14 = *(CContainerVisual ***)v13;
    v15 = **(_QWORD **)(v13 + 8);
    v16 = **(_QWORD **)(v13 + 40);
    v17 = **(_QWORD **)(v13 + 32);
    v60 = v17;
    v61 = **(_QWORD **)(v13 + 48);
    v62 = **(_QWORD **)(v13 + 56);
    CAnimationEngine::CTransitionVisualSet::OnTick((CAnimationEngine::CTransitionVisualSet *)v10);
    v52 = 0;
    if ( *(_DWORD *)(v10 + 24) <= 1u )
    {
      v53 = 0.0;
      v35 = **(_QWORD **)(*(_QWORD *)(v10 + 40) + 8 * v12);
      if ( (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v35 + 48LL))(v35, &v53) >= 0 && v53 == 0.0 )
      {
        v74 = 0LL;
        LODWORD(v75) = 0;
        *(_QWORD *)((char *)&v75 + 4) = 1065353216LL;
        v36 = **(_QWORD **)(*(_QWORD *)(v10 + 40) + 8 * v12);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v36 + 168LL))(v36, &v74);
      }
    }
    v18 = (__int64 (__fastcall *)(CContainerVisual **))*((_QWORD *)*v14 + 15);
    if ( v18 == CAnimatedTransitionVisual::HideGhost )
    {
      CAnimatedTransitionVisual::HideGhost(v14);
    }
    else
    {
      v18(v14);
    }
    if ( v15 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v52);
      v7 = v21;
      if ( v21 < 0 )
      {
        v50 = 379;
        goto LABEL_48;
      }
      v34 = v52;
      if ( v52 == 2 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v15 + 40LL))(v15, &v57);
        v7 = v21;
        if ( v21 < 0 )
        {
          v50 = 382;
          goto LABEL_48;
        }
        v74 = 0LL;
        v75 = 0LL;
        *(_QWORD *)&v76 = 0LL;
        DWORD2(v76) = 0;
        *((float *)&v75 + 1) = v57;
        *((float *)&v75 + 2) = v58;
        v21 = (*((__int64 (__fastcall **)(CContainerVisual **, __int128 *))*v14 + 18))(v14, &v74);
        v7 = v21;
        if ( v21 < 0 )
        {
          v50 = 388;
          goto LABEL_48;
        }
      }
      else if ( v52 == 3 )
      {
        v40 = 0;
        v41 = v56;
        while ( 1 )
        {
          if ( v40 >= v34 )
          {
            v17 = v60;
            break;
          }
          v42 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8 * v41) + 8LL * (int)v40 + 8);
          if ( v42 )
          {
            v53 = 0.0;
            v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, float *))(*(_QWORD *)v42 + 200LL))(v42, 0LL, &v53);
            v7 = v21;
            if ( v21 < 0 )
            {
              v50 = 402;
              goto LABEL_48;
            }
            v43 = **(_QWORD **)(*(_QWORD *)(v10 + 40) + 8 * v56);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 240LL))(v43, LODWORD(v53));
            v21 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v42 + 40LL))(v42, &v78, 3LL);
            v7 = v21;
            if ( v21 < 0 )
            {
              v50 = 407;
              goto LABEL_48;
            }
            v74 = 0LL;
            LODWORD(v75) = 0;
            v76 = 0LL;
            v77 = 0LL;
            v44 = v78;
            *((float *)&v75 + 1) = v44;
            *((float *)&v75 + 2) = v79;
            *((float *)&v75 + 3) = v80;
            v45 = **(_QWORD **)(*(_QWORD *)(v10 + 40) + 8 * v56);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 240LL))(v45, LODWORD(v53));
            v21 = (*((__int64 (__fastcall **)(CContainerVisual **, __int128 *))*v14 + 22))(v14, &v74);
            v7 = v21;
            if ( v21 < 0 )
            {
              v50 = 415;
              goto LABEL_48;
            }
            v34 = v52;
            v41 = v56;
          }
          ++v40;
        }
      }
    }
    if ( !v16 )
    {
LABEL_16:
      v19 = v54;
      goto LABEL_17;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v52);
    v7 = v21;
    if ( v21 < 0 )
    {
      v50 = 427;
      goto LABEL_48;
    }
    if ( v52 == 2 )
    {
      break;
    }
    if ( v52 != 3 )
    {
      goto LABEL_16;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v16 + 40LL))(v16, &v78, 3LL);
    v7 = v21;
    if ( v21 < 0 )
    {
      v50 = 442;
      goto LABEL_48;
    }
    v74 = 0LL;
    LODWORD(v75) = 0;
    v76 = 0LL;
    v77 = 0LL;
    v37 = v78;
    *((float *)&v75 + 1) = v37;
    *((float *)&v75 + 2) = v79;
    v38 = v80;
    *((float *)&v75 + 3) = v38;
    v19 = v54;
    v66 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v54) + 64LL);
    HIDWORD(v76) = v66;
    v67 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v54) + 64LL);
    LODWORD(v77) = HIDWORD(v67);
    v39 = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v54);
    v60 = *(_QWORD *)(v39 + 64);
    HIDWORD(v77) = *(_DWORD *)(v39 + 72);
    v21 = (*((__int64 (__fastcall **)(CContainerVisual **, __int128 *))*v14 + 23))(v14, &v74);
    v7 = v21;
    if ( v21 < 0 )
    {
      v50 = 452;
      goto LABEL_48;
    }
LABEL_17:
    if ( !v17 )
    {
      goto LABEL_18;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v52);
    v7 = v21;
    if ( v21 < 0 )
    {
      v50 = 462;
      goto LABEL_48;
    }
    if ( v52 == 2 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v17 + 40LL))(v17, &v57, 2LL);
      v7 = v21;
      if ( v21 >= 0 )
      {
        v74 = 0uLL;
        LODWORD(v75) = 0;
        LODWORD(v76) = 0;
        v46 = v57;
        *((float *)&v75 + 1) = v46;
        *((_QWORD *)&v75 + 1) = COERCE_UNSIGNED_INT(v58);
        v68 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v19) + 76LL);
        DWORD1(v76) = v68;
        v69 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v19) + 76LL);
        DWORD2(v76) = HIDWORD(v69);
        v21 = (*((__int64 (__fastcall **)(CContainerVisual **, __int128 *))*v14 + 20))(v14, &v74);
        v7 = v21;
        if ( v21 < 0 )
        {
          v50 = 473;
          goto LABEL_48;
        }
        goto LABEL_18;
      }
      v50 = 465;
LABEL_48:
      v33 = v21;
      goto LABEL_49;
    }
    if ( v52 != 3 )
    {
      goto LABEL_18;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v17 + 40LL))(v17, &v78, 3LL);
    v7 = v21;
    if ( v21 < 0 )
    {
      v50 = 477;
      goto LABEL_48;
    }
    v74 = 0LL;
    LODWORD(v75) = 0;
    v76 = 0LL;
    v77 = 0LL;
    v47 = v78;
    *((float *)&v75 + 1) = v47;
    *((float *)&v75 + 2) = v79;
    v48 = v80;
    *((float *)&v75 + 3) = v48;
    v70 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v19) + 76LL);
    HIDWORD(v76) = v70;
    v71 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v19) + 76LL);
    LODWORD(v77) = HIDWORD(v71);
    v49 = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v19);
    v60 = *(_QWORD *)(v49 + 76);
    HIDWORD(v77) = *(_DWORD *)(v49 + 84);
    v21 = (*((__int64 (__fastcall **)(CContainerVisual **, __int128 *))*v14 + 24))(v14, &v74);
    v7 = v21;
    if ( v21 < 0 )
    {
      v50 = 486;
      goto LABEL_48;
    }
LABEL_18:
    v20 = v61;
    if ( v61 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v61 + 24LL))(v61, &v52);
      v7 = v21;
      if ( v21 < 0 )
      {
        v50 = 496;
        goto LABEL_48;
      }
      v59 = 0.0;
      v21 = (*(__int64 (__fastcall **)(__int64, double *, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, &v59, v52);
      v7 = v21;
      if ( v21 < 0 )
      {
        v50 = 500;
        goto LABEL_48;
      }
      v74 = 0LL;
      LODWORD(v75) = 0;
      *(_QWORD *)((char *)&v75 + 4) = COERCE_UNSIGNED_INT(v59);
      v22 = (__int64 (__fastcall *)(CAnimatedTransitionVisual *, const struct TA_TRANSFORM_OPACITY *))*((_QWORD *)*v14 + 21);
      v23 = v22 == CAnimatedTransitionVisual::Opacity
          ? CAnimatedTransitionVisual::Opacity(
              (CAnimatedTransitionVisual *)v14,
              (const struct TA_TRANSFORM_OPACITY *)&v74)
          : v22((CAnimatedTransitionVisual *)v14, (const struct TA_TRANSFORM_OPACITY *)&v74);
      v7 = v23;
      if ( v23 < 0 )
      {
        v50 = 505;
        goto LABEL_100;
      }
    }
    if ( v62 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v62 + 40LL))(v62, v81, 4LL);
      v7 = v21;
      if ( v21 < 0 )
      {
        v50 = 510;
        goto LABEL_48;
      }
      v74 = 0LL;
      v75 = 0LL;
      v76 = 0LL;
      LODWORD(v77) = 0;
      v24 = 0LL;
      v25 = (float *)&v75 + 1;
      do
      {
        *v25++ = v81[v24++];
      }
      while ( v24 < 4 );
      v21 = (*((__int64 (__fastcall **)(CContainerVisual **, __int128 *))*v14 + 25))(v14, &v74);
      v7 = v21;
      if ( v21 < 0 )
      {
        v50 = 518;
        goto LABEL_48;
      }
    }
    v26 = (bool (__fastcall *)(CAnimatedTransitionVisual *))*((_QWORD *)*v14 + 31);
    if ( v26 == CAnimatedTransitionVisual::NeedToUpdateScene )
    {
      updated = CAnimatedTransitionVisual::NeedToUpdateScene((CAnimatedTransitionVisual *)v14);
    }
    else
    {
      updated = v26((CAnimatedTransitionVisual *)v14);
    }
    v4 = updated | v51;
    v51 |= updated;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v16 + 40LL))(v16, &v57, 2LL);
  v7 = v21;
  if ( v21 < 0 )
  {
    v50 = 430;
    goto LABEL_48;
  }
  v74 = 0LL;
  v75 = 0LL;
  *(_QWORD *)&v76 = 0LL;
  v30 = v57;
  *((float *)&v75 + 1) = v30;
  *((float *)&v75 + 2) = v58;
  v19 = v54;
  v64 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v54) + 64LL);
  *(_QWORD *)((char *)&v76 + 4) = (unsigned int)v64;
  v65 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 8LL * v54) + 64LL);
  DWORD2(v76) = HIDWORD(v65);
  v31 = (__int64 (__fastcall *)(CAnimatedTransitionVisual *, const struct TA_TRANSFORM_2D *))*((_QWORD *)*v14 + 19);
  if ( v31 == CAnimatedTransitionVisual::Scale2D )
  {
    v32 = CAnimatedTransitionVisual::Scale2D((CAnimatedTransitionVisual *)v14, (const struct TA_TRANSFORM_2D *)&v74);
  }
  else
  {
    v32 = v31((CAnimatedTransitionVisual *)v14, (const struct TA_TRANSFORM_2D *)&v74);
  }
  v7 = v32;
  if ( v32 >= 0 )
  {
    goto LABEL_17;
  }
  v50 = 438;
LABEL_100:
  v33 = v7;
LABEL_49:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, v50, 0LL);
  CBaseObject::Release((CBaseObject *)v10);
LABEL_36:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v7;
}
