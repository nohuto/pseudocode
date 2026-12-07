/*
 * XREFs of ?TrimCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 *     ?erase@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@QEAVOverlayPlaneInfo@COverlayContext@@@2@@Z
 *     ?FindLowestPriorityOverlayCandidateIndex@COverlayContext@@CAHAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?reserve_region@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVOverlayPlaneInfo@COverlayContext@@_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::TrimCheckCandidatesList(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r14
  char v4; // bl
  __int64 v6; // rdx
  COverlayContext **v7; // r14
  char v8; // r15
  COverlayContext ***v9; // rdi
  COverlayContext *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rax
  COverlayContext **v14; // r12
  COverlayContext ***v15; // rax
  void *v16; // rdi
  char v17; // r12
  __int64 *v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-B9h] BYREF
  _QWORD v22[2]; // [rsp+28h] [rbp-B1h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+48h] [rbp-91h] BYREF
  _BYTE *v25; // [rsp+58h] [rbp-81h] BYREF
  _BYTE *v26; // [rsp+60h] [rbp-79h]
  __int64 *v27; // [rsp+68h] [rbp-71h]
  _BYTE v28[128]; // [rsp+70h] [rbp-69h] BYREF
  __int64 v29; // [rsp+F0h] [rbp+17h] BYREF

  v2 = *a2;
  v4 = 0;
  v6 = (a2[1] - *a2) >> 3;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear(a2);
    }
    else
    {
      gsl::details::extent_type<-1>::extent_type<-1>(v22, v6);
      v22[1] = v2;
      if ( v22[0] == -1LL || !v2 && v22[0] )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      v21 = *a2 + 8LL * (int)COverlayContext::FindLowestPriorityOverlayCandidateIndex(v22);
      detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::erase(
        a2,
        v22,
        &v21);
    }
LABEL_8:
    v7 = (COverlayContext **)a1[1];
    v8 = 0;
    for ( v22[0] = &v7[*a1]; v7 != (COverlayContext **)v22[0]; ++v7 )
    {
      v9 = (COverlayContext ***)*a2;
      v10 = *v7;
      v11 = a2[1] - *a2;
      v25 = v28;
      v26 = v28;
      v27 = &v29;
      gsl::details::extent_type<-1>::extent_type<-1>(&v24, v11 >> 3);
      if ( v24 == -1 || !v9 && v24 )
      {
        goto LABEL_12;
      }
      v15 = &v9[v24];
      v21 = (__int64)v15;
      while ( v9 != v15 )
      {
        if ( **v9 == v10 )
        {
          v14 = *v9;
          *(_QWORD *)detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                       (__int64 *)&v25,
                       (v26 - v25) >> 3) = v14;
          v15 = (COverlayContext ***)v21;
        }
        ++v9;
      }
      v16 = v25;
      v17 = *((_BYTE *)v10 + 19592);
      gsl::details::extent_type<-1>::extent_type<-1>(v23, (v26 - v25) >> 3);
      v23[1] = v16;
      if ( v23[0] == -1LL || !v16 && v23[0] )
      {
LABEL_12:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      COverlayContext::DeriveDesktopPlaneAttributes(v10, v23, v17);
      if ( *((_BYTE *)v10 + 19088) && *((_BYTE *)v10 + 19089) )
      {
        v8 = 1;
      }
      v12 = (v26 - v25) >> 3;
      if ( v12 )
      {
        v26 -= 8 * v12;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v25);
    }
    if ( a2[1] != *a2 || v8 )
    {
      return 1;
    }
  }
  else
  {
    v18 = (__int64 *)a1[1];
    v19 = &v18[*a1];
    while ( v18 != v19 )
    {
      v20 = *v18;
      if ( *(_BYTE *)(*v18 + 19088) && *(_BYTE *)(v20 + 19089) )
      {
        *(_BYTE *)(v20 + 19592) = 0;
        goto LABEL_8;
      }
      ++v18;
    }
  }
  return v4;
}
