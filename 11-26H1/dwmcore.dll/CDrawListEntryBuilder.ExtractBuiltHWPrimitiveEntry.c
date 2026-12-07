/*
 * XREFs of ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 *     ?End@CDrawListEntryBuilder@@QEAAJXZ
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAPEAX_K@Z
 *     ?HasClip@CCpuClip@@QEBA_NXZ
 *     ?Initialize@CDrawListPrimitive@@IEAAXAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBV?$StridedSpan@$$CBUVertexAAFixup_UVxN@@@@IPEBGIAEBUD2D_VECTOR_2F@@_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?push_back@?$vector_facade@PEAVCDrawListEntry@@V?$buffer_impl@PEAVCDrawListEntry@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAPEAVCDrawListEntry@@@Z
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PrimitiveStorage::Alloc_16_
 */

__int64 __fastcall CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
        CDrawListEntryBuilder *this,
        int a2,
        struct CPrimitiveColor *a3,
        const struct _D3DCOLORVALUE *a4)
{
  void *Src; // r15
  DWORD v5; // r14d
  __int64 v7; // rdi
  char *v8; // r12
  char v9; // r13
  unsigned int v10; // edx
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // ecx
  char *v14; // rbx
  void (__fastcall ***v15)(_QWORD); // r12
  _QWORD *v16; // r13
  int v17; // r15d
  bool v18; // zf
  __int64 v19; // rdi
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  char *v22; // rdx
  _OWORD *p_r; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v35; // rcx
  CCpuClip *v36; // rcx
  signed __int32 v37; // eax
  struct CShape *v38; // rdi
  __int64 (__fastcall *v39)(struct CShape *, _QWORD, __int64 *); // rbx
  signed __int32 v40; // eax
  char *v41; // [rsp+40h] [rbp-49h] BYREF
  struct CShape *v42; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v43; // [rsp+50h] [rbp-39h] BYREF
  int v44; // [rsp+54h] [rbp-35h]
  int v45; // [rsp+58h] [rbp-31h]
  int v46; // [rsp+5Ch] [rbp-2Dh]
  int v47[2]; // [rsp+60h] [rbp-29h] BYREF
  int v48; // [rsp+68h] [rbp-21h]
  unsigned int v49; // [rsp+6Ch] [rbp-1Dh]
  int v50[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v51; // [rsp+78h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int64 v53; // [rsp+F0h] [rbp+67h] BYREF
  int v54; // [rsp+F8h] [rbp+6Fh]
  struct CPrimitiveColor *v55; // [rsp+100h] [rbp+77h]
  const struct _D3DCOLORVALUE *v56; // [rsp+108h] [rbp+7Fh]

  v56 = a4;
  v55 = a3;
  v54 = a2;
  Src = (void *)*((_QWORD *)this + 511);
  v5 = 0;
  v7 = (__int64)(*((_QWORD *)this + 512) - (_QWORD)Src) >> 1;
  if ( !v7 )
  {
LABEL_29:
    v25 = *((_QWORD *)this + 22);
    v26 = (*((_QWORD *)this + 23) - v25) >> 4;
    if ( v26 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v50, v25, v26);
      *((_QWORD *)this + 23) += -16 * v27;
    }
    v28 = *((_QWORD *)this + 266);
    v29 = (*((_QWORD *)this + 267) - v28) >> 4;
    if ( v29 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v50, v28, v29);
      *((_QWORD *)this + 267) += -16 * v30;
    }
    v31 = *((_QWORD *)this + 511);
    v32 = (*((_QWORD *)this + 512) - v31) >> 1;
    if ( v32 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v50, v31, v32);
      *((_QWORD *)this + 512) += -2 * v33;
    }
    *((_QWORD *)this + 510) = 0LL;
    *((_QWORD *)this + 558) = 0LL;
    return v5;
  }
  v8 = 0LL;
  v9 = *((_BYTE *)this + 29);
  v42 = (struct CShape *)_mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 2)).m128_u64[0];
  v41 = 0LL;
  if ( v7 == -1 || !Src )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v10 = *((_DWORD *)this + 1020);
  v11 = *(_DWORD *)this;
  *(_QWORD *)v47 = *((_QWORD *)this + 266);
  *(_QWORD *)v50 = *((_QWORD *)this + 22);
  v48 = 8 * v11 + 16;
  v12 = v10;
  *(_QWORD *)&v51 = __PAIR64__(v10, v48);
  v54 = v11;
  v49 = v10;
  v43 = v10;
  v44 = v10;
  v45 = v11;
  v46 = v7;
  v13 = v10 & 1;
  if ( (v10 & 1) != 0 )
  {
    v12 = v10 - v13 + 2;
    v43 = v12;
    if ( v10 )
    {
      v44 = v10 - v13 + 2;
    }
  }
  if ( v12 > 0x10000 || (unsigned int)v7 > 0x1FFFE )
  {
    v43 = 0;
    v46 = 0;
  }
  v14 = PrimitiveStorage::Alloc_16_(&v43);
  if ( v14 )
  {
    CDrawListPrimitive::Initialize((__int64)v14, (__int64)v50, (__int64)v47, v54, Src, v7, &v42, v9);
    v8 = v14;
  }
  else
  {
    v5 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x41u, 0LL);
  }
  v41 = v8;
  if ( (v5 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x7B9u, 0LL);
LABEL_54:
    std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))&v41);
    return v5;
  }
  v15 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 10);
  v16 = (_QWORD *)((char *)this + 4472);
  v5 = 0;
  v51 = 0LL;
  if ( !*((_BYTE *)this + 4493) )
  {
    v16 = 0LL;
  }
  v17 = *((_DWORD *)this + 6);
  if ( *((_BYTE *)this + 4492) )
  {
    v17 &= ~1u;
    *((_BYTE *)this + 4492) = 0;
  }
  v18 = *((_BYTE *)this + 4490) == 0;
  v53 = 0LL;
  if ( !v18 || !CCpuClip::HasClip(*((CCpuClip **)this + 2)) )
  {
    v19 = *((_QWORD *)&v51 + 1);
    goto LABEL_16;
  }
  v42 = 0LL;
  v37 = CCpuClip::ResolveClip(v36, &v42, 0LL);
  v5 = v37;
  if ( v37 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x7D1u, 0LL);
    goto LABEL_53;
  }
  v38 = v42;
  v39 = *(__int64 (__fastcall **)(struct CShape *, _QWORD, __int64 *))(*(_QWORD *)v42 + 24LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
  v40 = v39(v38, 0LL, &v53);
  v5 = v40;
  if ( v40 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x7D2u, 0LL);
LABEL_53:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
    goto LABEL_54;
  }
  v19 = v53;
  v5 = 0;
