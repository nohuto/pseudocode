/*
 * XREFs of ?CleanupDelayUnpin@CD3DDevice@@AEAAXXZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ?ProcessDeviceLost@CD3DDevice@@IEAAXXZ
 * Callees:
 *     ??$emplace_back@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@AEAPEAUIDXGIResource@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?clear@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CD3DDevice::CleanupDelayUnpin(CD3DDevice *this)
{
  __int64 *v1; // rsi
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int128 v5; // kr00_16
  unsigned int v6; // eax
  int v7; // ebx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 1232);
  v11 = 0LL;
  v2 = (_QWORD *)*((_QWORD *)this + 154);
  v3 = (_QWORD *)*((_QWORD *)this + 155);
  v10 = 0LL;
  while ( v2 != v3 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 40LL))(*v2, 0LL);
    if ( v13 )
    {
      std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::emplace_back<IDXGIResource * &>(
        (__int64)&v10,
        &v13);
    }
    v2 += 8;
  }
  v5 = v10;
  if ( (_QWORD)v10 != *((_QWORD *)&v10 + 1) )
  {
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &UnPinning_Start,
        (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 3);
      v5 = v10;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 67) + 32LL))(
           *((_QWORD *)this + 67),
           v5,
           (__int64)(*((_QWORD *)&v5 + 1) - v5) >> 3);
    v7 = v6;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UnPinning_Stop, v6);
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1270LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  v8 = (_QWORD *)*v1;
  v9 = (_QWORD *)v1[1];
  while ( v8 != v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 72LL))(*v8);
    v8 += 8;
  }
  detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::clear(v1);
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v10);
}
