/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x18011E254
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180223848 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x18018313C (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801EA360 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  unsigned int v2; // eax
  void **v3; // r13
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned int v6; // r12d
  signed int v9; // edi
  unsigned int v10; // r12d
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  void *v15; // rcx
  unsigned __int8 *v16; // rsi
  __int64 v17; // r15
  int v18; // eax
  unsigned int v19; // r14d
  char IsEnabled; // al
  int v21; // r8d
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // r12d
  unsigned int v25; // edi
  int v26; // r15d
  unsigned int v27; // ecx
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // dl
  unsigned __int8 v30; // al
  unsigned __int8 v31; // r8
  unsigned __int8 v32; // r9
  unsigned __int8 v33; // al
  bool v34; // cc
  __int64 v35; // rdx
  __m128i v36; // xmm0
  float v37; // xmm4_4
  float v38; // xmm6_4
  float v39; // xmm7_4
  float v40; // xmm3_4
  float v41; // xmm2_4
  float v42; // xmm5_4
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v50; // r14
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  __int64 v53; // rcx
  double v54; // xmm0_8
  __int64 v55; // rsi
  __int64 v56; // r14
  CPixelBucket *v57; // rcx
  unsigned int v58; // [rsp+48h] [rbp-59h]
  int v59; // [rsp+4Ch] [rbp-55h]
  unsigned int v60; // [rsp+50h] [rbp-51h]
  unsigned int v61; // [rsp+58h] [rbp-49h]
  HDC hdc; // [rsp+60h] [rbp-41h]
  HANDLE h; // [rsp+68h] [rbp-39h] BYREF
  __int128 pv; // [rsp+70h] [rbp-31h] BYREF
  __int128 v65; // [rsp+80h] [rbp-21h]
  unsigned int v66; // [rsp+90h] [rbp-11h] BYREF
  unsigned int v67; // [rsp+94h] [rbp-Dh] BYREF
  _QWORD *v68; // [rsp+98h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v6 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v58 = CAutoColorization::s_uBuckets;
  *((_QWORD *)this + 1) = 0LL;
  v66 = 0;
  v9 = -2147467259;
  v67 = 0;
  v10 = v2 * v6;
  v61 = v10;
  v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 32LL))(
          a2,
          &v66,
          &v67);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B89,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    if ( !v4 || v4 > v66 )
      v4 = v66;
    if ( !v5 || v5 > v67 )
      v5 = v67;
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( hdc )
  {
    v13 = *(_QWORD *)a2;
    h = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD))(v13 + 40))(
            a2,
            hdc,
            v4,
            v5,
            1,
            &h,
            0);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B97,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v14);
LABEL_53:
      DeleteDC(hdc);
      if ( v9 >= 0 )
        return (unsigned int)v9;
      goto LABEL_71;
    }
    pv = 0LL;
    v65 = 0LL;
    if ( GetObjectW(h, 32, &pv) != 32 )
      goto LABEL_51;
    *v3 = 0LL;
    v68 = 0LL;
    v16 = (unsigned __int8 *)*((_QWORD *)&v65 + 1);
    v17 = v10;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v18 = CTLocalAllocPolicy::Alloc(v15, 64, 8LL * v10, v3);
      if ( v18 >= 0 )
      {
        v60 = 0;
        v9 = 0;
        if ( v10 )
        {
          v50 = 0LL;
          do
          {
            if ( v9 >= 0
              && (v51 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow),
                  v68 = v51,
                  (v52 = v51) != 0LL) )
            {
              *v51 = 0LL;
              v51[1] = 0LL;
              v51[2] = 0LL;
              *((_DWORD *)v51 + 6) = 0;
              *((_BYTE *)v51 + 28) = 1;
            }
            else
            {
              v52 = 0LL;
            }
            *(_QWORD *)((char *)*v3 + v50) = v52;
            v53 = *(_QWORD *)((char *)*v3 + v50);
            v50 += 8LL;
            v9 = v53 == 0 ? 0x80004005 : 0;
            --v17;
          }
          while ( v17 );
          v60 = v53 == 0 ? 0x80004005 : 0;
          if ( !v53 )
          {
            v47 = (unsigned int)v9;
            v48 = 7082LL;
LABEL_50:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v48,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v47);
LABEL_51:
            DeleteObject(h);
            goto LABEL_53;
          }
        }
        *((_DWORD *)this + 4) = 0;
        *((_QWORD *)this + 3) = 0LL;
        v19 = 1;
        LODWORD(v68) = 0xFF / v58 + 1;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl);
        v21 = DWORD2(pv);
        v22 = DWORD1(pv);
        if ( IsEnabled )
        {
          v19 = DWORD1(pv) * DWORD2(pv) / 0xFAu;
          if ( !v19 )
            v19 = 1;
        }
        v23 = 0;
        v59 = 0;
        if ( SDWORD2(pv) <= 0 )
          goto LABEL_51;
        v24 = 0;
        v25 = (unsigned int)v68;
