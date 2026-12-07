/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCPixelBucket@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v12; // rax
  int v13; // eax
  void *v14; // rcx
  unsigned __int8 *v15; // rsi
  __int64 v16; // r15
  int v17; // eax
  unsigned int v18; // r14d
  unsigned __int8 IsEnabled; // al
  int v20; // r8d
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r12d
  unsigned int v24; // edi
  int v25; // r15d
  unsigned int v26; // ecx
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // dl
  unsigned __int8 v29; // al
  unsigned __int8 v30; // r8
  unsigned __int8 v31; // r9
  unsigned __int8 v32; // al
  bool v33; // cc
  __int64 v34; // rdx
  __m128i v35; // xmm0
  float v36; // xmm4_4
  float v37; // xmm6_4
  float v38; // xmm7_4
  float v39; // xmm3_4
  float v40; // xmm2_4
  float v41; // xmm5_4
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v49; // r14
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  __int64 v52; // rcx
  double v53; // xmm0_8
  __int64 v54; // rsi
  __int64 v55; // r14
  CPixelBucket *v56; // rcx
  unsigned int v57; // [rsp+48h] [rbp-59h]
  int v58; // [rsp+4Ch] [rbp-55h]
  unsigned int v59; // [rsp+50h] [rbp-51h]
  unsigned int v60; // [rsp+58h] [rbp-49h]
  HDC hdc; // [rsp+60h] [rbp-41h]
  HANDLE h; // [rsp+68h] [rbp-39h] BYREF
  __int128 pv; // [rsp+70h] [rbp-31h] BYREF
  __int128 v64; // [rsp+80h] [rbp-21h]
  unsigned int v65; // [rsp+90h] [rbp-11h] BYREF
  unsigned int v66; // [rsp+94h] [rbp-Dh] BYREF
  _QWORD *v67; // [rsp+98h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = CAutoColorization::s_uBuckets;
  v3 = (void **)((char *)this + 8);
  v4 = CAutoColorization::s_uWidth;
  v5 = CAutoColorization::s_uHeight;
  v6 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v57 = CAutoColorization::s_uBuckets;
  *((_QWORD *)this + 1) = 0LL;
  v65 = 0;
  v9 = -2147467259;
  v66 = 0;
  v10 = v2 * v6;
  v60 = v10;
  v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 32LL))(
          a2,
          &v65,
          &v66);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6216LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    if ( !v4 || v4 > v65 )
    {
      v4 = v65;
    }
    if ( !v5 || v5 > v66 )
    {
      v5 = v66;
    }
  }
  *((_DWORD *)this + 8) = v4 * v5;
  hdc = CreateCompatibleDC(0LL);
  if ( hdc )
  {
    v12 = *(_QWORD *)a2;
    h = 0LL;
    v13 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HANDLE *, _DWORD))(v12 + 40))(
            a2,
            hdc,
            v4,
            v5,
            1,
            &h,
            0);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6230LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v13);
LABEL_53:
      DeleteDC(hdc);
      if ( v9 >= 0 )
      {
        return (unsigned int)v9;
      }
      goto LABEL_71;
    }
    pv = 0LL;
    v64 = 0LL;
    if ( GetObjectW(h, 32, &pv) != 32 )
    {
      goto LABEL_51;
    }
    *v3 = 0LL;
    v67 = 0LL;
    v15 = (unsigned __int8 *)*((_QWORD *)&v64 + 1);
    v16 = v10;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v17 = CTLocalAllocPolicy::Alloc(v14, 64, 8LL * v10, v3);
      if ( v17 >= 0 )
      {
        v59 = 0;
        v9 = 0;
        if ( v10 )
        {
          v49 = 0LL;
          do
          {
            if ( v9 >= 0
              && (v50 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow),
                  v67 = v50,
                  (v51 = v50) != 0LL) )
            {
              *v50 = 0LL;
              v50[1] = 0LL;
              v50[2] = 0LL;
              *((_DWORD *)v50 + 6) = 0;
              *((_BYTE *)v50 + 28) = 1;
            }
            else
            {
              v51 = 0LL;
            }
            *(_QWORD *)((char *)*v3 + v49) = v51;
            v52 = *(_QWORD *)((char *)*v3 + v49);
            v49 += 8LL;
            v9 = v52 == 0 ? 0x80004005 : 0;
            --v16;
          }
          while ( v16 );
          v59 = v52 == 0 ? 0x80004005 : 0;
          if ( !v52 )
          {
            v46 = (unsigned int)v9;
            v47 = 6249LL;
LABEL_50:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              v47,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v46);
LABEL_51:
            DeleteObject(h);
            goto LABEL_53;
          }
        }
        *((_DWORD *)this + 4) = 0;
        *((_QWORD *)this + 3) = 0LL;
        v18 = 1;
        LODWORD(v67) = 0xFF / v57 + 1;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl);
        v20 = DWORD2(pv);
        v21 = DWORD1(pv);
        if ( IsEnabled )
        {
          v18 = DWORD1(pv) * DWORD2(pv) / 0xFAu;
          if ( !v18 )
          {
            v18 = 1;
          }
        }
        v22 = 0;
        v58 = 0;
        if ( SDWORD2(pv) <= 0 )
        {
          goto LABEL_51;
        }
        v23 = 0;
        v24 = (unsigned int)v67;
