/*
 * XREFs of ?PinResources@CD3DDevice@@QEAAJV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@I@Z
 * Callers:
 *     ?PinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJU_LUID@@I@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAUIDXGIResource@@@Z
 *     ??$_Emplace_reallocate@AEAPEAVISwapChainRealization@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVISwapChainRealization@@@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CD3DDevice::PinResources(__int64 a1, _QWORD *a2, struct _LUID a3, int a4)
{
  bool v4; // zf
  int v5; // r12d
  __int64 *v8; // rdi
  int v9; // esi
  __int64 *v10; // r14
  __int64 *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r12
  __int128 v16; // kr00_16
  signed __int32 v17; // eax
  CD3DDevice::CDelayUnpin *i; // rcx
  _QWORD *j; // rbx
  _QWORD *v20; // rdi
  unsigned int v21; // ebx
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  __int128 v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+68h] [rbp-8h]
  int v29; // [rsp+B0h] [rbp+40h] BYREF
  int v30; // [rsp+C8h] [rbp+58h]

  v30 = a4;
  v4 = *(_DWORD *)(a1 + 1124) == 0;
  v27 = 0LL;
  v5 = a4;
  v25 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  if ( v4 )
  {
    v8 = (__int64 *)a2[1];
    v9 = 0;
    v10 = v8;
    v11 = &v8[*a2];
    if ( v8 != v11 )
    {
      do
      {
        v12 = *v10;
        v24 = v12;
        v13 = *(_QWORD *)(v12 + 16);
        v23 = v12 + 16;
        if ( !(*(unsigned __int8 (**)(void))(v13 + 56))() )
        {
          v29 = 0;
          v14 = *(_QWORD *)(v12 + 16);
          v15 = v23;
          v23 = (*(__int64 (__fastcall **)(__int64, int *))(v14 + 40))(v23, &v29);
          if ( v23 )
          {
            if ( !v29 )
            {
              if ( *((_QWORD *)&v27 + 1) == v28 )
              {
                std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<IDXGIResource * &>(
                  (__int64 **)&v27,
                  *((__int64 **)&v27 + 1),
                  &v23);
              }
              else
              {
                wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
                  *((_QWORD **)&v27 + 1),
                  v23);
                *((_QWORD *)&v27 + 1) += 8LL;
              }
              if ( *((_QWORD *)&v25 + 1) == v26 )
              {
                std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<ISwapChainRealization * &>(
                  (__int64 **)&v25,
                  *((__int64 **)&v25 + 1),
                  &v24);
              }
              else
              {
                wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
                  *((_QWORD **)&v25 + 1),
                  v15);
                *((_QWORD *)&v25 + 1) += 8LL;
              }
            }
          }
        }
        ++v10;
      }
      while ( v10 != v11 );
      v5 = v30;
    }
    v16 = v27;
    if ( (_QWORD)v27 == *((_QWORD *)&v27 + 1) )
    {
      goto LABEL_31;
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &Pinning_Start,
        (__int64)(*((_QWORD *)&v27 + 1) - v27) >> 3);
      v16 = v27;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 536) + 24LL))(
            *(_QWORD *)(a1 + 536),
            v16,
            (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 3);
    v9 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCD88, 2u, v17, 0x41Bu, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &Pinning_Stop, (unsigned int)v9);
    }
    if ( v9 >= 0 )
    {
LABEL_31:
      while ( v8 != v11 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*v8 + 16) + 56LL))(*v8 + 16) )
        {
          for ( i = *(CD3DDevice::CDelayUnpin **)(a1 + 1232);
                i != *(CD3DDevice::CDelayUnpin **)(a1 + 1240);
                i = (CD3DDevice::CDelayUnpin *)((char *)i + 64) )
          {
            if ( *(_QWORD *)i == ((*v8 + 16) & -(__int64)(*v8 != 0)) )
            {
              CD3DDevice::CDelayUnpin::AddUnpinTarget(i, a3, v5, -1);
              break;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*v8 + 16) + 64LL))(*v8 + 16);
        }
        ++v8;
      }
      v20 = (_QWORD *)*((_QWORD *)&v25 + 1);
      for ( j = (_QWORD *)v25; j != v20; ++j )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*j + 64LL))(*j);
      }
    }
  }
  else
  {
    v9 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BCD88, 2u, 0x8898008D, 0x405u, 0LL);
  }
  v21 = CD3DDevice::TranslateDXGIorD3DErrorInContext(a1, v9, 14);
  if ( (_QWORD)v25 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(
      (__int64 *)v25,
      *((__int64 **)&v25 + 1));
    std::_Deallocate<16>((void *)v25, (v26 - v25) & 0xFFFFFFFFFFFFFFF8uLL);
    v26 = 0LL;
    v25 = 0LL;
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v27);
  return v21;
}