LABEL_19:
        v26 = 0;
        if ( v22 <= 0 )
          goto LABEL_46;
        while ( !v16[3] )
        {
LABEL_69:
          v16 += 4;
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
            ++v24;
          v22 = DWORD1(pv);
          if ( ++v26 >= SDWORD1(pv) )
          {
            v21 = DWORD2(pv);
            v23 = v59;
LABEL_46:
            v59 = ++v23;
            if ( v23 >= v21 )
            {
              v9 = v60;
              v10 = v61;
              goto LABEL_51;
            }
            goto LABEL_19;
          }
        }
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
        {
          v27 = v16[3];
          v16[2] = 255 * (unsigned int)v16[2] / v27;
          v16[1] = 255 * (unsigned int)v16[1] / v27;
          *v16 = 255 * (unsigned int)*v16 / v27;
        }
        v28 = v16[1];
        v29 = *v16;
        v30 = v28;
        v31 = v16[2];
        if ( v28 <= *v16 )
          v30 = *v16;
        if ( v31 > v30 )
        {
          v32 = v16[2];
        }
        else
        {
          if ( v28 > v29 )
          {
            v32 = v16[1];
LABEL_39:
            v33 = *v16;
LABEL_29:
            if ( v31 >= v33 )
            {
              v31 = *v16;
              if ( v28 < v29 )
                v31 = v16[1];
            }
            v34 = v32 - (unsigned int)v31 <= CAutoColorization::s_uGrayThreshold;
            *((double *)this + 3) = (double)(v32 - v31) + *((double *)this + 3);
            if ( !v34 )
            {
              v35 = *((_QWORD *)*v3 + *v16 / v25 + v58 * (v16[1] / v25 + v58 * (v16[2] / v25)));
              *(double *)v35 = (double)v16[2] + *(double *)v35;
              *(double *)(v35 + 8) = (double)v16[1] + *(double *)(v35 + 8);
              v36 = _mm_cvtsi32_si128(*v16);
              ++*(_DWORD *)(v35 + 24);
              *(double *)(v35 + 16) = _mm_cvtepi32_pd(v36).m128d_f64[0] + *(double *)(v35 + 16);
              ++*((_DWORD *)this + 4);
            }
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl)
              && !(v24 % v19) )
            {
              v37 = (float)v16[2] / 255.0;
              v38 = (float)v16[1] / 255.0;
              v39 = (float)*v16 / 255.0;
              v40 = fmaxf(v38, v39);
              if ( v37 > v40 )
                v40 = (float)v16[2] / 255.0;
              v41 = fmaxf(
                      (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(v40 - v38) & _xmm)
                            + COERCE_FLOAT(COERCE_UNSIGNED_INT(v40 - v37) & _xmm))
                    + COERCE_FLOAT(COERCE_UNSIGNED_INT(v40 - v39) & _xmm),
                      0.0099999998);
              v42 = (float)((float)((float)(v38 + v37) + v39) * v41) + (float)(v41 + v41);
              if ( v37 == v40 )
              {
                v43 = 40LL;
                v44 = 48LL;
                v45 = 56LL;
                v46 = 64LL;
              }
              else if ( v38 == v40 )
              {
                v43 = 72LL;
                v44 = 80LL;
                v45 = 88LL;
                v46 = 96LL;
              }
              else
              {
                v43 = 104LL;
                v44 = 112LL;
                v45 = 120LL;
                v46 = 128LL;
              }
              *(double *)((char *)this + v43) = (float)(v42 * v37) + *(double *)((char *)this + v43);
              *(double *)((char *)this + v44) = (float)(v42 * v38) + *(double *)((char *)this + v44);
              v54 = v42 + *(double *)((char *)this + v46);
              *(double *)((char *)this + v45) = (float)(v42 * v39) + *(double *)((char *)this + v45);
              *(double *)((char *)this + v46) = v54;
            }
            goto LABEL_69;
          }
          v32 = *v16;
        }
        v33 = v16[1];
        if ( v28 < v29 )
          goto LABEL_29;
        goto LABEL_39;
      }
    }
    else
    {
      v18 = -2147024362;
    }
    v47 = (unsigned int)v18;
    v48 = 7072LL;
    goto LABEL_50;
  }
LABEL_71:
  if ( *((_QWORD *)this + 1) )
  {
    if ( v10 )
    {
      v55 = 0LL;
      v56 = v10;
      do
      {
        v57 = *(CPixelBucket **)(v55 + *((_QWORD *)this + 1));
        if ( v57 )
          CPixelBucket::`scalar deleting destructor'(v57, v12);
        v55 += 8LL;
        --v56;
      }
      while ( v56 );
    }
    LocalFree(*((HLOCAL *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  return (unsigned int)v9;
}
