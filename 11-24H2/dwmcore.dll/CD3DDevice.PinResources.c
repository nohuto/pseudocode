/*
 * XREFs of ?PinResources@CD3DDevice@@QEAAJV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@I@Z
 * Callers:
 *     ?PinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJU_LUID@@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAUIDXGIResource@@@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAUIDXGIResource@@@Z
 *     ??$_Emplace_reallocate@AEAPEAVISwapChainRealization@@@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVISwapChainRealization@@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CD3DDevice::PinResources(__int64 a1, __int64 *a2, struct _LUID a3, int a4)
{
  struct _LUID v4; // rbx
  bool v5; // zf
  __int64 v6; // r13
  __int64 *v7; // r14
  int v8; // r15d
  __int64 v9; // rax
  __int64 *v10; // r12
  CDxHandleBitmapRealization **v11; // rdi
  __int64 *v12; // rsi
  __int64 *v13; // rax
  __int64 *v14; // rbx
  __int64 *v15; // r15
  CDxHandleBitmapRealization **v16; // r14
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r12
  signed __int32 v20; // eax
  __int64 *i; // rdi
  CD3DDevice::CDelayUnpin *j; // rcx
  __int64 *k; // rbx
  unsigned int v24; // ebx
  int v26; // [rsp+38h] [rbp-39h] BYREF
  int v27; // [rsp+3Ch] [rbp-35h]
  __int128 v28; // [rsp+40h] [rbp-31h] BYREF
  __int64 *v29; // [rsp+50h] [rbp-21h]
  __int128 v30; // [rsp+58h] [rbp-19h] BYREF
  CDxHandleBitmapRealization **v31; // [rsp+68h] [rbp-9h]
  __int64 *v32; // [rsp+70h] [rbp-1h]
  __int64 v33; // [rsp+78h] [rbp+7h] BYREF
  __int64 v34; // [rsp+80h] [rbp+Fh] BYREF
  __int64 *v35; // [rsp+88h] [rbp+17h]

  v31 = 0LL;
  v29 = 0LL;
  v4 = a3;
  v5 = *(_DWORD *)(a1 + 1112) == 0;
  v6 = a1;
  v30 = 0LL;
  v28 = 0LL;
  if ( v5 )
  {
    v7 = (__int64 *)a2[1];
    v8 = 0;
    v9 = *a2;
    v10 = v7;
    v11 = (CDxHandleBitmapRealization **)*((_QWORD *)&v30 + 1);
    v12 = (__int64 *)*((_QWORD *)&v28 + 1);
    v27 = 0;
    v13 = &v7[v9];
    v35 = v7;
    v32 = v13;
    if ( v7 != v13 )
    {
      v14 = v29;
      v15 = v13;
      v16 = v31;
      do
      {
        v17 = *v10;
        v34 = v17;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(v17 + 16) + 56LL))(v17 + 16) )
        {
          v26 = 0;
          v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(v17 + 16) + 40LL))(v17 + 16, &v26);
          v33 = v18;
          if ( v18 )
          {
            if ( !v26 )
            {
              if ( v11 == v16 )
              {
                std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Emplace_reallocate<IDXGIResource * &>(
                  (CDxHandleBitmapRealization ***)&v30,
                  v11,
                  &v33);
                v11 = (CDxHandleBitmapRealization **)*((_QWORD *)&v30 + 1);
                v16 = v31;
              }
              else
              {
                wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
                  v11++,
                  v18);
                *((_QWORD *)&v30 + 1) = v11;
              }
              if ( v12 == v14 )
              {
                std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Emplace_reallocate<ISwapChainRealization * &>(
                  (__int64 **)&v28,
                  v12,
                  &v34);
                v12 = (__int64 *)*((_QWORD *)&v28 + 1);
                v14 = v29;
              }
              else
              {
                wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
                  v12++,
                  (v17 + 16) & -(__int64)(v17 != 0));
                *((_QWORD *)&v28 + 1) = v12;
              }
            }
          }
        }
        ++v10;
      }
      while ( v10 != v15 );
      v4 = a3;
      v7 = v35;
      v8 = v27;
      v6 = a1;
    }
    v19 = v30;
    if ( (CDxHandleBitmapRealization **)v30 == v11 )
    {
      goto LABEL_23;
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &Pinning_Start,
        (__int64)((__int64)v11 - v30) >> 3);
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v6 + 544) + 24LL))(
            *(_QWORD *)(v6 + 544),
            v19,
            (unsigned int)(((__int64)v11 - v19) >> 3));
    v8 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803C3238, 2u, v20, 0x3D0u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &Pinning_Stop, (unsigned int)v8);
    }
    if ( v8 >= 0 )
    {
LABEL_23:
      for ( i = v32; v7 != i; ++v7 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*v7 + 16) + 56LL))(*v7 + 16) )
        {
          for ( j = *(CD3DDevice::CDelayUnpin **)(v6 + 1216);
                j != *(CD3DDevice::CDelayUnpin **)(v6 + 1224);
                j = (CD3DDevice::CDelayUnpin *)((char *)j + 64) )
          {
            if ( *(_QWORD *)j == ((*v7 + 16) & -(__int64)(*v7 != 0)) )
            {
              CD3DDevice::CDelayUnpin::AddUnpinTarget(j, v4, a4, -1);
              break;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*v7 + 16) + 64LL))(*v7 + 16);
        }
      }
      for ( k = (__int64 *)v28; k != v12; ++k )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*k + 64LL))(*k);
      }
    }
  }
  else
  {
    v8 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803C3238, 2u, 0x8898008D, 0x3BAu, 0LL);
  }
  v24 = CD3DDevice::TranslateDXGIorD3DErrorInContext(v6, v8, 14);
  std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)&v28);
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy((__int64)&v30);
  return v24;
}
