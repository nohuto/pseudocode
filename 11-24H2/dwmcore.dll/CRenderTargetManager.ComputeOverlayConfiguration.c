/*
 * XREFs of ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 *     ?CollectOverlayCandidates@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CRenderTargetManager::ComputeOverlayConfiguration(__int64 this, __int64 a2, __int64 a3, char *a4)
{
  CDDisplayRenderTarget **v4; // rdi
  _BYTE *v5; // rbx
  CDDisplayRenderTarget **v6; // rax
  unsigned __int32 v7; // r13d
  CDDisplayRenderTarget *v8; // rbx
  struct COverlayContext *(__fastcall *v9)(CDDisplayRenderTarget *, __int64, __int64, __int64); // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct COverlayContext *v12; // r12
  char *v13; // r8
  _BYTE *v14; // r15
  unsigned __int64 v15; // r14
  _QWORD *v16; // r10
  __int64 v17; // rdx
  __int64 v18; // r11
  char *v19; // rax
  signed __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rax
  signed __int32 v23; // eax
  __int64 v24; // rax
  HANDLE ProcessHeap; // rax
  CDDisplayRenderTarget *v27; // rcx
  struct COverlayContext *v28; // rax
  unsigned __int64 v29; // rsi
  char *v30; // rbx
  void *v31; // rcx
  bool v32; // zf
  __int64 v33; // [rsp+28h] [rbp-69h]
  __int64 v34; // [rsp+30h] [rbp-61h]
  __int128 v35; // [rsp+38h] [rbp-59h] BYREF
  __int64 v36; // [rsp+48h] [rbp-49h]
  _QWORD v37[2]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v38; // [rsp+68h] [rbp-29h] BYREF
  __int64 v39; // [rsp+78h] [rbp-19h]
  char *v40; // [rsp+88h] [rbp-9h]
  char *v41; // [rsp+90h] [rbp-1h]
  char *v42; // [rsp+98h] [rbp+7h]
  _BYTE Mem[32]; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v44; // [rsp+C0h] [rbp+2Fh] BYREF

  v4 = *(CDDisplayRenderTarget ***)(this + 24);
  v41 = Mem;
  v5 = Mem;
  v42 = (char *)&v44;
  v6 = *(CDDisplayRenderTarget ***)(this + 32);
  v7 = 0;
  v37[0] = v6;
  v40 = Mem;
  while ( v4 != v6 )
  {
    v8 = *v4;
    v9 = *(struct COverlayContext *(__fastcall **)(CDDisplayRenderTarget *, __int64, __int64, __int64))(*(_QWORD *)*v4 + 80LL);
    if ( (char *)v9 == (char *)CLegacyRenderTarget::CollectOverlayCandidates )
    {
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v8 + 5, 0LL)
        && wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v8 + 3, 0LL) )
      {
        CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(*((CDesktopTree **)v8 + 3), v10, v11, (__int64)a4);
        v12 = (CDDisplayRenderTarget *)((char *)v8 + 56);
      }
      else
      {
        v12 = 0LL;
      }
    }
    else
    {
      v27 = *v4;
      if ( v9 == CDDisplayRenderTarget::CollectOverlayCandidates )
      {
        v28 = CDDisplayRenderTarget::CollectOverlayCandidates(
                v27,
                (__int64)CLegacyRenderTarget::CollectOverlayCandidates,
                (__int64)CDDisplayRenderTarget::CollectOverlayCandidates,
                (__int64)a4);
      }
      else
      {
        v28 = (struct COverlayContext *)((__int64 (__fastcall *)(CDDisplayRenderTarget *, struct COverlayContext *(__fastcall *)(CLegacyRenderTarget *__hidden), struct COverlayContext *(__fastcall *)(CDDisplayRenderTarget *, __int64, __int64, __int64)))v9)(
                                          v27,
                                          CLegacyRenderTarget::CollectOverlayCandidates,
                                          CDDisplayRenderTarget::CollectOverlayCandidates);
      }
      v12 = v28;
    }
    if ( v12 )
    {
      v13 = v41;
      v14 = v40;
      v15 = (v41 - v40) >> 3;
      if ( !((v42 - v41) >> 3) )
      {
        if ( v15 + 1 >= v15 )
        {
          v29 = detail::liberal_expansion_policy::expand(
                  (detail::liberal_expansion_policy *)this,
                  (v42 - v40) >> 3,
                  v15 + 1);
          *(_QWORD *)&v35 = operator new[](saturated_mul(v29, 8uLL));
          *((_QWORD *)&v35 + 1) = v15;
          v30 = (char *)v35;
          v36 = 0LL;
          v38 = v35;
          v39 = 0LL;
          std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
            (__int64)&v35,
            v40,
            (__int64)v41,
            &v38,
            v33,
            v34,
            v35);
          v31 = v40;
          v32 = v40 == Mem;
          v40 = v30;
          if ( v32 )
          {
            v31 = 0LL;
          }
          operator delete(v31);
          v14 = v40;
          v13 = &v40[8 * v15];
          v41 = v13;
          v42 = &v40[8 * v29];
        }
        else
        {
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
        }
      }
      this = (v13 - v14) >> 3;
      a4 = (char *)(this - v15);
      v16 = &v14[8 * this];
      if ( !v16 )
      {
LABEL_18:
        _invalid_parameter_noinfo_noreturn();
      }
      v17 = ((v13 - v14) >> 3) - v15;
      v18 = 1LL;
      if ( (unsigned __int64)a4 > 1 )
      {
        v17 = 1LL;
      }
      v19 = &v13[-8 * v17];
      if ( v13 != v19 )
      {
        do
        {
          v13 -= 8;
          if ( !v18 )
          {
            goto LABEL_18;
          }
          if ( --v18 )
          {
            goto LABEL_18;
          }
          *v16 = *(_QWORD *)v13;
        }
        while ( v13 != v19 );
        v13 = v41;
      }
      if ( (unsigned __int64)a4 > 1 )
      {
        if ( this && (!v14 || this < 0) )
        {
          goto LABEL_18;
        }
        *((_QWORD *)&v35 + 1) = this;
        v36 = this;
        *(_QWORD *)&v35 = v14;
        v20 = 8 * this - 8 * v15 - 8;
        v21 = std::_Get_unwrapped_n<stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *> &,__int64>(
                &v35,
                -(v20 >> 3));
        memmove_0((void *)(v21 - v20), &v14[8 * v15], v20);
        v13 = v41;
      }
      v41 = v13 + 8;
      *(_QWORD *)&v14[8 * v15] = v12;
    }
    v5 = v40;
    ++v4;
    v6 = (CDDisplayRenderTarget **)v37[0];
  }
  v22 = (v41 - v5) >> 3;
  if ( v22 )
  {
    v37[0] = (v41 - v5) >> 3;
    if ( v22 == -1 || (v37[1] = v5) == 0LL )
    {
      ((void (__fastcall *)(__int64, struct COverlayContext *(__fastcall *)(CLegacyRenderTarget *__hidden), struct COverlayContext *(__fastcall *)(CDDisplayRenderTarget *, __int64, __int64, __int64)))`gsl::details::get_terminate_handler'::`2'::handler)(
        this,
        CLegacyRenderTarget::CollectOverlayCandidates,
        CDDisplayRenderTarget::CollectOverlayCandidates);
      __debugbreak();
    }
    v23 = COverlayContext::ComputeOverlayConfiguration(v37);
    v7 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x33Au, 0LL);
    }
    v5 = v40;
  }
  v24 = (v41 - v5) >> 3;
  if ( v24 )
  {
    v41 -= 8 * v24;
  }
  v40 = 0LL;
  if ( v5 != Mem && v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  return v7;
}
