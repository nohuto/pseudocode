/*
 * XREFs of ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@PEBUShaderLinkingBody@@@?$vector@PEBUShaderLinkingBody@@V?$allocator@PEBUShaderLinkingBody@@@std@@@std@@AEAAPEAPEBUShaderLinkingBody@@QEAPEBU2@$$QEAPEBU2@@Z
 *     ??$emplace@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$basic_iterator@$$CBV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAAEAUFragmentStackEntry@CFragmentIterator@@$$QEAU23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$bitset@$03@std@@QEAA?AVreference@01@_K@Z
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 *     ?ReleaseResources@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderingTechnique::GetShaders(
        ULONGLONG *this,
        struct CD3DDevice *a2,
        const struct ShaderLinkingConfig *a3,
        unsigned int *a4,
        struct ID3D11PixelShader **a5)
{
  ULONGLONG *Ptr; // r14
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  ULONGLONG v12; // rdx
  bool v13; // zf
  char v14; // bl
  _QWORD *v15; // rax
  int *v16; // r8
  int v17; // eax
  int v18; // ecx
  char v19; // r9
  int v20; // ecx
  _QWORD *v21; // rax
  int *v22; // r8
  int v23; // eax
  int v24; // ecx
  char v25; // r9
  int v26; // ecx
  _QWORD *v27; // rax
  int *v28; // r8
  int v29; // eax
  int v30; // ecx
  char v31; // r9
  int v32; // ecx
  _QWORD *v33; // rax
  int *v34; // r8
  int v35; // eax
  int v36; // ecx
  char v37; // r9
  int v38; // eax
  unsigned int v39; // ecx
  int v40; // ecx
  ULONGLONG v41; // rbx
  unsigned int v42; // edx
  ULONGLONG **v43; // rcx
  __int64 v44; // rdi
  unsigned int v45; // edi
  __int64 v46; // rbx
  int v47; // r8d
  __int64 v48; // rax
  __int64 i; // rdx
  volatile signed __int32 *v50; // rdi
  struct CD3DPixelShader *v51; // r12
  struct CD3DPixelShader *v52; // rsi
  int v53; // r15d
  int v54; // r15d
  signed __int32 DefaultDevice; // edi
  unsigned int j; // r14d
  __int64 v57; // rdx
  struct CD3DDevice *v58; // r12
  struct CD3DPixelShader *v59; // r14
  struct ID3D11PixelShader *v60; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 *v65; // r9
  signed __int32 v66; // eax
  ULONGLONG v67; // rax
  signed __int32 Resource; // eax
  unsigned __int32 v69; // r14d
  ULONGLONG v70; // rax
  CDeviceManager *v71; // rcx
  struct CD3DDevice *v72; // [rsp+30h] [rbp-D0h] BYREF
  struct CD3DPixelShader *v73[3]; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+50h] [rbp-B0h] BYREF
  struct CD3DDevice *v75; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v76; // [rsp+68h] [rbp-98h] BYREF
  __int64 v77; // [rsp+78h] [rbp-88h]
  __int128 v78; // [rsp+80h] [rbp-80h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h]
  unsigned int *v80; // [rsp+98h] [rbp-68h]
  struct ID3D11PixelShader **v81; // [rsp+A0h] [rbp-60h]
  _OWORD v82[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v83; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  Ptr = this;
  v6 = *((_OWORD *)a3 + 3);
  v7 = *((_OWORD *)a3 + 1);
  v82[0] = *(_OWORD *)a3;
  v82[2] = *((_OWORD *)a3 + 2);
  v82[4] = *((_OWORD *)a3 + 4);
  v8 = *((_OWORD *)a3 + 6);
  v82[3] = v6;
  v9 = *((_OWORD *)a3 + 5);
  v82[6] = v8;
  v10 = *((_OWORD *)a3 + 8);
  v82[5] = v9;
  v11 = *((_OWORD *)a3 + 7);
  v83 = v10;
  v75 = a2;
  v12 = *this;
  BYTE6(v83) = 1;
  v82[1] = v7;
  v82[7] = v11;
  v13 = *(_QWORD *)(v12 + 184) == 0LL;
  v80 = a4;
  v74.Ptr = (ULONGLONG)this;
  v81 = a5;
  if ( v13 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( *(ULONGLONG **)(*(_QWORD *)(v12 + 144) + 8LL * (unsigned int)(*(_DWORD *)(v12 + 168) - 1)) == this )
    {
      BYTE7(v83) = 1;
      goto LABEL_6;
    }
  }
  BYTE4(v83) = 0;
  LODWORD(v83) = -1;
LABEL_6:
  LODWORD(v72) = 0;
  v15 = std::bitset<4>::operator[]((__int64)&v72, v73, 0LL);
  v16 = (int *)(*v15 + 4LL * (v15[1] >> 5));
  v17 = 1 << v15[1];
  v18 = *v16;
  if ( v19 )
  {
    v20 = v17 | v18;
  }
  else
  {
    v20 = ~v17 & v18;
  }
  *v16 = v20;
  v21 = std::bitset<4>::operator[]((__int64)&v72, v73, 1LL);
  v22 = (int *)(*v21 + 4LL * (v21[1] >> 5));
  v23 = 1 << v21[1];
  v24 = *v22;
  if ( v25 )
  {
    v26 = v23 | v24;
  }
  else
  {
    v26 = ~v23 & v24;
  }
  *v22 = v26;
  v27 = std::bitset<4>::operator[]((__int64)&v72, v73, 2LL);
  v28 = (int *)(*v27 + 4LL * (v27[1] >> 5));
  v29 = 1 << v27[1];
  v30 = *v28;
  if ( v31 )
  {
    v32 = v29 | v30;
  }
  else
  {
    v32 = ~v29 & v30;
  }
  *v28 = v32;
  v33 = std::bitset<4>::operator[]((__int64)&v72, v73, 3LL);
  v34 = (int *)(*v33 + 4LL * (v33[1] >> 5));
  v35 = 1 << v33[1];
  v36 = *v34;
  if ( v37 )
  {
    v38 = v36 | v35;
  }
  else
  {
    v38 = v36 & ~v35;
  }
  *v34 = v38;
  LODWORD(v73[0]) = (_DWORD)v72;
  if ( _isa_available < 2 )
  {
    v39 = (16843009
         * (((((_DWORD)v72 - (((unsigned int)v72 >> 1) & 0x55555555)) & 0x33333333)
           + ((((unsigned int)v72 - (((unsigned int)v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)
           + (((((_DWORD)v72 - (((unsigned int)v72 >> 1) & 0x55555555)) & 0x33333333)
             + ((((unsigned int)v72 - (((unsigned int)v72 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 24;
  }
  else
  {
    v39 = __popcnt((unsigned int)v72);
  }
  v40 = 32 * v39;
  HIDWORD(v73[0]) = v40;
  if ( (_DWORD)v72 != *((_DWORD *)Ptr + 67) )
  {
    if ( v40 != *((_DWORD *)Ptr + 68) )
    {
      CDeviceResourceTable<CD3DConstantBuffer,CRenderingTechnique>::ReleaseResources((struct IDeviceResourceNotify *)(Ptr + 3));
      *((_BYTE *)Ptr + 276) = 1;
    }
    *(ULONGLONG *)((char *)Ptr + 268) = (ULONGLONG)v73[0];
  }
  if ( v14 )
  {
    v67 = Ptr[1];
    v45 = 0;
    LODWORD(v72) = 0;
    v46 = *(_QWORD *)(v67 + 8);
    goto LABEL_25;
  }
  v41 = *Ptr;
  v42 = *(_DWORD *)(*Ptr + 168);
  v43 = *(ULONGLONG ***)(*Ptr + 144);
  v44 = v42 - 1;
  if ( v43[v44] == Ptr )
  {
    v45 = *(_DWORD *)(v41 + 192) | v44;
  }
  else
  {
    LODWORD(v72) = 0;
    v45 = 0;
    if ( !v42 )
    {
      goto LABEL_24;
    }
    do
    {
      if ( Ptr == *v43 )
      {
        break;
      }
      ++v45;
      ++v43;
    }
    while ( v45 < v42 );
  }
  LODWORD(v72) = v45;
LABEL_24:
  v46 = *(_QWORD *)(v41 + 184);
LABEL_25:
  ShaderLinkingConfig::GetLookupKey((__int64)v82, v73, v45);
  v47 = 0;
  v48 = 0LL;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( v48 >= *(int *)(v46 + 16) )
    {
      goto LABEL_53;
    }
    if ( *(struct CD3DPixelShader **)(i + *(_QWORD *)v46) == v73[0]
      && *(struct CD3DPixelShader **)(i + *(_QWORD *)v46 + 8) == v73[1] )
    {
      break;
    }
    ++v47;
    ++v48;
  }
  if ( v47 == -1 )
  {
LABEL_53:
    v73[0] = 0LL;
    goto LABEL_54;
  }
  v50 = *(volatile signed __int32 **)(*(_QWORD *)(v46 + 8) + 8LL * v47);
  if ( v50 && _InterlockedAdd(v50 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
    v51 = (struct CD3DPixelShader *)v50;
    v52 = (struct CD3DPixelShader *)v50;
    goto LABEL_34;
  }
  v51 = (struct CD3DPixelShader *)v50;
  v52 = (struct CD3DPixelShader *)v50;
  if ( v50 )
  {
LABEL_34:
    v53 = _InterlockedDecrement(v50 + 2);
    if ( v53 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v53 )
    {
      if ( _InterlockedAdd(v50 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
      v54 = _InterlockedDecrement(v50 + 2);
      if ( v54 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v54 )
      {
        if ( _InterlockedDecrement(v50 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v50 + 16LL))(v50, 1LL);
        goto LABEL_45;
      }
    }
    Ptr = (ULONGLONG *)v74.Ptr;
  }
  v73[0] = v51;
  v52 = v51;
  if ( v51 )
  {
    goto LABEL_45;
  }
  v45 = (unsigned int)v72;
LABEL_54:
  v74.Ptr = Ptr[1];
  v79 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v74.Size = 0;
  v76 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v76,
    (__int128 *)&v74);
LABEL_55:
  CFragmentIterator::FindFirst((CFragmentIterator *)&v76);
  v64 = *((_QWORD *)&v76 + 1);
  while ( (v64 - (__int64)v76) >> 4 )
  {
    v70 = *(_QWORD *)(v64 - 16) + 56LL;
    v74.Ptr = v70;
    if ( *((_QWORD *)&v78 + 1) == v79 )
    {
      std::vector<ShaderLinkingBody const *>::_Emplace_reallocate<ShaderLinkingBody const *>(
        (void **)&v78,
        *((__int64 *)&v78 + 1),
        (__int64 *)&v74);
    }
    else
    {
      **((_QWORD **)&v78 + 1) = v70;
      *((_QWORD *)&v78 + 1) += 8LL;
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::pop_back((__int64)&v76);
    v64 = *((_QWORD *)&v76 + 1);
    if ( (__int64)(*((_QWORD *)&v76 + 1) - v76) >> 4 )
    {
      ++*(_DWORD *)(*((_QWORD *)&v76 + 1) - 8LL);
      goto LABEL_55;
    }
  }
  v65 = *(__int64 **)(*((_QWORD *)&v78 + 1) - 8LL);
  if ( !((__int64)(*((_QWORD *)&v78 + 1) - v78) >> 3) || !(_QWORD)v78 && *((__int64 *)&v78 + 1) >> 3 != 1 )
  {
    ((void (__fastcall *)(_QWORD, __int64, __int64, __int64 *))`gsl::details::get_terminate_handler'::`2'::handler)(
      v78,
      v62,
      v63,
      v65);
    __debugbreak();
  }
  v74.Ptr = ((__int64)(*((_QWORD *)&v78 + 1) - v78) >> 3) - 1;
  *(_QWORD *)&v74.Size = v78;
  v66 = CShaderCache::CreateLinkedShader((const void **)v46, v45, (__int64)v82, v65, &v74, v73);
  DefaultDevice = v66;
  if ( v66 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0x26Fu, 0LL);
  }
  if ( (_QWORD)v76 )
  {
    std::_Deallocate<16>((void *)v76, (v77 - v76) & 0xFFFFFFFFFFFFFFF0uLL);
    v77 = 0LL;
    v76 = 0LL;
  }
  if ( (_QWORD)v78 )
  {
    std::_Deallocate<16>((void *)v78, (v79 - v78) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( DefaultDevice < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x1DDu, 0LL);
    return (unsigned int)DefaultDevice;
  }
  v52 = v73[0];
LABEL_45:
  DefaultDevice = 0;
  for ( j = 0; ; ++j )
  {
    v57 = *((_QWORD *)v52 + 6);
    v58 = v75;
    if ( j >= (unsigned __int64)((*((_QWORD *)v52 + 7) - v57) >> 3) )
    {
      goto LABEL_77;
    }
    if ( !v75
      || v58 == (struct CD3DDevice *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v57 + 8LL * j) + 40LL))(*(_QWORD *)(v57 + 8LL * j)) )
    {
      break;
    }
  }
  v59 = *(struct CD3DPixelShader **)(8LL * j + *((_QWORD *)v52 + 6));
  if ( v59 )
  {
    goto LABEL_50;
  }
LABEL_77:
  v73[0] = 0LL;
  if ( !v58 )
  {
    v72 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v72);
    DefaultDevice = CDeviceManager::GetDefaultDevice(v71, &v72);
    if ( DefaultDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
    }
    else
    {
      DefaultDevice = CLinkedShader::CreateResource(*((CLinkedShader **)v52 + 5), v72, v73);
      if ( DefaultDevice >= 0 )
      {
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v72);
        goto LABEL_99;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Eu, 0LL);
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v72);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v73);
    v69 = DefaultDevice;
LABEL_81:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x11u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x1E0u, 0LL);
    return v69;
  }
  Resource = CLinkedShader::CreateResource(*((CLinkedShader **)v52 + 5), v58, v73);
  DefaultDevice = Resource;
  v69 = Resource;
  if ( Resource < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Resource, 0x52u, 0LL);
    if ( v73[0] )
    {
      (*(void (__fastcall **)(struct CD3DPixelShader *))(*(_QWORD *)v73[0] + 16LL))(v73[0]);
    }
    goto LABEL_81;
  }
LABEL_99:
  v59 = v73[0];
  (*(void (__fastcall **)(struct CD3DPixelShader *, __int64))(*(_QWORD *)v73[0] + 72LL))(v73[0], (__int64)v52 + 32);
  v74.Ptr = *((_QWORD *)v52 + 7);
  v73[0] = 0LL;
  v75 = v59;
  detail::vector_facade<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::emplace<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>>(
    (__int64 *)v52 + 6,
    &v72,
    (__int64 *)&v74,
    (__int64 *)&v75);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v73);
LABEL_50:
  v60 = (struct ID3D11PixelShader *)*((_QWORD *)v59 + 15);
  *v80 = *((_DWORD *)v52 + 6);
  *v81 = v60;
  if ( v60 )
  {
    ((void (__fastcall *)(struct ID3D11PixelShader *))v60->lpVtbl->AddRef)(v60);
  }
  return (unsigned int)DefaultDevice;
}