LABEL_19:
        v25 = 0;
        if ( v21 <= 0 )
        {
          goto LABEL_46;
        }
        while ( !v15[3] )
        {
LABEL_69:
          v15 += 4;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
          {
            ++v23;
          }
          v21 = DWORD1(pv);
          if ( ++v25 >= SDWORD1(pv) )
          {
            v20 = DWORD2(pv);
            v22 = v58;
LABEL_46:
            v58 = ++v22;
            if ( v22 >= v20 )
            {
              v9 = v59;
              v10 = v60;
              goto LABEL_51;
            }
            goto LABEL_19;
          }
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl) )
        {
          v26 = v15[3];
          v15[2] = 255 * (unsigned int)v15[2] / v26;
          v15[1] = 255 * (unsigned int)v15[1] / v26;
          *v15 = 255 * (unsigned int)*v15 / v26;
        }
        v27 = v15[1];
        v28 = *v15;
        v29 = v27;
        v30 = v15[2];
        if ( v27 <= *v15 )
        {
          v29 = *v15;
        }
        if ( v30 > v29 )
        {
          v31 = v15[2];
        }
        else
        {
          if ( v27 > v28 )
          {
            v31 = v15[1];
LABEL_39:
            v32 = *v15;
LABEL_29:
            if ( v30 >= v32 )
            {
              v30 = *v15;
              if ( v27 < v28 )
              {
                v30 = v15[1];
              }
            }
            v33 = v31 - (unsigned int)v30 <= CAutoColorization::s_uGrayThreshold;
            *((double *)this + 3) = (double)(v31 - v30) + *((double *)this + 3);
            if ( !v33 )
            {
              v34 = *((_QWORD *)*v3 + *v15 / v24 + v57 * (v15[1] / v24 + v57 * (v15[2] / v24)));
              *(double *)v34 = (double)v15[2] + *(double *)v34;
              *(double *)(v34 + 8) = (double)v15[1] + *(double *)(v34 + 8);
              v35 = _mm_cvtsi32_si128(*v15);
              ++*(_DWORD *)(v34 + 24);
              *(double *)(v34 + 16) = _mm_cvtepi32_pd(v35).m128d_f64[0] + *(double *)(v34 + 16);
              ++*((_DWORD *)this + 4);
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41486951>::GetImpl'::`2'::impl)
              && !(v23 % v18) )
            {
              v36 = (float)v15[2] / 255.0;
              v37 = (float)v15[1] / 255.0;
              v38 = (float)*v15 / 255.0;
              v39 = fmaxf(v37, v38);
              if ( v36 > v39 )
              {
                v39 = (float)v15[2] / 255.0;
              }
              v40 = fmaxf(
                      (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(v39 - v37) & _xmm)
                            + COERCE_FLOAT(COERCE_UNSIGNED_INT(v39 - v36) & _xmm))
                    + COERCE_FLOAT(COERCE_UNSIGNED_INT(v39 - v38) & _xmm),
                      0.0099999998);
              v41 = (float)((float)((float)(v37 + v36) + v38) * v40) + (float)(v40 + v40);
              if ( v36 == v39 )
              {
                v42 = 40LL;
                v43 = 48LL;
                v44 = 56LL;
                v45 = 64LL;
              }
              else if ( v37 == v39 )
              {
                v42 = 72LL;
                v43 = 80LL;
                v44 = 88LL;
                v45 = 96LL;
              }
              else
              {
                v42 = 104LL;
                v43 = 112LL;
                v44 = 120LL;
                v45 = 128LL;
              }
              *(double *)((char *)this + v42) = (float)(v41 * v36) + *(double *)((char *)this + v42);
              *(double *)((char *)this + v43) = (float)(v41 * v37) + *(double *)((char *)this + v43);
              v53 = v41 + *(double *)((char *)this + v45);
              *(double *)((char *)this + v44) = (float)(v41 * v38) + *(double *)((char *)this + v44);
              *(double *)((char *)this + v45) = v53;
            }
            goto LABEL_69;
          }
          v31 = *v15;
        }
        v32 = v15[1];
        if ( v27 < v28 )
        {
          goto LABEL_29;
        }
        goto LABEL_39;
      }
    }
    else
    {
      v17 = -2147024362;
    }
    v46 = (unsigned int)v17;
    v47 = 6239LL;
    goto LABEL_50;
  }
LABEL_71:
  if ( *((_QWORD *)this + 1) )
  {
    if ( v10 )
    {
      v54 = 0LL;
      v55 = v10;
      do
      {
        v56 = *(CPixelBucket **)(v54 + *((_QWORD *)this + 1));
        if ( v56 )
        {
          CPixelBucket::`scalar deleting destructor'(v56);
        }
        v54 += 8LL;
        --v55;
      }
      while ( v55 );
    }
    LocalFree(*((HLOCAL *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  return (unsigned int)v9;
}
