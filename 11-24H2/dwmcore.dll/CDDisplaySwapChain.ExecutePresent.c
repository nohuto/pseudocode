/*
 * XREFs of ?ExecutePresent@CDDisplaySwapChain@@IEAAJPEAUIDisplayScanout@Core@Display@Devices@Windows@@PEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z
 *     ??$destruct_range@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@YAXPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@0@Z
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?GetRequestedVBlankDurationHns@RefreshRateInfo@@QEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?TranslateExecutePresentResult@CDDisplaySwapChain@@IEAAJW4DisplayPresentStatus@Core@Display@Devices@Windows@@W4DisplaySourceStatus@3456@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CDDisplaySwapChain::ExecutePresent(
        CDDisplaySwapChain *this,
        struct Windows::Devices::Display::Core::IDisplayScanout *a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3,
        unsigned int a4)
{
  CDDisplaySwapChain *v4; // rsi
  CD2DContext *v5; // rcx
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v7; // r13
  __int64 v9; // r15
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rcx
  __int64 *v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  __int64 *v21; // rbx
  __int64 v22; // rax
  __int64 (__fastcall *v23)(__int64 *, __int64, __int64 *); // rdi
  signed __int32 v24; // eax
  char v25; // di
  int v26; // ebx
  _QWORD *v27; // rbx
  unsigned int *v29; // rbx
  __int64 v30; // rcx
  unsigned __int64 i; // rdx
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 *v41; // rbx
  __int64 v42; // rax
  __int64 (__fastcall *v43)(__int64 *, __int64, __int64 *); // rdi
  signed __int32 v44; // eax
  unsigned int RequestedVBlankDurationHns; // eax
  signed __int32 v46; // eax
  unsigned int v47; // r8d
  __int64 v48; // rdx
  signed __int32 v49; // eax
  __int64 v50; // r13
  signed __int32 v51; // eax
  __int64 v52; // rdx
  void (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // rcx
  signed __int32 v54; // eax
  void (__fastcall ***v55)(_QWORD, GUID *, __int64 *); // rcx
  signed __int32 v56; // eax
  DWORD v57; // eax
  unsigned int v58; // [rsp+20h] [rbp-B9h]
  void *v59; // [rsp+28h] [rbp-B1h]
  char v60[8]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v61; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v62; // [rsp+40h] [rbp-99h] BYREF
  __int64 v63; // [rsp+48h] [rbp-91h] BYREF
  __int64 v64; // [rsp+50h] [rbp-89h] BYREF
  int v65; // [rsp+58h] [rbp-81h] BYREF
  int v66; // [rsp+5Ch] [rbp-7Dh] BYREF
  __int64 *v67; // [rsp+60h] [rbp-79h] BYREF
  __int64 v68; // [rsp+68h] [rbp-71h] BYREF
  __int128 v69; // [rsp+70h] [rbp-69h] BYREF
  __int64 v70; // [rsp+80h] [rbp-59h]
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v71; // [rsp+88h] [rbp-51h]
  __int128 v72; // [rsp+90h] [rbp-49h]
  CDDisplaySwapChain *v73; // [rsp+A0h] [rbp-39h]
  __int64 (__fastcall **v74)(); // [rsp+B0h] [rbp-29h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-21h]
  CDDisplaySwapChain *v76; // [rsp+C8h] [rbp-11h]
  __int64 (__fastcall ***v77)(); // [rsp+E8h] [rbp+Fh]

  v71 = a3;
  v4 = this;
  v64 = 0LL;
  v5 = (CD2DContext *)(*((_QWORD *)this + 8) + 16LL);
  v67 = 0LL;
  v62 = 0LL;
  v7 = a3;
  v68 = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v9 = 0LL;
  CD2DContext::ReleaseCachedD2DTarget(v5);
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v4 + 42) + 48LL))(*((_QWORD *)v4 + 42), &v64);
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x431u, 0LL);
    goto LABEL_42;
  }
  if ( *((_DWORD *)v4 + 39) || *((_QWORD *)v4 + 20) )
  {
    v63 = 0LL;
    v61 = 0LL;
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v64)(v64, &GUID_6c365d5b_e724_55f5_b13b_e50aa3fafbc4, &v61);
    if ( v63 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v64)(v64, &GUID_4b5385d2_4b4c_5212_83dd_8a114e368804, &v63);
    RequestedVBlankDurationHns = RefreshRateInfo::GetRequestedVBlankDurationHns((CDDisplaySwapChain *)((char *)v4 + 128));
    v46 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v63 + 48LL))(v63, RequestedVBlankDurationHns);
    v10 = v46;
    if ( v46 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x43Cu, 0LL);
    }
    else
    {
      v47 = *((_DWORD *)v4 + 39);
      v48 = 1LL;
      if ( v47 )
      {
        v48 = v47;
      }
      v49 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 48LL))(v61, v48);
      v10 = v49;
      if ( v49 >= 0 )
      {
        if ( v61 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
        }
        if ( v63 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        }
        goto LABEL_4;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x43Du, 0LL);
    }
LABEL_108:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v61);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v63);
    goto LABEL_42;
  }
LABEL_4:
  v11 = *((_QWORD *)v4 + 8);
  v12 = *((_QWORD *)v4 + 43);
  ++*((_QWORD *)v4 + 69);
  *(_BYTE *)(v11 + 1755) = 0;
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v11 + 224) + 152LL))(*(_QWORD *)(v11 + 224), v12);
  v10 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x442u, 0LL);
    goto LABEL_42;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v64 + 56LL))(
          v64,
          *((_QWORD *)v4 + 45),
          *((_QWORD *)v4 + 69));
  v10 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x443u, 0LL);
    goto LABEL_42;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v64 + 48LL))(
          v64,
          a2);
  v16 = 0;
  v10 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x446u, 0LL);
LABEL_42:
    v38 = CD3DDevice::TranslateDXGIorD3DErrorInContext(*((_QWORD *)v4 + 8), v10, 1);
    v27 = (_QWORD *)v69;
    v10 = v38;
    goto LABEL_23;
  }
  v17 = v68;
  v68 = 0LL;
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v64)(v64, &GUID_0bc48fd2_7b1d_5306_b4ae_4de068387574, &v68);
  while ( v16 < a4 )
  {
    v29 = (unsigned int *)((char *)v7 + 128 * (unsigned __int64)v16);
    if ( *((_BYTE *)v29 + 4) )
    {
      v30 = 0xCBF29CE484222325uLL;
      for ( i = 0LL; i < 4; ++i )
      {
        v32 = *((unsigned __int8 *)v29 + i);
        v30 = 0x100000001B3LL * (v32 ^ v30);
      }
      v33 = *((_QWORD *)v4 + 76);
      v34 = v30 & *((_QWORD *)v4 + 81);
      v35 = *((_QWORD *)v4 + 78);
      v36 = 2 * v34;
      v37 = *(_QWORD *)(v35 + 8 * v36 + 8);
      if ( v37 == v33 )
      {
LABEL_38:
        v37 = 0LL;
      }
      else
      {
        while ( *v29 != *(_DWORD *)(v37 + 16) )
        {
          if ( v37 == *(_QWORD *)(v35 + 8 * v36) )
          {
            goto LABEL_38;
          }
          v37 = *(_QWORD *)(v37 + 8);
        }
      }
      if ( v37 && v37 != v33 )
      {
        v50 = v37 + 24;
        v51 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v68 + 48LL))(
                v68,
                0LL,
                *(_QWORD *)(v37 + 48),
                *v29);
        v10 = v51;
        if ( v51 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x45Cu, 0LL);
          goto LABEL_42;
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          *(_QWORD *)&v72 = v29;
          *((_QWORD *)&v72 + 1) = v50;
          v74 = off_18033AA50;
          v73 = v4;
          v77 = &v74;
          v76 = v4;
          v75 = v72;
          if ( *((_QWORD *)&v69 + 1) == v9 )
          {
            std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
              (__int64 *)&v69,
              *((__int64 *)&v69 + 1),
              (__int64)&v74);
            v9 = v70;
          }
          else
          {
            std::function<void (void)>::function<void (void)>(*((__int64 *)&v69 + 1), (__int64)&v74);
            *((_QWORD *)&v69 + 1) += 64LL;
          }
          std::_Func_class<void,>::_Tidy((__int64)&v74, v52);
        }
        v7 = v71;
      }
    }
    ++v16;
  }
  v18 = v67;
  v66 = 0;
  v65 = 0;
  v67 = 0LL;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
  }
  v19 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))v4 + 42))(
          *((_QWORD *)v4 + 42),
          &GUID_46b879b6_5d17_5955_a872_eb38003db586,
          &v67);
  v10 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x473u, 0LL);
    goto LABEL_42;
  }
  v20 = v62;
  v21 = v67;
  v22 = *v67;
  v62 = 0LL;
  v23 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v22 + 48);
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v24 = v23(v21, v64, &v62);
  if ( v24 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x474u, 0LL);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v62 + 48LL))(v62, &v66);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v62 + 64LL))(v62, &v65);
  v25 = 0;
  v60[0] = 0;
  v26 = 0;
  if ( v66 )
  {
    if ( v66 == 1 )
    {
      switch ( v65 )
      {
        case 0:
          MicrosoftTelemetryAssertTriggeredNoArgs();
          goto LABEL_53;
        case 1:
LABEL_52:
          v26 = 142213121;
          goto LABEL_53;
        case 2:
          v55 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v4 + 53);
          LODWORD(v63) = 0;
          v61 = 0LL;
          (**v55)(v55, &GUID_3c27105f_c15d_59c7_9466_ab281cf08ab7, &v61);
          v56 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v61 + 48LL))(v61, &v63);
          v26 = v56;
          if ( v56 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x3EFu, 0LL);
          }
          if ( (_DWORD)v63 )
          {
            v26 = -2003304442;
          }
          else
          {
            v25 = 1;
            v60[0] = 1;
          }
          goto LABEL_102;
        case 3:
          goto LABEL_52;
        case 4:
          v53 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v4 + 53);
          LODWORD(v63) = 0;
          v61 = 0LL;
          (**v53)(v53, &GUID_3c27105f_c15d_59c7_9466_ab281cf08ab7, &v61);
          v54 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v61 + 48LL))(v61, &v63);
          v26 = v54;
          if ( v54 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x3CAu, 0LL);
          }
          if ( (_DWORD)v63 )
          {
            v26 = -2003304442;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980006, 0x3D0u, 0LL);
          }
          else
          {
            v25 = 1;
            v60[0] = 1;
          }
LABEL_102:
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v61);
LABEL_53:
          if ( v26 )
          {
            goto LABEL_20;
          }
          goto LABEL_19;
      }
    }
    else if ( v66 != 2 )
    {
      v26 = -2005270523;
      goto LABEL_53;
    }
    v26 = -2003304442;
    goto LABEL_53;
  }
LABEL_19:
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 56LL))(v62, (__int64)v4 + 528);
LABEL_20:
  if ( !v25 )
  {
    goto LABEL_21;
  }
  v40 = v62;
  v41 = v67;
  v42 = *v67;
  v62 = 0LL;
  v43 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v42 + 48);
  if ( v40 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v44 = v43(v41, v64, &v62);
  if ( v44 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x48Cu, 0LL);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v62 + 48LL))(v62, &v66);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v62 + 64LL))(v62, &v65);
  v26 = CDDisplaySwapChain::TranslateExecutePresentResult((__int64)v4, v66, v65, v60);
  v10 = v26;
  if ( v26 )
  {
LABEL_21:
    v10 = v26;
    if ( v26 < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 56LL))(v62, (__int64)v4 + 528);
  }
  v27 = (_QWORD *)v69;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v4 = (CDDisplaySwapChain *)v69;
    if ( (_QWORD)v69 != *((_QWORD *)&v69 + 1) )
    {
      while ( 1 )
      {
        v39 = *((_QWORD *)v4 + 7);
        if ( !v39 )
        {
          break;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
        v4 = (CDDisplaySwapChain *)((char *)v4 + 64);
        if ( v4 == *((CDDisplaySwapChain **)&v69 + 1) )
        {
          goto LABEL_23;
        }
      }
      std::_Xbad_function_call();
      __debugbreak();
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, v58, v59);
      goto LABEL_108;
    }
  }
LABEL_23:
  if ( v27 )
  {
    detail::destruct_range<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(
      (__int64)v27,
      *((__int64 *)&v69 + 1));
    std::_Deallocate<16,0>(v27, (v9 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFC0uLL);
  }
  if ( v68 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  }
  if ( v62 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  if ( v67 )
  {
    (*(void (__fastcall **)(__int64 *))(*v67 + 16))(v67);
  }
  if ( v64 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  return (unsigned int)v10;
}