LABEL_16:
  v20 = CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Alloc();
  v21 = v20;
  if ( v20 )
  {
    *((_DWORD *)v20 + 2) = 0;
    *v20 = &CDrawListEntry::`vftable';
    v22 = v41;
    v41 = 0LL;
    v20[2] = v22;
    v20[3] = v15;
    if ( v15 )
    {
      (**v15)(v15);
    }
    v21[4] = v19;
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    }
    v21[5] = v55;
    *((_DWORD *)v21 + 12) = 1065353216;
    *((_DWORD *)v21 + 13) = 1065353216;
    *((_DWORD *)v21 + 14) = 1065353216;
    *((_DWORD *)v21 + 15) = 1065353216;
    p_r = (_OWORD *)&v56->r;
    *((_DWORD *)v21 + 16) = v17;
    if ( p_r )
    {
      *((_OWORD *)v21 + 3) = *p_r;
    }
    if ( v16 )
    {
      *(_QWORD *)((char *)v21 + 68) = *v16;
      *((_DWORD *)v21 + 16) = v17 | 0x100;
    }
    (*(void (__fastcall **)(_QWORD *))*v21)(v21);
    v42 = (struct CShape *)v21;
    detail::vector_facade<CDrawListEntry *,detail::buffer_impl<CDrawListEntry *,4,1,detail::liberal_expansion_policy>>::push_back(
      (__int64 *)this + 14,
      (__int64 *)&v42);
    v24 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( v41 )
    {
      (**(void (__fastcall ***)(char *, __int64))v41)(v41, 1LL);
    }
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    17LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
    (const char *)0x8007000ELL);
  v5 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x7D7u, 0LL);
  v35 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  if ( v41 )
  {
    (**(void (__fastcall ***)(char *, __int64))v41)(v41, 1LL);
  }
  return v5;
}
