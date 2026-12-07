/*
 * XREFs of ?ImmediateUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@@Z
 * Callers:
 *     ?UnpinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAUIDXGIResource@@@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?erase@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VCDelayUnpin@CD3DDevice@@@2@V?$basic_iterator@$$CBVCDelayUnpin@CD3DDevice@@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CD3DDevice::ImmediateUnpinResources(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r14
  _QWORD *i; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // eax
  int v13; // edi
  __int64 v14; // rdi
  __int128 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v18; // [rsp+88h] [rbp+48h] BYREF
  _QWORD *v19; // [rsp+90h] [rbp+50h] BYREF
  __int64 v20; // [rsp+98h] [rbp+58h] BYREF

  v2 = (__int64 *)a2[1];
  v3 = *a2;
  v15 = 0LL;
  v16 = 0LL;
  v5 = v2;
  v6 = &v2[v3];
  if ( v2 != v6 )
  {
    do
    {
      v7 = *v5;
      v8 = *v5 + 16;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
      {
        for ( i = *(_QWORD **)(a1 + 1232); i != *(_QWORD **)(a1 + 1240); i += 8 )
        {
          if ( *i == (v8 & -(__int64)(v7 != 0)) )
          {
            v19 = i;
            detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::erase(
              (__int64 *)(a1 + 1232),
              &v20,
              &v19);
            break;
          }
        }
        v10 = *(_QWORD *)v8;
        v18 = 0;
        v19 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, int *))(v10 + 40))(v8, &v18);
        if ( v19 )
        {
          if ( *((_QWORD *)&v15 + 1) == v16 )
          {
            std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<IDXGIResource * &>(
              (__int64 **)&v15,
              *((__int64 **)&v15 + 1),
              (__int64 *)&v19);
          }
          else
          {
            wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
              *((_QWORD **)&v15 + 1),
              (__int64)v19);
            *((_QWORD *)&v15 + 1) += 8LL;
          }
        }
      }
      ++v5;
    }
    while ( v5 != v6 );
  }
  v11 = v15;
  if ( (_QWORD)v15 != *((_QWORD *)&v15 + 1) )
  {
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &UnPinning_Start,
        (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 3);
      v11 = v15;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 536) + 32LL))(
            *(_QWORD *)(a1 + 536),
            v11,
            (*((_QWORD *)&v15 + 1) - v11) >> 3);
    v13 = v12;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UnPinning_Stop, v12);
    }
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1132LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  while ( v2 != v6 )
  {
    v14 = *v2;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*v2 + 16) + 56LL))(*v2 + 16) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v14 + 16) + 72LL))(v14 + 16);
    }
    ++v2;
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v15);
}
