/*
 * XREFs of ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callers:
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ?ProcessDelayUnpin@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ProcessDelayUnpin@CLegacyRenderTarget@@UEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAUIDXGIResource@@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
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
  CDxHandleBitmapRealization **v4; // r12
  __int64 *v5; // r13
  __int64 *v6; // rbx
  __int64 *v7; // r15
  CDxHandleBitmapRealization **v8; // rsi
  __int64 *v10; // r14
  CD3DDevice *v11; // rax
  struct ID3D11Texture2D *v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 *i; // rbx
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // ebx
  void *v20; // [rsp+20h] [rbp-50h] BYREF
  char v21; // [rsp+28h] [rbp-48h] BYREF
  char v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-28h]
  __int128 v25; // [rsp+50h] [rbp-20h] BYREF
  CDxHandleBitmapRealization **v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v29; // [rsp+C0h] [rbp+50h]
  unsigned int v30; // [rsp+C8h] [rbp+58h]

  v30 = a4;
  v29 = a3;
  v4 = 0LL;
  v5 = (__int64 *)((char *)this + 1216);
  v6 = (__int64 *)*((_QWORD *)this + 152);
  v7 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  v23 = 0LL;
  v10 = 0LL;
  v11 = this;
  v24 = 0LL;
  while ( v6 != *((__int64 **)v11 + 153) )
  {
    if ( CD3DDevice::CDelayUnpin::ReadyToUnpin((CD3DDevice::CDelayUnpin *)v6, a2, a3, a4) )
    {
      v12 = (struct ID3D11Texture2D *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v6 + 40LL))(*v6, 0LL);
      v20 = v12;
      if ( v12 )
      {
        if ( v8 == v4 )
        {
          std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<IDXGIResource * &>(
            (CDxHandleBitmapRealization ***)&v25,
            v8,
            (__int64 *)&v20);
          v4 = v26;
          v8 = (CDxHandleBitmapRealization **)*((_QWORD *)&v25 + 1);
        }
        else
        {
          wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
            v8++,
            v12);
          *((_QWORD *)&v25 + 1) = v8;
        }
      }
      if ( v10 == v7 )
      {
        std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>(
          (__int64 **)&v23,
          v10,
          v6);
        v7 = v24;
        v10 = (__int64 *)*((_QWORD *)&v23 + 1);
      }
      else
      {
        v17 = *v6;
        *v6 = 0LL;
        *v10++ = v17;
        *((_QWORD *)&v23 + 1) = v10;
      }
      v13 = &v21;
      goto LABEL_10;
    }
    v14 = v6[1];
    if ( v6[2] - v14 == 16 && *(_DWORD *)(v14 + 12) == -1 )
    {
      v13 = &v22;
LABEL_10:
      v20 = v6;
      v6 = (__int64 *)*detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::erase(
                         v5,
                         v13,
                         &v20);
      goto LABEL_11;
    }
    v6 += 8;
LABEL_11:
    v11 = this;
    a4 = v30;
    a3 = v29;
  }
  v15 = v25;
  if ( (CDxHandleBitmapRealization **)v25 != v8 )
  {
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &UnPinning_Start,
        (__int64)((__int64)v8 - v25) >> 3);
      v11 = this;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v11 + 68) + 32LL))(
            *((_QWORD *)v11 + 68),
            v15,
            (unsigned int)(((__int64)v8 - v15) >> 3));
    v19 = v18;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UnPinning_Stop, v18);
    }
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1163LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
        (const char *)(unsigned int)v19);
    }
  }
  for ( i = (__int64 *)v23; i != v10; ++i )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*i + 72LL))(*i);
  }
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)&v23);
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v25);
}
