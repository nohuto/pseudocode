/*
 * XREFs of ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 *     ??$_Emplace_reallocate@PEBUShaderLinkingBody@@@?$vector@PEBUShaderLinkingBody@@V?$allocator@PEBUShaderLinkingBody@@@std@@@std@@AEAAPEAPEBUShaderLinkingBody@@QEAPEBU2@$$QEAPEBU2@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$emplace@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$basic_iterator@$$CBV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@1@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Create@CD3DPixelShader@@SAJPEAVCD3DDevice@@PEBX_KPEAPEAV1@@Z
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCReconstructableDrawListEntry_UVx2@@V1@@@SAXPEAX@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseResources@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CRenderingTechnique::GetShaders(
        CRenderingTechnique *this,
        struct CD3DDevice *a2,
        const struct ShaderLinkingConfig *a3,
        unsigned int *a4,
        struct ID3D11PixelShader **a5)
{
  __int64 v6; // rdx
  __int128 v8; // xmm4
  __m128i v9; // xmm1
  __m128i v10; // xmm2
  __m128i v11; // xmm3
  bool v12; // zf
  char v13; // bl
  unsigned int v14; // r8d
  unsigned __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rbx
  unsigned int v18; // r8d
  CRenderingTechnique **v19; // rdx
  unsigned int i; // r12d
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // r10d
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 j; // rdx
  volatile signed __int32 *v27; // rsi
  struct CD3DPixelShader *v28; // rax
  int v29; // r14d
  int v30; // r14d
  CDrawListCache *(__fastcall *v31)(CDrawListCache *, char); // rax
  __int64 v32; // rax
  _BYTE *v33; // rsi
  SIZE_T size_of; // rax
  _OWORD *v35; // rdi
  void *v36; // rcx
  const void *v37; // rdx
  size_t v38; // r8
  void *v39; // rcx
  __int64 v40; // r8
  signed __int32 v41; // ebx
  struct CD3DPixelShader *v42; // r15
  __int64 k; // r9
  DWORD v44; // edi
  struct ID3D11PixelShader *v45; // rcx
  __int64 v47; // rbx
  __int64 v48; // rdi
  const void *v49; // rax
  signed __int32 v50; // eax
  _BYTE *v51; // rdi
  __int64 v52; // rax
  char *v53; // rcx
  __int64 *v54; // r15
  _QWORD *v55; // r14
  signed __int32 v56; // eax
  CDeviceManager *v57; // rcx
  signed __int32 DefaultDevice; // eax
  signed __int32 v59; // eax
  struct CD3DPixelShader *v60; // [rsp+30h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-C8h] BYREF
  char *v62; // [rsp+48h] [rbp-B8h]
  CD3DDevice *v63; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v64; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v65; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v66; // [rsp+70h] [rbp-90h]
  __int128 v67; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v68; // [rsp+88h] [rbp-78h]
  struct ID3D11PixelShader **v69; // [rsp+90h] [rbp-70h]
  __int128 v70; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v73[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v74; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = *(_QWORD *)this;
  v8 = *((_OWORD *)a3 + 1);
  v9 = *((__m128i *)a3 + 3);
  v10 = *((__m128i *)a3 + 5);
  v11 = *((__m128i *)a3 + 7);
  v73[0] = *(_OWORD *)a3;
  v73[2] = *((_OWORD *)a3 + 2);
  v73[4] = *((_OWORD *)a3 + 4);
  v73[6] = *((_OWORD *)a3 + 6);
  v74 = *((_OWORD *)a3 + 8);
  BYTE6(v74) = 1;
  v73[1] = v8;
  v73[3] = v9;
  v73[5] = v10;
  v73[7] = v11;
  v12 = *(_QWORD *)(v6 + 184) == 0LL;
  v68 = a4;
  v69 = a5;
  if ( v12 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( *(CRenderingTechnique **)(*(_QWORD *)(v6 + 144) + 8LL * (unsigned int)(*(_DWORD *)(v6 + 168) - 1)) == this )
    {
      BYTE7(v74) = 1;
      goto LABEL_4;
    }
  }
  BYTE4(v74) = 0;
  LODWORD(v74) = -1;
LABEL_4:
  v14 = BYTE7(v8) || BYTE2(v8) || BYTE3(v8);
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v9, 7))
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v9, 2))
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v9, 3)) )
  {
    v14 |= 2u;
  }
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v10, 7))
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v10, 2))
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v10, 3)) )
  {
    v14 |= 4u;
  }
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 7))
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 2))
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 3)) )
  {
    v14 |= 8u;
  }
  LODWORD(v60) = v14;
  if ( _isa_available >= 2 )
  {
    LODWORD(v15) = __popcnt(v14);
  }
  else
  {
    v15 = (unsigned __int64)(16843009
                           * ((((v14 - ((v14 >> 1) & 0x55555555)) & 0x33333333)
                             + (((v14 - ((v14 >> 1) & 0x55555555)) >> 2) & 0x33333333)
                             + ((((v14 - ((v14 >> 1) & 0x55555555)) & 0x33333333)
                               + (((v14 - ((v14 >> 1) & 0x55555555)) >> 2) & 0x33333333)) >> 4)) & 0xF0F0F0F)) >> 24;
  }
  v16 = 32 * v15;
  HIDWORD(v60) = v16;
  if ( v14 != *((_DWORD *)this + 67) )
  {
    if ( v16 != *((_DWORD *)this + 68) )
    {
      CDeviceResourceTable<CD3DConstantBuffer,CRenderingTechnique>::ReleaseResources((CRenderingTechnique *)((char *)this + 24));
      *((_BYTE *)this + 276) = 1;
    }
    *(_QWORD *)((char *)this + 268) = v60;
  }
  if ( v13 )
  {
    i = 0;
    v21 = *(_QWORD *)(*((_QWORD *)this + 1) + 8LL);
  }
  else
  {
    v17 = *(_QWORD *)this;
    v18 = *(_DWORD *)(*(_QWORD *)this + 168LL);
    v19 = *(CRenderingTechnique ***)(*(_QWORD *)this + 144LL);
    if ( v19[v18 - 1] == this )
    {
      i = *(_DWORD *)(v17 + 192) | (v18 - 1);
    }
    else
    {
      for ( i = 0; i < v18; ++v19 )
      {
        if ( this == *v19 )
        {
          break;
        }
        ++i;
      }
    }
    v21 = *(_QWORD *)(v17 + 184);
  }
  ShaderLinkingConfig::GetLookupKey((__int64)v73, &v72, i);
  v22 = *(int *)(v21 + 16);
  v23 = 0;
  v24 = 0LL;
  v25 = v72;
  for ( j = 0LL; ; j += 16LL )
  {
    if ( v24 >= v22 )
    {
      goto LABEL_50;
    }
    if ( *(_QWORD *)(j + *(_QWORD *)v21) == (_QWORD)v72 && *(_DWORD *)(j + *(_QWORD *)v21 + 8) == DWORD2(v72) )
    {
      break;
    }
    ++v23;
    ++v24;
  }
  if ( v23 == -1 )
  {
LABEL_50:
    v60 = 0LL;
LABEL_51:
    v32 = *((_QWORD *)this + 1);
    v33 = 0LL;
    v66 = 0LL;
    v65 = 0LL;
    v62 = 0LL;
    *(_QWORD *)&v67 = v32;
    *(_OWORD *)Src = 0LL;
    DWORD2(v67) = 0;
    size_of = std::_Get_size_of_n<16>(1uLL);
    v35 = (_OWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v36 = v35;
    *v35 = v67;
    v37 = Src[0];
    if ( Src[1] )
    {
      memmove_0(v35, Src[0], -(__int64)Src[0]);
      v38 = (size_t)Src[1];
      v37 = 0LL;
      v36 = v35 + 1;
    }
    else
    {
      v38 = -(__int64)Src[0];
    }
    memmove_0(v36, v37, v38);
    v39 = Src[0];
    if ( Src[0] )
    {
      if ( ((v62 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        v39 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v39 - 8) > 0x1F )
        {
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator delete(v39);
    }
    Src[0] = v35;
    Src[1] = v35 + 1;
    v62 = (char *)(v35 + 1);
    CFragmentIterator::FindFirst((CFragmentIterator *)Src);
    v51 = (_BYTE *)*((_QWORD *)&v65 + 1);
    while ( Src[1] != Src[0] )
    {
      v52 = *((_QWORD *)Src[1] - 2) + 56LL;
      v64 = (volatile signed __int32 *)v52;
      if ( v51 == v33 )
      {
        std::vector<ShaderLinkingBody const *>::_Emplace_reallocate<ShaderLinkingBody const *>(
          (const void **)&v65,
          v51,
          &v64);
        v33 = v66;
        v51 = (_BYTE *)*((_QWORD *)&v65 + 1);
      }
      else
      {
        *(_QWORD *)v51 = v52;
        v51 += 8;
        *((_QWORD *)&v65 + 1) = v51;
      }
      v53 = (char *)Src[1] - 16;
      Src[1] = v53;
      if ( v53 == Src[0] )
      {
        break;
      }
      ++*((_DWORD *)v53 - 2);
      CFragmentIterator::FindFirst((CFragmentIterator *)Src);
    }
    v54 = (__int64 *)*((_QWORD *)v51 - 1);
    v55 = (_QWORD *)v65;
    gsl::details::extent_type<-1>::extent_type<-1>(&v71, ((__int64)&v51[-v65] >> 3) - 1);
    if ( v71 == -1 || !v55 && v71 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    *(_QWORD *)&v70 = v71;
    *((_QWORD *)&v70 + 1) = v55;
    v56 = CShaderCache::CreateLinkedShader((const void **)v21, i, (__int64)v73, v54, &v70, &v60);
    v44 = v56;
    if ( v56 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x28Du, 0LL);
    }
    if ( Src[0] )
    {
      std::_Deallocate<16,0>((_QWORD *)Src[0], (v62 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF0uLL);
      v62 = 0LL;
      *(_OWORD *)Src = 0LL;
    }
    if ( v55 )
    {
      std::_Deallocate<16,0>(v55, (v33 - (_BYTE *)v55) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    if ( (v44 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x1DEu, 0LL);
      return v44;
    }
    v27 = (volatile signed __int32 *)v60;
    goto LABEL_61;
  }
  v27 = *(volatile signed __int32 **)(*(_QWORD *)(v21 + 8) + 8LL * v23);
  if ( v27 && _InterlockedAdd(v27 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v28 = (struct CD3DPixelShader *)v27;
  if ( v27 )
  {
    v29 = _InterlockedDecrement(v27 + 2);
    if ( v29 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v28 = (struct CD3DPixelShader *)v27;
    if ( !v29 )
    {
      if ( _InterlockedAdd(v27 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)v27 + 24LL))(
        v27,
        j,
        v22,
        v25);
      v30 = _InterlockedDecrement(v27 + 2);
      if ( v30 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      v28 = (struct CD3DPixelShader *)v27;
      if ( !v30 )
      {
        if ( _InterlockedDecrement(v27 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v31 = *(CDrawListCache *(__fastcall **)(CDrawListCache *, char))(*(_QWORD *)v27 + 16LL);
        if ( v31 == CDrawListEntry::`scalar deleting destructor' )
        {
          CDrawListEntry::~CDrawListEntry((CDrawListEntry *)v27);
          CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(v27);
        }
        else if ( v31 == CReconstructableDrawListEntry_UVx2::`vector deleting destructor' )
        {
          CReconstructableDrawListEntry::~CReconstructableDrawListEntry((CReconstructableDrawListEntry *)v27);
          CThreadLocalObjectCache<CReconstructableDrawListEntry_UVx2,CReconstructableDrawListEntry_UVx2>::Free(v27);
        }
        else if ( v31 == CDrawListCache::`scalar deleting destructor' )
        {
          CDrawListCache::~CDrawListCache((CDrawListCache *)v27);
          CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Free(v27);
        }
        else
        {
          v31((CDrawListCache *)v27, 1);
        }
        goto LABEL_61;
      }
    }
  }
  v60 = v28;
  v27 = (volatile signed __int32 *)v28;
  if ( !v28 )
  {
    goto LABEL_51;
  }
LABEL_61:
  v40 = *((_QWORD *)v27 + 6);
  v41 = 0;
  v42 = 0LL;
  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
  {
    if ( (unsigned int)k >= (unsigned __int64)((*((_QWORD *)v27 + 7) - v40) >> 3) )
    {
      goto LABEL_75;
    }
    if ( !a2 || a2 == *(struct CD3DDevice **)(*(_QWORD *)(*(_QWORD *)(v40 + 8 * k) + 40LL) + 80LL) )
    {
      break;
    }
  }
  v42 = *(struct CD3DPixelShader **)(v40 + 8 * k);
  if ( v42 )
  {
    goto LABEL_66;
  }
LABEL_75:
  v60 = 0LL;
  if ( !a2 )
  {
    v63 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v63);
    DefaultDevice = CDeviceManager::GetDefaultDevice(v57, &v63);
    v41 = DefaultDevice;
    v44 = DefaultDevice;
    if ( DefaultDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DefaultDevice, 0x4Bu, 0LL);
    }
    else
    {
      v59 = CLinkedShader::CreateResource(*((CLinkedShader **)v27 + 5), v63, &v60);
      v41 = v59;
      v44 = v59;
      if ( v59 >= 0 )
      {
        if ( v63 )
        {
          CD3DDevice::Release(v63);
        }
        goto LABEL_77;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x4Eu, 0LL);
    }
    if ( v63 )
    {
      CD3DDevice::Release(v63);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v60);
    goto LABEL_88;
  }
  v47 = *((_QWORD *)v27 + 5);
  v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v47 + 16) + 32LL))(*(_QWORD *)(v47 + 16));
  v49 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v47 + 16) + 24LL))(*(_QWORD *)(v47 + 16));
  v50 = CD3DPixelShader::Create(a2, v49, v48, &v60);
  v41 = v50;
  v44 = v50;
  if ( v50 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x52u, 0LL);
    if ( v60 )
    {
      (*(void (__fastcall **)(struct CD3DPixelShader *))(*(_QWORD *)v60 + 16LL))(v60);
      goto LABEL_88;
    }
LABEL_66:
    v44 = v41;
    if ( v41 >= 0 )
    {
      goto LABEL_67;
    }
LABEL_88:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x11u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x1E1u, 0LL);
    return v44;
  }
LABEL_77:
  v42 = v60;
  v64 = v27 + 8;
  std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>((char **)v60 + 6, &v64);
  v60 = (struct CD3DPixelShader *)*((_QWORD *)v27 + 7);
  *(_QWORD *)&v67 = 0LL;
  v64 = (volatile signed __int32 *)v42;
  detail::vector_facade<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::emplace<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>>(
    (detail::liberal_expansion_policy *)(v27 + 12),
    &v72,
    &v60,
    (unsigned __int64 *)&v64);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v67);
  v44 = v41;
LABEL_67:
  v45 = (struct ID3D11PixelShader *)*((_QWORD *)v42 + 15);
  *v68 = *((_DWORD *)v27 + 6);
  *v69 = v45;
  if ( v45 )
  {
    ((void (__fastcall *)(struct ID3D11PixelShader *))v45->lpVtbl->AddRef)(v45);
  }
  return v44;
}
