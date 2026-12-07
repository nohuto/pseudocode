/*
 * XREFs of ?ImmediateUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@@Z
 * Callers:
 *     ?UnpinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 * Callees:
 *     ??$emplace_back@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?A_TAEAPEAUIDXGIResource@@@Z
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
  __int64 *v6; // r14
  __int64 *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r15
  _QWORD *i; // rax
  __int64 v11; // rax
  __int128 v12; // kr00_16
  unsigned int v13; // eax
  int v14; // edi
  __int64 v15; // rdi
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v19; // [rsp+88h] [rbp+48h] BYREF
  _QWORD *v20; // [rsp+90h] [rbp+50h] BYREF
  __int64 v21; // [rsp+98h] [rbp+58h] BYREF

  v2 = (__int64 *)a2[1];
  v3 = *a2;
  v17 = 0LL;
  v5 = v2;
  v16 = 0LL;
  v6 = &v2[v3];
  if ( v2 != v6 )
  {
    v7 = (__int64 *)(a1 + 1216);
    do
    {
      v8 = *v5;
      v9 = *v5 + 16;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9) )
      {
        for ( i = (_QWORD *)*v7; i != (_QWORD *)v7[1]; i += 8 )
        {
          if ( *i == (v9 & -(__int64)(v8 != 0)) )
          {
            v20 = i;
            detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::erase(
              v7,
              &v21,
              &v20);
            break;
          }
        }
        v11 = *(_QWORD *)v9;
        v19 = 0;
        v20 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, int *))(v11 + 40))(v9, &v19);
        if ( v20 )
        {
          std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::emplace_back<IDXGIResource * &>(
            (__int64)&v16,
            (__int64 *)&v20);
        }
      }
      ++v5;
    }
    while ( v5 != v6 );
  }
  v12 = v16;
  if ( (_QWORD)v16 != *((_QWORD *)&v16 + 1) )
  {
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &UnPinning_Start,
        (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 3);
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 544) + 32LL))(
            *(_QWORD *)(a1 + 544),
            v12,
            (unsigned int)((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3));
    v14 = v13;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UnPinning_Stop, v13);
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1058LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  while ( v2 != v6 )
  {
    v15 = *v2;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*v2 + 16) + 56LL))(*v2 + 16) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v15 + 16) + 72LL))(v15 + 16);
    }
    ++v2;
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v16);
}
