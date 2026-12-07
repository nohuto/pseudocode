/*
 * XREFs of ?UpdateCapabilities@CRenderTargetManager@@AEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?push_back@?$vector_facade@PEAVICapabilitiesContributorTarget@@V?$buffer_impl@PEAVICapabilitiesContributorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAPEAVICapabilitiesContributorTarget@@@Z
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 *     ?UpdateFeatureLevels@CDeviceManager@@SAXAEBV?$span@U_LUID@@$0?0@gsl@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetManager::UpdateCapabilities(CRenderTargetManager *this)
{
  unsigned __int8 v1; // r13
  int v2; // esi
  float v4; // xmm6_4
  __int64 *v5; // rbx
  __int64 *v6; // r15
  float v7; // xmm6_4
  int (__fastcall ****v8)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ****v9)(_QWORD, GUID *, __int64 *); // rsi
  _QWORD *v10; // rbx
  _BYTE *v11; // rsi
  _QWORD *v12; // r12
  _BYTE *v13; // rdx
  unsigned int v14; // r15d
  __int64 v15; // rdx
  int (__fastcall ***v16)(__int64, GUID *, __int64 *); // r14
  float v17; // xmm0_4
  CMILMatrix *v18; // rax
  int (__fastcall **v19)(__int64, GUID *, __int64 *); // rax
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v21; // rsi
  int v22; // ecx
  RenderTargetInfo *v23; // rax
  _DWORD *v24; // rax
  _BYTE *v25; // rcx
  _BYTE *v26; // r9
  _DWORD *i; // r8
  __int64 v28; // [rsp+28h] [rbp-79h] BYREF
  __int64 v29[2]; // [rsp+30h] [rbp-71h] BYREF
  _BYTE v30[24]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE *v31; // [rsp+58h] [rbp-49h] BYREF
  _BYTE *v32; // [rsp+60h] [rbp-41h]
  _BYTE **v33; // [rsp+68h] [rbp-39h]
  _BYTE v34[16]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE *v35; // [rsp+80h] [rbp-21h] BYREF
  _BYTE *v36; // [rsp+88h] [rbp-19h]
  __int64 *v37; // [rsp+90h] [rbp-11h]
  _BYTE v38[32]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v39; // [rsp+B8h] [rbp+17h] BYREF

  v1 = 0;
  v35 = v38;
  v2 = 0;
  v36 = v38;
  v4 = 0.0;
  v37 = &v39;
  *((_DWORD *)this + 181) = 1065353216;
  *((_DWORD *)this + 182) = 1065353216;
  v5 = (__int64 *)*((_QWORD *)this + 3);
  v6 = (__int64 *)*((_QWORD *)this + 4);
  while ( v5 != v6 )
  {
    v16 = (int (__fastcall ***)(__int64, GUID *, __int64 *))*v5;
    v17 = *(float *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*v5 + 8) + 24LL))(*v5 + 8, v30) + 16);
    if ( v17 != 0.0 )
    {
      v4 = v4 + v17;
      ++v2;
    }
    if ( ((unsigned __int8 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v16)[23])(v16) )
    {
      v1 = 1;
    }
    v28 = 0LL;
    v18 = (CMILMatrix *)((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v16)[8])(v16);
    CMILMatrix::Get2DScaleDimensions(v18, (float *)&v28, (float *)&v28 + 1);
    if ( *(float *)&v28 > *((float *)this + 181) && *((float *)&v28 + 1) > *((float *)this + 182) )
    {
      *(_QWORD *)((char *)this + 724) = _mm_unpacklo_ps((__m128)(unsigned int)v28, (__m128)HIDWORD(v28)).m128_u64[0];
    }
    v19 = *v16;
    v29[0] = 0LL;
    if ( (*v19)((__int64)v16, &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e, v29) >= 0 )
    {
      v28 = v29[0];
      detail::vector_facade<ICapabilitiesContributorTarget *,detail::buffer_impl<ICapabilitiesContributorTarget *,4,1,detail::liberal_expansion_policy>>::push_back(
        (__int64)&v35,
        &v28);
    }
    if ( v29[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29[0] + 16LL))(v29[0]);
    }
    ++v5;
  }
  if ( v2 )
  {
    v7 = v4 / (float)v2;
  }
  else
  {
    v7 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  *((float *)this + 183) = v7;
  *((_BYTE *)this + 751) = v2 != 0;
  v8 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
  v9 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 11);
  while ( v8 != v9 )
  {
    v20 = *v8;
    v29[0] = 0LL;
    if ( (**v20)(v20, &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e, v29) >= 0 )
    {
      v28 = v29[0];
      detail::vector_facade<ICapabilitiesContributorTarget *,detail::buffer_impl<ICapabilitiesContributorTarget *,4,1,detail::liberal_expansion_policy>>::push_back(
        (__int64)&v35,
        &v28);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v29);
    ++v8;
  }
  v10 = v35;
  v11 = v34;
  v12 = v36;
  v13 = v34;
  v31 = v34;
  v32 = v34;
  v14 = 0;
  v33 = &v35;
  while ( v10 != v12 )
  {
    v21 = *v10;
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v10 + 40LL))(*v10, v29);
    v22 = HIDWORD(v29[0]) * LODWORD(v29[0]);
    if ( HIDWORD(v29[0]) * LODWORD(v29[0]) > v14 )
    {
      *((_QWORD *)this + 89) = v29[0];
      v14 = v22;
      v23 = (RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 24LL))(v21, v30);
      *((_DWORD *)this + 180) = RenderTargetInfo::IsHDR(v23) ? 8 : 4;
    }
    v24 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 24LL))(v21, v30);
    v11 = v31;
    v13 = v32;
    v25 = v31;
    v26 = v31;
    for ( i = v31; v26 != v32 && (*i != *v24 || i[1] != v24[1]); i += 2 )
    {
      v25 = i + 2;
      v26 = i + 2;
    }
    if ( v25 == v32 )
    {
      *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)&v31,
                   (v32 - v31) >> 3) = *(_QWORD *)v24;
      v13 = v32;
      v11 = v31;
    }
    ++v10;
  }
  v15 = (v13 - v11) >> 3;
  if ( v15 )
  {
    gsl::details::extent_type<-1>::extent_type<-1>(v29, v15);
    v29[1] = (__int64)v11;
    if ( v29[0] == -1 || !v11 && v29[0] )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    CDeviceManager::UpdateFeatureLevels(v29, v1);
    *((_BYTE *)this + 750) = 0;
  }
  detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::~vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>((__int64)&v31);
  detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::~vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>((__int64)&v35);
}
