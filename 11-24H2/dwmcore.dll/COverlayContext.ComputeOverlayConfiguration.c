/*
 * XREFs of ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 *     ?erase@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCOverlayContext@@@2@V?$basic_iterator@QEAVCOverlayContext@@@2@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetDisplayAdapterLuid@COverlaySwapChain@@UEBA?AU_LUID@@XZ
 *     ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 *     ?IsOccluded@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?IsOccluded@CLegacyRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___
 */

__int64 __fastcall COverlayContext::ComputeOverlayConfiguration(_QWORD *a1)
{
  CDDisplayRenderTarget ***v1; // r14
  unsigned __int32 v3; // r15d
  __int64 v4; // rbx
  CDDisplayRenderTarget *v5; // rcx
  __int64 (*v6)(void); // rax
  char IsOccluded; // al
  detail::liberal_expansion_policy *v8; // rcx
  char *v9; // r8
  __int64 *v10; // r12
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // r10
  __int64 *v14; // rbx
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // r9
  COverlayContext **v18; // rbx
  COverlayContext **v19; // rdi
  __int64 v20; // rax
  signed __int64 v22; // rdi
  __int64 v23; // rax
  _BYTE *v24; // rax
  char v25; // r12
  COverlaySwapChain *v26; // rcx
  struct _LUID (__fastcall *v27)(COverlaySwapChain *, CDDisplayRenderTarget ****); // rax
  __int64 v28; // r15
  __int64 v29; // r14
  __int64 *v30; // rsi
  __int64 *v31; // rdx
  __int64 v32; // r8
  unsigned __int64 v33; // r10
  __int64 *v34; // r11
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 *v37; // rax
  signed __int64 v38; // rdi
  __int64 v39; // rax
  __int64 *v40; // rbx
  __int64 v41; // rax
  signed __int32 v42; // eax
  __int64 v43; // rcx
  COverlaySwapChain *v44; // rcx
  struct _LUID (__fastcall *v45)(COverlaySwapChain *, CDDisplayRenderTarget ****); // rax
  unsigned __int64 v46; // rdi
  char *v47; // rbx
  __int64 *v48; // rcx
  bool v49; // zf
  __int64 v50; // [rsp+28h] [rbp-E0h]
  void *v51; // [rsp+30h] [rbp-D8h]
  __int64 v52; // [rsp+38h] [rbp-D0h]
  CDDisplayRenderTarget ***v53; // [rsp+40h] [rbp-C8h] BYREF
  CDDisplayRenderTarget ***v54; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v55; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+68h] [rbp-A0h]
  __int64 *v57[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v58; // [rsp+88h] [rbp-80h] BYREF
  __int64 v59; // [rsp+98h] [rbp-70h]
  __int64 *v60; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v62; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v63; // [rsp+C0h] [rbp-48h]
  const void **v64; // [rsp+C8h] [rbp-40h]
  _BYTE v65[32]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 *v66; // [rsp+F0h] [rbp-18h] BYREF
  __int64 *v67; // [rsp+F8h] [rbp-10h]
  char *v68; // [rsp+100h] [rbp-8h]
  _BYTE v69[128]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v70; // [rsp+188h] [rbp+80h] BYREF

  v1 = (CDDisplayRenderTarget ***)a1[1];
  v66 = (__int64 *)v69;
  v67 = (__int64 *)v69;
  v3 = 0;
  v68 = (char *)&v70;
  v4 = 1LL;
  v62 = (__int64 *)v65;
  v63 = (__int64 *)v65;
  v64 = (const void **)&v66;
  v53 = &v1[*a1];
  if ( v1 != v53 )
  {
    while ( 1 )
    {
      v5 = **v1;
      v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 48LL);
      if ( (char *)v6 == (char *)CDDisplayRenderTarget::IsOccluded )
      {
        IsOccluded = CDDisplayRenderTarget::IsOccluded(v5);
      }
      else if ( (char *)v6 == (char *)CLegacyRenderTarget::IsOccluded )
      {
        IsOccluded = CLegacyRenderTarget::IsOccluded(v5);
      }
      else
      {
        IsOccluded = v6();
      }
      if ( !IsOccluded )
      {
        v9 = (char *)v67;
        v10 = v66;
        v11 = v67 - v66;
        if ( !((v68 - (char *)v67) >> 3) )
        {
          if ( v11 + 1 < v11 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
            goto LABEL_76;
          }
          v46 = detail::liberal_expansion_policy::expand(v8, (v68 - (char *)v66) >> 3, v11 + 1);
          *(_QWORD *)&v55 = operator new[](saturated_mul(v46, 8uLL));
          *((_QWORD *)&v55 + 1) = v11;
          v47 = (char *)v55;
          v56 = 0LL;
          v58 = v55;
          v59 = 0LL;
          std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
            (__int64)&v55,
            v66,
            (__int64)v67,
            &v58,
            v50,
            (__int64)v51,
            v52);
          v48 = v66;
          v49 = v66 == (__int64 *)v69;
          v54 = 0LL;
          v66 = (__int64 *)v47;
          if ( v49 )
          {
            v48 = 0LL;
          }
          operator delete(v48);
          v67 = &v66[v11];
          v68 = (char *)&v66[v46];
          std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v54);
          v9 = (char *)v67;
          v10 = v66;
        }
        v12 = (v9 - (char *)v10) >> 3;
        v13 = v12 - v11;
        v14 = &v10[v12];
        if ( !v14 )
        {
LABEL_20:
          _invalid_parameter_noinfo_noreturn();
        }
        v15 = ((v9 - (char *)v10) >> 3) - v11;
        if ( v13 > 1 )
        {
          v15 = 1LL;
        }
        v16 = &v9[-8 * v15];
        v17 = 1LL;
        if ( v9 != v16 )
        {
          do
          {
            v9 -= 8;
            if ( !v17 )
            {
              goto LABEL_20;
            }
            if ( --v17 )
            {
              goto LABEL_20;
            }
            *v14 = *(_QWORD *)v9;
          }
          while ( v9 != v16 );
          v9 = (char *)v67;
        }
        v4 = 1LL;
        if ( v13 > 1 )
        {
          if ( v12 && (!v10 || v12 < 0) )
          {
            goto LABEL_20;
          }
          *((_QWORD *)&v55 + 1) = v12;
          v56 = v12;
          *(_QWORD *)&v55 = v10;
          v22 = 8 * v12 - 8 * v11 - 8;
          v23 = std::_Get_unwrapped_n<stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *> &,__int64>(
                  &v55,
                  -(v22 >> 3));
          memmove_0((void *)(v23 - v22), &v10[v11], v22);
          v9 = (char *)v67;
          v4 = 1LL;
        }
        v67 = (__int64 *)(v9 + 8);
        v10[v11] = (__int64)*v1;
      }
      if ( ++v1 == v53 )
      {
        goto LABEL_13;
      }
    }
  }
  while ( 1 )
  {
LABEL_13:
    if ( v67 == v66 )
    {
      if ( *a1 )
      {
        v18 = (COverlayContext **)a1[1];
        v19 = &v18[*a1];
        while ( v18 != v19 )
        {
          if ( COverlayContext::HasRevokablePlanes(*v18) )
          {
            CComposition::ScheduleCompositionPass(g_pComposition, 0x1388u, 0x10000u);
            goto LABEL_17;
          }
          ++v18;
        }
      }
      goto LABEL_17;
    }
    v24 = (_BYTE *)*(v67 - 1);
    v25 = v24[19561];
    v26 = (COverlaySwapChain *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 280LL))(*(_QWORD *)v24);
    v27 = *(struct _LUID (__fastcall **)(COverlaySwapChain *, CDDisplayRenderTarget ****))(*(_QWORD *)v26 + 216LL);
    if ( (char *)v27 == (char *)COverlaySwapChain::GetDisplayAdapterLuid )
    {
      COverlaySwapChain::GetDisplayAdapterLuid(v26, &v53);
    }
    else
    {
      v27(v26, &v53);
    }
    v28 = (__int64)v67;
    v29 = v63 - v62;
    detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(&v62, 1uLL);
    v30 = v62;
    v31 = v63;
    v32 = v63 - v62;
    v33 = v32 - v29;
    v34 = &v62[v32];
    if ( !v34 )
    {
LABEL_34:
      _invalid_parameter_noinfo_noreturn();
    }
    v35 = v63 - v62 - v29;
    v36 = 1LL;
    if ( v33 > 1 )
    {
      v35 = 1LL;
    }
    v37 = &v63[-v35];
    if ( v63 != v37 )
    {
      do
      {
        --v31;
        if ( !v36 )
        {
          goto LABEL_34;
        }
        if ( --v36 )
        {
          goto LABEL_34;
        }
        *v34 = *v31;
      }
      while ( v31 != v37 );
      v31 = v63;
    }
    if ( v33 > 1 )
    {
      if ( v32 && (!v30 || v32 < 0) )
      {
        goto LABEL_34;
      }
      *((_QWORD *)&v58 + 1) = v32;
      v59 = v32;
      *(_QWORD *)&v58 = v30;
      v38 = -8 * v29 + 8 * (v32 - 1);
      v39 = std::_Get_unwrapped_n<stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *> &,__int64>(
              &v58,
              -(v38 >> 3));
      memmove_0((void *)(v39 - v38), &v30[v29], v38);
      v31 = v63;
    }
    v63 = v31 + 1;
    v30[v29] = *(_QWORD *)(v28 - 8);
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)&v66);
    if ( !v25 )
    {
      v40 = v66;
      while ( v40 != v67 )
      {
        if ( *(_BYTE *)(*v40 + 19561) )
        {
          goto LABEL_55;
        }
        v44 = (COverlaySwapChain *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)*v40 + 280LL))(*(_QWORD *)*v40);
        v45 = *(struct _LUID (__fastcall **)(COverlaySwapChain *, CDDisplayRenderTarget ****))(*(_QWORD *)v44 + 216LL);
        if ( (char *)v45 == (char *)COverlaySwapChain::GetDisplayAdapterLuid )
        {
          COverlaySwapChain::GetDisplayAdapterLuid(v44, &v54);
        }
        else
        {
          v45(v44, &v54);
        }
        if ( v54 != v53 )
        {
LABEL_55:
          ++v40;
        }
        else
        {
          detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
            (detail::liberal_expansion_policy *)&v62,
            v40);
          v57[0] = v40;
          v40 = (__int64 *)*detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::erase(
                              (__int64 *)&v66,
                              &v61,
                              v57);
        }
      }
    }
    v57[0] = v63;
    v60 = v62;
    std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____lambda_6bcbef8ffbf39de30c87170b7be52ae9___(
      &v60,
      v57,
      v63 - v62,
      v52);
    v41 = v63 - v62;
    *(_QWORD *)&v55 = v41;
    if ( v41 == -1 || (*((_QWORD *)&v55 + 1) = v62) == 0LL && v41 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v42 = COverlayContext::ComputeOverlayConfigurationForAdapter((__int64 *)&v55);
    v3 = v42;
    if ( v42 < 0 )
    {
      break;
    }
    v43 = v63 - v62;
    if ( v43 )
    {
      v63 -= v43;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x145u, 0LL);
  v4 = a1[1];
  v11 = v4 + 8LL * *a1;
  while ( v4 != v11 )
  {
LABEL_76:
    COverlayContext::Reset(*(COverlayContext **)v4);
    v4 += 8LL;
  }
LABEL_17:
  v20 = v63 - v62;
  if ( v20 )
  {
    v63 -= v20;
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v62);
  detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>((__int64 *)&v66);
  return v3;
}
