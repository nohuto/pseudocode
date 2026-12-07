/*
 * XREFs of ?UpdateClientBounds@CVisualTree@@IEAAXXZ
 * Callers:
 *     ?BeginPreCompute@CVisualTree@@QEAAXXZ
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?UpdateClientInfo@CDesktopTree@@MEAAXXZ
 *     ?UpdateClientInfo@CVisualTree@@MEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 *     ?SaveResult@CRegion@FastRegion@@IEAAJPEAVCWorkBuffer@Internal@2@@Z
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CVisualTree::UpdateClientBounds(CVisualTree *this)
{
  float InflationScale; // xmm0_4
  int v2; // r13d
  char **v4; // rcx
  char **v5; // rbx
  char *v6; // r12
  __int64 (__fastcall *v7)(); // rax
  __m128 *v8; // rax
  __m128 v9; // xmm6
  __m128 v10; // xmm2
  __m128i v11; // xmm7
  __m128i v12; // xmm9
  __m128i v13; // xmm8
  char v14; // al
  float v15; // xmm6_4
  float (__fastcall *v16)(CLegacyRenderTarget *__hidden); // rax
  int v17; // r14d
  int v18; // r15d
  int v19; // esi
  int v20; // edx
  int v21; // esp
  int v22; // r9d
  int v23; // r9d
  float v24; // xmm1_4
  BOOL v25; // eax
  BOOL v26; // ecx
  const struct FastRegion::Internal::CRgnData **v27; // r15
  CVisualTree *v28; // r8
  int *v29; // rsi
  signed int v30; // r14d
  int v31; // eax
  const struct FastRegion::Internal::CRgnData *v32; // r11
  int v33; // r10d
  int v34; // r9d
  char *v35; // rsi
  char *v36; // r8
  _DWORD *v37; // r9
  __int64 v38; // rax
  int v39; // esp
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rsi
  signed __int32 v43; // esi
  int v44; // eax
  FastRegion::Internal::CRgnData *v45; // rcx
  void *v46; // rsi
  HANDLE ProcessHeap; // rax
  void *v48; // r15
  __m128 v49; // rt1
  __m128 v50; // rt1
  __m128 v51; // rt1
  __m128 v52; // rt1
  FastRegion::Internal::CRgnData *v53; // rax
  char v54; // [rsp+28h] [rbp-E0h]
  float v55; // [rsp+2Ch] [rbp-DCh]
  float v56; // [rsp+2Ch] [rbp-DCh]
  float v57; // [rsp+2Ch] [rbp-DCh]
  float v58; // [rsp+2Ch] [rbp-DCh]
  char **v59; // [rsp+30h] [rbp-D8h]
  LPVOID lpMem; // [rsp+38h] [rbp-D0h] BYREF
  int v61; // [rsp+40h] [rbp-C8h] BYREF
  int v62; // [rsp+44h] [rbp-C4h]
  int v63; // [rsp+48h] [rbp-C0h]
  int v64; // [rsp+4Ch] [rbp-BCh] BYREF
  int v65; // [rsp+50h] [rbp-B8h]
  _DWORD v66[13]; // [rsp+54h] [rbp-B4h] BYREF
  int v67; // [rsp+88h] [rbp-80h] BYREF
  void *v68; // [rsp+90h] [rbp-78h]
  _BYTE v69[256]; // [rsp+98h] [rbp-70h] BYREF
  void *retaddr; // [rsp+240h] [rbp+138h]

  v2 = 0;
  v54 = 0;
  *((_QWORD *)this + 314) = 0LL;
  *((_QWORD *)this + 313) = 0LL;
  **((_DWORD **)this + 315) = 0;
  *((_WORD *)this + 1315) = 0;
  *((_DWORD *)this + 648) = 1065353216;
  v4 = (char **)*((_QWORD *)this + 307);
  v5 = (char **)*((_QWORD *)this + 306);
  v59 = v4;
  if ( !(v4 - v5) )
  {
LABEL_14:
    *(_OWORD *)((char *)this + 2504) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    return;
  }
  while ( v5 != v4 )
  {
    v6 = *v5;
    *((_BYTE *)this + 2631) |= (*(__int64 (__fastcall **)(char *))(*(_QWORD *)*v5 + 56LL))(*v5);
    v7 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 32LL);
    if ( v7 == COffScreenRenderTarget::GetTreeBounds )
    {
      v8 = (__m128 *)(v6 + 196);
    }
    else
    {
      v8 = (__m128 *)((__int64 (__fastcall *)(char *))v7)(v6);
    }
    v9 = *v8;
    v10 = (__m128)LODWORD(FLOAT_N3_4028235e38);
    v11 = (__m128i)_mm_shuffle_ps(v9, v9, 170);
    if ( COERCE_FLOAT(*v8) > -3.4028235e38 || *(float *)v11.m128i_i32 < 3.4028235e38 )
    {
      v12 = (__m128i)_mm_shuffle_ps(v9, v9, 255);
      v13 = (__m128i)_mm_shuffle_ps(v9, v9, 85);
      if ( *(float *)v13.m128i_i32 > -3.4028235e38 || *(float *)v12.m128i_i32 < 3.4028235e38 )
      {
        v14 = 0;
        goto LABEL_8;
      }
    }
    else
    {
      v12 = (__m128i)_mm_shuffle_ps(v9, v9, 255);
      v13 = (__m128i)_mm_shuffle_ps(v9, v9, 85);
    }
    v14 = 1;
LABEL_8:
    if ( v14 )
    {
      v54 = 1;
      goto LABEL_10;
    }
    lpMem = &v61;
    if ( (_mm_cvtsi128_si32((__m128i)v9) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v10.m128_f32[0] = (float)(int)v9.m128_f32[0] - v9.m128_f32[0];
      v49.m128_f32[0] = FLOAT_N0_5;
      v10 = _mm_cmple_ss(v10, v49);
      v17 = (int)v9.m128_f32[0] - _mm_cvtsi128_si32((__m128i)v10);
    }
    else
    {
      v55 = v9.m128_f32[0] + 6291456.25;
      v17 = (int)(LODWORD(v55) << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v9.m128_f32[0] - (float)v17) & _xmm) > 0.00390625 )
    {
      v17 = CFloatFPU::FloorSat(v9.m128_f32[0]);
    }
    if ( (_mm_cvtsi128_si32(v13) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v10.m128_f32[0] = (float)(int)*(float *)v13.m128i_i32 - *(float *)v13.m128i_i32;
      v50.m128_f32[0] = FLOAT_N0_5;
      v10 = _mm_cmple_ss(v10, v50);
      v18 = (int)*(float *)v13.m128i_i32 - _mm_cvtsi128_si32((__m128i)v10);
    }
    else
    {
      v56 = *(float *)v13.m128i_i32 + 6291456.25;
      v18 = (int)(LODWORD(v56) << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v13.m128i_i32 - (float)v18) & _xmm) > 0.00390625 )
    {
      v18 = CFloatFPU::FloorSat(*(float *)v13.m128i_i32);
    }
    if ( (_mm_cvtsi128_si32(v11) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v10.m128_f32[0] = (float)(int)*(float *)v11.m128i_i32 - *(float *)v11.m128i_i32;
      v51.m128_f32[0] = FLOAT_N0_5;
      v10 = _mm_cmple_ss(v10, v51);
      v19 = (int)*(float *)v11.m128i_i32 - _mm_cvtsi128_si32((__m128i)v10);
    }
    else
    {
      v57 = *(float *)v11.m128i_i32 + 6291456.25;
      v19 = (int)(LODWORD(v57) << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v11.m128i_i32 - (float)v19) & _xmm) > 0.00390625 )
    {
      v19 = CFloatFPU::CeilingSat(*(float *)v11.m128i_i32);
    }
    if ( (_mm_cvtsi128_si32(v12) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v10.m128_f32[0] = (float)(int)*(float *)v12.m128i_i32 - *(float *)v12.m128i_i32;
      v52.m128_f32[0] = FLOAT_N0_5;
      v20 = (int)*(float *)v12.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v10, v52));
    }
    else
    {
      v58 = *(float *)v12.m128i_i32 + 6291456.25;
      v20 = (int)(LODWORD(v58) << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v12.m128i_i32 - (float)v20) & _xmm) > 0.00390625 )
    {
      v20 = CFloatFPU::CeilingSat(*(float *)v12.m128i_i32);
    }
    if ( v17 >= v19 || v18 >= v20 )
    {
      v23 = v65;
    }
    else
    {
      v62 = v17;
      v22 = v21 + 84;
      v63 = v19;
      v64 = v18;
      v23 = v22 - (v21 + 68);
      v66[2] = v17;
      v65 = v23;
      v66[3] = v19;
      v66[0] = v20;
      v66[1] = v21 + 84 - (unsigned int)v66 + 8;
      v2 = 2;
    }
    v24 = *((float *)this + 626);
    InflationScale = *((float *)this + 628);
    v61 = v2;
    v25 = 1;
    if ( InflationScale > v24 )
    {
      InflationScale = *((float *)this + 629);
      if ( InflationScale > *((float *)this + 627) )
      {
        v25 = 0;
      }
    }
    v26 = *(float *)v11.m128i_i32 <= v9.m128_f32[0] || *(float *)v12.m128i_i32 <= *(float *)v13.m128i_i32;
    if ( v25 )
    {
      if ( v26 )
      {
        *((_QWORD *)this + 314) = 0LL;
        *((_QWORD *)this + 313) = 0LL;
      }
      else
      {
        *(__m128 *)((char *)this + 2504) = v9;
      }
    }
    else if ( !v26 )
    {
      if ( v24 > v9.m128_f32[0] )
      {
        *((_DWORD *)this + 626) = v9.m128_i32[0];
      }
      InflationScale = *((float *)this + 627);
      if ( InflationScale > *(float *)v13.m128i_i32 )
      {
        *((_DWORD *)this + 627) = v13.m128i_i32[0];
      }
      if ( *(float *)v11.m128i_i32 > *((float *)this + 628) )
      {
        *((_DWORD *)this + 628) = v11.m128i_i32[0];
      }
      if ( *(float *)v12.m128i_i32 > *((float *)this + 629) )
      {
        *((_DWORD *)this + 629) = v12.m128i_i32[0];
      }
    }
    if ( !v2 )
    {
LABEL_75:
      v2 = 0;
      goto LABEL_10;
    }
    v27 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 2520);
    v28 = (CVisualTree *)*((_QWORD *)this + 315);
    if ( *(_DWORD *)v28 )
    {
      v44 = FastRegion::Internal::CRgnData::EstimateSizeUnion(
              *((const struct FastRegion::Internal::CRgnData **)this + 315),
              (const struct FastRegion::Internal::CRgnData *)&v61);
      v45 = (FastRegion::Internal::CRgnData *)v69;
      v68 = v69;
      v67 = v44;
      if ( (unsigned __int64)v44 > 0x100 )
      {
        v53 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v44);
        v45 = v53;
        if ( !v53 )
        {
          if ( v69 != v68 )
          {
            operator delete(v68);
          }
          v43 = -2147024882;
LABEL_66:
          ModuleFailFastForHRESULT(v43, retaddr);
        }
        v68 = v53;
      }
      FastRegion::Internal::CRgnData::Union(v45, *v27, (const struct FastRegion::Internal::CRgnData *)lpMem);
      v43 = FastRegion::CRegion::SaveResult(
              (FastRegion::CRegion **)this + 315,
              (struct FastRegion::Internal::CWorkBuffer *)&v67);
      if ( v69 != v68 )
      {
        operator delete(v68);
      }
    }
    else
    {
      if ( v27 == (const struct FastRegion::Internal::CRgnData **)&lpMem )
      {
        goto LABEL_64;
      }
      v29 = (int *)((char *)this + 2528);
      v30 = *(&v64 + 2 * v2 - 1) + 8 * v2 - v23 - (unsigned int)&v64 + (unsigned int)(&v64 + 2 * v2 - 2) + 12;
      if ( (CVisualTree *)((char *)this + 2528) == v28 )
      {
        v31 = 60;
      }
      else
      {
        v31 = *v29;
      }
      if ( v31 >= v30 )
      {
        goto LABEL_57;
      }
      v48 = MIDL_user_allocate(v30);
      if ( v48 )
      {
        FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 315);
        v2 = v61;
        *((_QWORD *)this + 315) = v48;
        v27 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 2520);
        *v29 = v30;
LABEL_57:
        v32 = *v27;
        v33 = 0;
        *(_DWORD *)v32 = v2;
        *((_DWORD *)v32 + 1) = v62;
        *((_DWORD *)v32 + 2) = v63;
        v34 = v65;
        v35 = (char *)&v64 + v65;
        v36 = (char *)v32 + 8 * v2 + 12;
        if ( v2 > 0 )
        {
          v37 = (_DWORD *)((char *)v32 + 12);
          do
          {
            *v37 = *(_DWORD *)((char *)v37 + (char *)&v61 - (char *)v32);
            v37 += 2;
            v38 = v33++;
            *((_DWORD *)v32 + 2 * v38 + 4) = (unsigned int)(&v64 + 2 * v38)
                                           + 4 * ((v36 - v35) >> 2)
                                           + *(&v64 + 2 * v38 + 1)
                                           - ((_DWORD)v32
                                            + 8 * v38
                                            + 12);
          }
          while ( v33 < *(_DWORD *)v32 );
          v34 = v65;
        }
        v40 = (unsigned __int64)(int)((unsigned int)(&v64 + 2 * v61 - 2) + *(&v64 + 2 * v61 - 1) - (v39 + 68) - v34) >> 2;
        v41 = (int)v40;
        if ( (int)v40 > 0 )
        {
          v42 = v35 - v36;
          do
          {
            *(_DWORD *)v36 = *(_DWORD *)&v36[v42];
            v36 += 4;
            --v41;
          }
          while ( v41 );
        }
LABEL_64:
        v43 = 0;
        goto LABEL_65;
      }
      v43 = -2147024882;
    }
LABEL_65:
    if ( v43 < 0 )
    {
      goto LABEL_66;
    }
    v46 = lpMem;
    if ( &v61 == lpMem || !lpMem )
    {
      goto LABEL_75;
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v46);
    v2 = 0;
LABEL_10:
    *((_BYTE *)this + 2630) |= (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v6 + 40LL))(v6);
    v15 = *((float *)this + 648);
    v16 = *(float (__fastcall **)(CLegacyRenderTarget *__hidden))(*(_QWORD *)v6 + 48LL);
    if ( v16 == CLegacyRenderTarget::GetInflationScale )
    {
      InflationScale = CMonitorTransform::GetInflationScale((CMonitorTransform *)(v6 + 30400), v6[19217]);
    }
    else
    {
      v16((CLegacyRenderTarget *)v6);
    }
    v4 = v59;
    InflationScale = fmaxf(InflationScale, v15);
    ++v5;
    *((float *)this + 648) = InflationScale;
  }
  if ( v54 )
  {
    goto LABEL_14;
  }
}
