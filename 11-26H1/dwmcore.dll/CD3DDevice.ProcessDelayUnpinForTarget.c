/*
 * XREFs of ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callers:
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ?ProcessDelayUnpin@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ProcessDelayUnpin@CLegacyRenderTarget@@UEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAUIDXGIResource@@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?erase@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VCDelayUnpin@CD3DDevice@@@2@V?$basic_iterator@$$CBVCDelayUnpin@CD3DDevice@@@2@@Z
 *     ?ReadyToUnpin@CDelayUnpin@CD3DDevice@@QEAA_NU_LUID@@II@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CD3DDevice::ProcessDelayUnpinForTarget(
        CD3DDevice *this,
        struct _LUID a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 *v10; // rdx
  __int64 v11; // rax
  char *v12; // rdx
  __int64 v13; // rcx
  __int128 v14; // kr00_16
  unsigned int v15; // eax
  int v16; // ebx
  __int64 *v17; // rbx
  __int64 *v18; // rdi
  char v19; // [rsp+20h] [rbp-40h] BYREF
  char v20; // [rsp+28h] [rbp-38h] BYREF
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int128 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 *v26; // [rsp+90h] [rbp+30h] BYREF

  v24 = 0LL;
  v4 = (__int64 *)((char *)this + 1232);
  v22 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 154);
  v23 = 0LL;
  v21 = 0LL;
  while ( v5 != *((__int64 **)this + 155) )
  {
    if ( CD3DDevice::CDelayUnpin::ReadyToUnpin((CD3DDevice::CDelayUnpin *)v5, a2, a3, a4) )
    {
      v26 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v5 + 40LL))(*v5, 0LL);
      if ( v26 )
      {
        if ( *((_QWORD *)&v23 + 1) == v24 )
        {
          std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<IDXGIResource * &>(
            (__int64 **)&v23,
            *((__int64 **)&v23 + 1),
            (__int64 *)&v26);
        }
        else
        {
          wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
            *((_QWORD **)&v23 + 1),
            (__int64)v26);
          *((_QWORD *)&v23 + 1) += 8LL;
        }
      }
      v10 = (__int64 *)*((_QWORD *)&v21 + 1);
      if ( *((_QWORD *)&v21 + 1) == v22 )
      {
        std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>(
          (__int64 **)&v21,
          *((__int64 **)&v21 + 1),
          v5);
      }
      else
      {
        v11 = *v5;
        *v5 = 0LL;
        *v10 = v11;
        *((_QWORD *)&v21 + 1) += 8LL;
      }
      v12 = &v19;
LABEL_15:
      v26 = v5;
      v5 = (__int64 *)*detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::erase(
                         v4,
                         v12,
                         &v26);
    }
    else
    {
      v13 = v5[1];
      if ( v5[2] - v13 == 16 && *(_DWORD *)(v13 + 12) == -1 )
      {
        v12 = &v20;
        goto LABEL_15;
      }
      v5 += 8;
    }
  }
  v14 = v23;
  if ( (_QWORD)v23 != *((_QWORD *)&v23 + 1) )
  {
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &UnPinning_Start,
        (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 3);
      v14 = v23;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 67) + 32LL))(
            *((_QWORD *)this + 67),
            v14,
            (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 3);
    v16 = v15;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UnPinning_Stop, v15);
    }
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1237LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  v18 = (__int64 *)*((_QWORD *)&v21 + 1);
  v17 = (__int64 *)v21;
  if ( (_QWORD)v21 != *((_QWORD *)&v21 + 1) )
  {
    do
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v17 + 72LL))(*v17);
      ++v17;
    }
    while ( v17 != v18 );
    v18 = (__int64 *)*((_QWORD *)&v21 + 1);
    v17 = (__int64 *)v21;
  }
  if ( v17 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(v17, v18);
    std::_Deallocate<16>((void *)v21, (v22 - v21) & 0xFFFFFFFFFFFFFFF8uLL);
    v22 = 0LL;
    v21 = 0LL;
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v23);
}
