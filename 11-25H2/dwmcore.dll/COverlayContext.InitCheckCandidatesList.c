/*
 * XREFs of ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??A?$span@PEAVCOverlayContext@@$0?0@gsl@@QEBAAEAPEAVCOverlayContext@@_K@Z
 *     ?clear_region@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 *     ?FindHighestPriorityOverlayCandidateIndex@COverlayContext@@CAHAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?HasOverlappingCornerRects@COverlayContext@@CA_NPEAVOverlayPlaneInfo@1@AEBV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?insert@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@QEAVOverlayPlaneInfo@COverlayContext@@@2@AEBQEAVOverlayPlaneInfo@COverlayContext@@@Z
 *     ?IsCandidateSupportedSingleton@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAVOverlayPlaneInfo@1@@Z
 *     ?IsDFlipOnMPO@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?reserve_region@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVOverlayPlaneInfo@COverlayContext@@_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::InitCheckCandidatesList(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // r15
  __int64 *v3; // r13
  __int64 *v4; // r12
  __int64 *v5; // r14
  char v6; // si
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // r13
  __int64 v10; // r15
  __int64 v11; // rdx
  unsigned int v12; // r13d
  __int64 v13; // rcx
  __int64 v14; // rdi
  _BYTE *v15; // r8
  _BYTE *v16; // rbx
  __int64 v17; // rdx
  COverlayContext **v18; // rdi
  COverlayContext **v19; // r13
  COverlayContext ***v20; // rbx
  COverlayContext *v21; // r14
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rax
  __int64 v25; // rcx
  COverlayContext ***v27; // r12
  COverlayContext **v28; // r15
  void *v29; // rbx
  char v30; // r12
  int HighestPriorityOverlayCandidateIndex; // eax
  _QWORD *v32; // r14
  __int64 v33; // rdi
  COverlayContext::OverlayPlaneInfo *v34; // r10
  __int64 v35; // r9
  __int64 v36; // r9
  __int64 v37; // r10
  _DWORD *v38; // r11
  char v39; // bl
  bool v40; // cl
  __int64 v41; // rbx
  __int64 v42; // r14
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  char *v47; // r9
  __int64 v48; // rax
  char IsDFlipOnMPO; // [rsp+20h] [rbp-E0h]
  char v50; // [rsp+24h] [rbp-DCh]
  _QWORD v51[2]; // [rsp+28h] [rbp-D8h] BYREF
  int v52; // [rsp+3Ch] [rbp-C4h]
  _QWORD v53[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 *v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v57; // [rsp+68h] [rbp-98h]
  _QWORD v58[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v59; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v60; // [rsp+88h] [rbp-78h]
  void **v61; // [rsp+90h] [rbp-70h]
  _BYTE v62[128]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v63; // [rsp+118h] [rbp+18h] BYREF
  _BYTE *v64; // [rsp+120h] [rbp+20h]
  __int64 *v65; // [rsp+128h] [rbp+28h]
  _BYTE v66[128]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v67; // [rsp+1B0h] [rbp+B0h] BYREF

  v57 = a2;
  v59 = v62;
  v51[0] = a1;
  v60 = v62;
  v2 = a2;
  v50 = 0;
  v61 = (void **)&v63;
  v3 = a1;
  v54 = 0LL;
  v4 = 0LL;
  v56 = 0LL;
  v52 = *(_DWORD *)(*(_QWORD *)gsl::span<COverlayContext *,-1>::operator[](a1) + 52LL) & 0x2000;
  if ( v52 )
  {
    v4 = &v56;
    v54 = *(_QWORD *)gsl::span<COverlayContext *,-1>::operator[](v3) + 44LL;
  }
  v5 = (__int64 *)v3[1];
  v6 = 1;
  v7 = &v5[*v3];
  v55 = v7;
  if ( v5 != v7 )
  {
    v53[0] = 0LL;
    v8 = 0LL;
    v9 = v7;
    do
    {
      v10 = *v5;
      *(_DWORD *)(v10 + 19596) = 1;
      *(_QWORD *)(v10 + 19600) = v8;
      *(_QWORD *)(v10 + 19580) = 0LL;
      *(_DWORD *)(v10 + 19588) = 0;
      *(_BYTE *)(v10 + 19592) = 0;
      *(_BYTE *)(v10 + 19592) = *(_BYTE *)(v10 + 19571);
      v11 = *(_QWORD *)(v10 + 88);
      if ( 438261969 * (unsigned int)((*(_QWORD *)(v10 + 96) - v11) >> 3) )
      {
        v12 = 0;
        do
        {
          v13 = 392LL * v12;
          *(_DWORD *)(v13 + v11 + 380) = v12;
          v14 = v13 + *(_QWORD *)(v10 + 88);
          ++v12;
          *(_QWORD *)detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                       (__int64 *)&v59,
                       (v60 - v59) >> 3) = v14;
          v11 = *(_QWORD *)(v10 + 88);
        }
        while ( v12 < 438261969 * (unsigned int)((*(_QWORD *)(v10 + 96) - v11) >> 3) );
        v8 = v53[0];
        v9 = v55;
      }
      ++v5;
    }
    while ( v5 != v9 );
    v3 = (__int64 *)v51[0];
    v2 = v57;
  }
  while ( 1 )
  {
    v15 = v60;
    v16 = v59;
    v17 = (v60 - v59) >> 3;
    if ( !v17 )
    {
      break;
    }
    gsl::details::extent_type<-1>::extent_type<-1>(v53, v17);
    v53[1] = v16;
    if ( v53[0] == -1LL || !v16 && v53[0] )
    {
LABEL_20:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    HighestPriorityOverlayCandidateIndex = COverlayContext::FindHighestPriorityOverlayCandidateIndex(v53);
    v32 = v59;
    v33 = HighestPriorityOverlayCandidateIndex;
    v51[0] = v59;
    v34 = *(COverlayContext::OverlayPlaneInfo **)&v59[8 * HighestPriorityOverlayCandidateIndex];
    v35 = *(_QWORD *)v34;
    if ( !v52 )
    {
      v54 = v35 + 44;
      v4 = (__int64 *)(v35 + 19600);
    }
    IsDFlipOnMPO = COverlayContext::OverlayPlaneInfo::IsDFlipOnMPO(v34);
    v39 = IsDFlipOnMPO;
    if ( !IsDFlipOnMPO )
    {
      if ( *(_DWORD *)(v36 + 19596) >= *(_DWORD *)(v36 + 40) )
      {
        goto LABEL_60;
      }
      if ( *(_BYTE *)(v37 + 364) )
      {
        if ( *((_DWORD *)v4 + 1) >= v38[1] )
        {
          goto LABEL_60;
        }
        v40 = 1;
      }
      else
      {
        v40 = *(_DWORD *)v4 < *v38;
      }
      if ( !v40 )
      {
        goto LABEL_60;
      }
    }
    if ( COverlayContext::IsCandidateSupportedSingleton(v3, v37) )
    {
      if ( (unsigned __int64)*v3 > 1 )
      {
        v41 = *v2;
        v42 = *(_QWORD *)&v59[8 * v33];
        gsl::details::extent_type<-1>::extent_type<-1>(v58, (v2[1] - *v2) >> 3);
        if ( v58[0] == -1LL || !v41 && v58[0] )
        {
          goto LABEL_20;
        }
        v43 = v41 + 8LL * v58[0];
        while ( v41 != v43 )
        {
          if ( *(_QWORD *)(v42 + 16) == *(_QWORD *)(*(_QWORD *)v41 + 16LL) )
          {
            goto LABEL_60;
          }
          v41 += 8LL;
        }
        v39 = IsDFlipOnMPO;
        v32 = (_QWORD *)v51[0];
      }
      if ( !COverlayContext::HasOverlappingCornerRects(*(_QWORD *)&v59[8 * v33], (__int64 **)v2) )
      {
        v44 = *v2;
        v45 = 0LL;
        v46 = (v2[1] - *v2) >> 3;
        v47 = &v59[8 * v33];
        if ( (_DWORD)v46 )
        {
          do
          {
            v48 = *(_QWORD *)(v44 + 8 * v45);
            if ( **(_QWORD **)v47 == *(_QWORD *)v48 && *(_DWORD *)(*(_QWORD *)v47 + 380LL) < *(_DWORD *)(v48 + 380) )
            {
              break;
            }
            v45 = (unsigned int)(v45 + 1);
          }
          while ( (_DWORD)v45 != (_DWORD)v46 );
        }
        v51[0] = v44 + 8 * v45;
        detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::insert(
          v2,
          &v55,
          v51,
          v47);
        if ( !v39 )
        {
          ++*(_DWORD *)(**(_QWORD **)&v59[8 * v33] + 19596LL);
          if ( *(_BYTE *)(v32[v33] + 364LL) )
          {
            ++*((_DWORD *)v4 + 1);
          }
          else
          {
            ++*(_DWORD *)v4;
          }
        }
      }
    }
LABEL_60:
    detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v59,
      (8 * v33) >> 3,
      1LL);
  }
  v18 = (COverlayContext **)v3[1];
  v19 = &v18[*v3];
  if ( v18 != v19 )
  {
    do
    {
      v20 = (COverlayContext ***)*v2;
      v21 = *v18;
      v22 = v2[1] - *v2;
      v63 = v66;
      v64 = v66;
      v65 = &v67;
      gsl::details::extent_type<-1>::extent_type<-1>(v58, v22 >> 3);
      if ( v58[0] == -1LL || !v20 && v58[0] )
      {
        goto LABEL_16;
      }
      v27 = &v20[v58[0]];
      if ( v20 != v27 )
      {
        do
        {
          if ( **v20 == v21 )
          {
            v28 = *v20;
            *(_QWORD *)detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                         (__int64 *)&v63,
                         (v64 - v63) >> 3) = v28;
          }
          ++v20;
        }
        while ( v20 != v27 );
        v2 = v57;
      }
      v29 = v63;
      v30 = *((_BYTE *)v21 + 19592);
      gsl::details::extent_type<-1>::extent_type<-1>(v51, (v64 - v63) >> 3);
      v51[1] = v29;
      if ( v51[0] == -1LL || !v29 && v51[0] )
      {
LABEL_16:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      COverlayContext::DeriveDesktopPlaneAttributes(v21, v51, v30);
      if ( *((_BYTE *)v21 + 19088) )
      {
        v23 = v50;
        if ( *((_BYTE *)v21 + 19089) )
        {
          v23 = 1;
        }
        v50 = v23;
      }
      v24 = (v64 - v63) >> 3;
      if ( v24 )
      {
        v64 -= 8 * v24;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v63);
      ++v18;
    }
    while ( v18 != v19 );
    v15 = v60;
    v16 = v59;
  }
  if ( v2[1] == *v2 && !v50 )
  {
    v6 = 0;
  }
  v25 = (v15 - v16) >> 3;
  if ( v25 )
  {
    v60 = &v15[-8 * v25];
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v59);
  return v6;
}
