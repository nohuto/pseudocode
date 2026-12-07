/*
 * XREFs of ?ExecutePresent@CDDisplaySwapChain@@IEAAJPEAUIDisplayScanout@Core@Display@Devices@Windows@@PEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z
 *     ??$destruct_range@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@YAXPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@0@Z
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@IVCDDisplayFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?GetRequestedVBlankDurationHns@RefreshRateInfo@@QEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?TranslateExecutePresentResult@CDDisplaySwapChain@@IEAAJW4DisplayPresentStatus@Core@Display@Devices@Windows@@W4DisplaySourceStatus@3456@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::ExecutePresent(
        CDDisplaySwapChain *this,
        struct Windows::Devices::Display::Core::IDisplayScanout *a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3,
        unsigned int a4)
{
  __int128 v4; // rdi
  CD2DContext *v5; // rcx
  signed __int32 v9; // eax
  unsigned int v10; // ebx
  unsigned int RequestedVBlankDurationHns; // eax
  signed __int32 v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rdx
  signed __int32 v15; // eax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  unsigned int *v22; // r14
  _QWORD *v23; // r15
  signed __int32 v24; // eax
  __int64 v25; // rdx
  signed __int32 v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64, __int64 *); // rsi
  signed __int32 v29; // eax
  int v30; // esi
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 (__fastcall *v34)(__int64, __int64, __int64 *); // rsi
  signed __int32 v35; // eax
  __int64 v36; // rcx
  _BYTE v38[8]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v39; // [rsp+38h] [rbp-81h] BYREF
  __int64 v40; // [rsp+40h] [rbp-79h] BYREF
  int v41; // [rsp+48h] [rbp-71h] BYREF
  int v42; // [rsp+4Ch] [rbp-6Dh] BYREF
  _QWORD *v43; // [rsp+50h] [rbp-69h] BYREF
  __int64 v44; // [rsp+58h] [rbp-61h] BYREF
  __int64 *v45; // [rsp+60h] [rbp-59h] BYREF
  __int128 v46; // [rsp+68h] [rbp-51h] BYREF
  __int64 v47; // [rsp+78h] [rbp-41h]
  __int64 v48[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v49[8]; // [rsp+90h] [rbp-29h] BYREF

  *(_QWORD *)&v4 = this;
  v5 = (CD2DContext *)(*((_QWORD *)this + 8) + 16LL);
  v40 = 0LL;
  v45 = 0LL;
  v39 = 0LL;
  v48[0] = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  CD2DContext::ReleaseCachedD2DTarget(v5);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v4 + 336) + 48LL))(*(_QWORD *)(v4 + 336), &v40);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x436u, 0LL);
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v4 + 156) || *(_QWORD *)(v4 + 160) )
  {
    v44 = 0LL;
    v43 = 0LL;
    (**(void (__fastcall ***)(__int64, GUID *, _QWORD **))v40)(v40, &GUID_6c365d5b_e724_55f5_b13b_e50aa3fafbc4, &v43);
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v40)(v40, &GUID_4b5385d2_4b4c_5212_83dd_8a114e368804, &v44);
    RequestedVBlankDurationHns = RefreshRateInfo::GetRequestedVBlankDurationHns((RefreshRateInfo *)(v4 + 128));
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 48LL))(v44, RequestedVBlankDurationHns);
    v10 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x441u, 0LL);
    }
    else
    {
      v13 = *(_DWORD *)(v4 + 156);
      v14 = 1LL;
      if ( v13 )
      {
        v14 = v13;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v43 + 48LL))(v43, v14);
      v10 = v15;
      if ( v15 >= 0 )
      {
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v43);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v44);
        goto LABEL_11;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x442u, 0LL);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v43);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v44);
    goto LABEL_58;
  }
LABEL_11:
  ++*(_QWORD *)(v4 + 552);
  v16 = *(_QWORD *)(v4 + 64);
  v17 = *(_QWORD *)(v4 + 552);
  v18 = *(_QWORD *)(v4 + 344);
  *(_BYTE *)(v16 + 1772) = 0;
  v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v16 + 224) + 152LL))(
          *(_QWORD *)(v16 + 224),
          v18,
          v17);
  v10 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x447u, 0LL);
    goto LABEL_58;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v40 + 56LL))(
          v40,
          *(_QWORD *)(v4 + 360),
          *(_QWORD *)(v4 + 552));
  v10 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x448u, 0LL);
    goto LABEL_58;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v40 + 48LL))(
          v40,
          a2);
  v10 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x44Bu, 0LL);
    goto LABEL_58;
  }
  if ( v48[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48[0] + 16LL))(v48[0]);
  }
  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v40)(v40, &GUID_0bc48fd2_7b1d_5306_b4ae_4de068387574, v48);
  for ( DWORD2(v4) = 0; DWORD2(v4) < a4; ++DWORD2(v4) )
  {
    v22 = (unsigned int *)((char *)a3 + 128 * (unsigned __int64)DWORD2(v4));
    if ( *((_BYTE *)v22 + 4) )
    {
      std::_Hash<std::_Umap_traits<unsigned int,CDDisplayFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CDDisplayFlipAwayFence>>,0>>::find(
        (_QWORD *)(v4 + 600),
        &v43,
        (const unsigned __int8 *)a3 + 128 * (unsigned __int64)DWORD2(v4));
      if ( v43 != *(_QWORD **)(v4 + 608) )
      {
        v23 = v43 + 3;
        v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v48[0] + 48LL))(
                v48[0],
                0LL,
                v43[6],
                *v22);
        v10 = v24;
        if ( v24 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x461u, 0LL);
          goto LABEL_58;
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          v49[1] = (char *)a3 + 128 * (unsigned __int64)DWORD2(v4);
          v49[0] = off_1802EE570;
          v49[7] = v49;
          v49[2] = v23;
          v49[3] = v4;
          if ( *((_QWORD *)&v46 + 1) == v47 )
          {
            std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(
              (__int64 *)&v46,
              *((__int64 *)&v46 + 1),
              (__int64)v49);
          }
          else
          {
            std::function<void (void)>::function<void (void)>(*((__int64 *)&v46 + 1), (__int64)v49);
            *((_QWORD *)&v46 + 1) += 64LL;
          }
          std::_Func_class<void,>::_Tidy((__int64)v49, v25);
        }
      }
    }
  }
  v42 = 0;
  v41 = 0;
  if ( v45 )
  {
    (*(void (__fastcall **)(__int64 *))(*v45 + 16))(v45);
  }
  v26 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 336))(
          *(_QWORD *)(v4 + 336),
          &GUID_46b879b6_5d17_5955_a872_eb38003db586,
          (__int64 *)&v45);
  v10 = v26;
  if ( v26 < 0 )
  {
    goto LABEL_50;
  }
  v27 = (__int64)v45;
  v28 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*v45 + 48);
  if ( v39 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v29 = v28(v27, v40, &v39);
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x479u, 0LL);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 48LL))(v39, &v42);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 64LL))(v39, &v41);
  v38[0] = 0;
  v30 = CDDisplaySwapChain::TranslateExecutePresentResult(v4, v42, v41, v38);
  if ( !v30 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 56LL))(v39, v4 + 528);
  }
  if ( !v38[0] )
  {
    goto LABEL_43;
  }
  v31 = v39;
  v32 = (__int64)v45;
  v33 = *v45;
  v39 = 0LL;
  v34 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(v33 + 48);
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v35 = v34(v32, v40, &v39);
  if ( v35 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x491u, 0LL);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 48LL))(v39, &v42);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 64LL))(v39, &v41);
  v30 = CDDisplaySwapChain::TranslateExecutePresentResult(v4, v42, v41, v38);
  v10 = v30;
  if ( v30 )
  {
LABEL_43:
    v10 = v30;
    if ( v30 < 0 )
    {
LABEL_58:
      v10 = CD3DDevice::TranslateDXGIorD3DErrorInContext(*(_QWORD *)(v4 + 64), v10, 1);
      goto LABEL_59;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 56LL))(v39, v4 + 528);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v4 = v46;
    if ( (_QWORD)v46 == *((_QWORD *)&v46 + 1) )
    {
      goto LABEL_60;
    }
    while ( 1 )
    {
      v36 = *(_QWORD *)(v4 + 56);
      if ( !v36 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      *(_QWORD *)&v4 = v4 + 64;
      if ( (_QWORD)v4 == *((_QWORD *)&v4 + 1) )
      {
        goto LABEL_59;
      }
    }
    std::_Xbad_function_call();
    __debugbreak();
LABEL_50:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x478u, 0LL);
    goto LABEL_58;
  }
LABEL_59:
  *(_QWORD *)&v4 = v46;
LABEL_60:
  if ( (_QWORD)v4 )
  {
    detail::destruct_range<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(
      v4,
      *((__int64 *)&v46 + 1));
    std::_Deallocate<16>((void *)v46, (v47 - v46) & 0xFFFFFFFFFFFFFFC0uLL);
    v47 = 0LL;
    v46 = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v48);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v39);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v45);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v40);
  return v10;
}
