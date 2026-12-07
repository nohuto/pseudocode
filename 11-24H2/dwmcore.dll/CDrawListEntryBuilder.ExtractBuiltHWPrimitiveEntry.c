/*
 * XREFs of ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 *     ?End@CDrawListEntryBuilder@@QEAAJXZ
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveVertexAttributesDesc@@PEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IAEBV?$span@$$CBH$0?0@gsl@@@Z
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?HasClip@CCpuClip@@QEBA_NXZ
 *     ?Initialize@CDrawListPrimitive@@IEAAXAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBV?$StridedSpan@$$CBUVertexAAFixup_UVxN@@@@IPEBGIAEBUD2D_VECTOR_2F@@_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 *     PrimitiveStorage::Alloc_16_
 */

__int64 __fastcall CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
        CDrawListEntryBuilder *this,
        int a2,
        struct CPrimitiveColor *a3,
        const struct _D3DCOLORVALUE *a4)
{
  void *Src; // rsi
  __int64 v7; // rdi
  DWORD v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  char *v13; // r12
  char v14; // r13
  int v15; // edx
  int v16; // r8d
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // ecx
  char *v20; // rbx
  _QWORD **v21; // rcx
  void (__fastcall *v22)(_QWORD **, __int64); // rax
  unsigned __int64 v23; // r13
  char *v24; // r12
  char *i; // rax
  bool v26; // zf
  int v27; // esi
  __int64 v28; // rbx
  _DWORD *Value; // rdi
  int v30; // ecx
  HANDLE ProcessHeap; // rax
  void *v32; // rcx
  __int64 (__fastcall *v33)(CMILRefCountImpl *); // rax
  int v34; // et0
  _QWORD *v35; // rdi
  int v36; // eax
  detail::liberal_expansion_policy *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // r10
  __int64 v44; // rax
  __int64 v45; // r11
  __int64 v46; // rcx
  struct CDrawListPrimitive8 *(__fastcall *v47)(struct CDrawListPrimitive8 *, char); // rax
  signed __int64 v48; // rdi
  __int64 v49; // rax
  void (__fastcall *v50)(void *, __int64); // rax
  CThreadContext *v51; // rax
  CThreadContext *v52; // rax
  unsigned __int64 v53; // r14
  LPVOID v54; // rax
  const void *v55; // rbx
  __int64 v56; // rdi
  LPVOID v57; // rsi
  signed __int64 v58; // rdi
  void *v59; // rax
  CDrawListEntryBuilder *v60; // rdx
  CDrawListEntryBuilder *v61; // rcx
  CCpuClip *v62; // rcx
  signed __int32 v63; // eax
  struct CShape *v64; // rdi
  __int64 (__fastcall *v65)(struct CShape *, _QWORD, __int64 *); // rbx
  signed __int32 v66; // eax
  __int64 v67; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v68; // [rsp+48h] [rbp-81h] BYREF
  int v69; // [rsp+4Ch] [rbp-7Dh]
  int v70; // [rsp+50h] [rbp-79h]
  int v71; // [rsp+54h] [rbp-75h]
  int v72[4]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v73; // [rsp+70h] [rbp-59h]
  _QWORD *v74; // [rsp+80h] [rbp-49h]
  struct CShape *v75[2]; // [rsp+88h] [rbp-41h] BYREF
  __int128 v76; // [rsp+98h] [rbp-31h]
  const struct _D3DCOLORVALUE *v77; // [rsp+B0h] [rbp-19h]
  _QWORD *v78; // [rsp+B8h] [rbp-11h]
  int v79[4]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v80; // [rsp+D0h] [rbp+7h]
  __int64 v81; // [rsp+E0h] [rbp+17h] BYREF
  char *v82; // [rsp+E8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+128h] [rbp+5Fh]
  void *lpMem; // [rsp+130h] [rbp+67h] BYREF
  int v85; // [rsp+138h] [rbp+6Fh]
  struct CPrimitiveColor *v86; // [rsp+140h] [rbp+77h]

  v86 = a3;
  v85 = a2;
  Src = (void *)*((_QWORD *)this + 511);
  v7 = (__int64)(*((_QWORD *)this + 512) - (_QWORD)Src) >> 1;
  v8 = 0;
  if ( !v7 )
  {
LABEL_2:
    v9 = (__int64)(*((_QWORD *)this + 23) - *((_QWORD *)this + 22)) >> 4;
    if ( v9 )
    {
      *((_QWORD *)this + 23) -= 16 * v9;
    }
    v10 = (__int64)(*((_QWORD *)this + 267) - *((_QWORD *)this + 266)) >> 4;
    if ( v10 )
    {
      *((_QWORD *)this + 267) -= 16 * v10;
    }
    v11 = (__int64)(*((_QWORD *)this + 512) - *((_QWORD *)this + 511)) >> 1;
    if ( v11 )
    {
      *((_QWORD *)this + 512) -= 2 * v11;
    }
    *((_QWORD *)this + 510) = 0LL;
    *((_QWORD *)this + 558) = 0LL;
    return v8;
  }
  v13 = 0LL;
  v14 = *((_BYTE *)this + 29);
  v81 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 2)).m128_u64[0];
  lpMem = 0LL;
  if ( v7 == -1 || !Src )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v15 = *(_DWORD *)this;
  v16 = *((_DWORD *)this + 1020);
  *(_QWORD *)v79 = *((_QWORD *)this + 266);
  v17 = *((_QWORD *)this + 22);
  v79[2] = 8 * v15 + 16;
  v72[2] = v79[2];
  *(_QWORD *)v72 = v17;
  v18 = v16;
  v85 = v15;
  v79[3] = v16;
  v72[3] = v16;
  v68 = v16;
  v69 = v16;
  v70 = v15;
  v71 = v7;
  v19 = v16 & 1;
  if ( (v16 & 1) != 0 )
  {
    v18 = v16 - v19 + 2;
    v68 = v18;
    if ( v16 )
    {
      v69 = v16 - v19 + 2;
    }
  }
  if ( v18 > 0x10000 || (unsigned int)v7 > 0x1FFFE )
  {
    v68 = 0;
    v71 = 0;
  }
  v20 = PrimitiveStorage::Alloc_16_(&v68);
  if ( v20 )
  {
    CDrawListPrimitive::Initialize((__int64)v20, (__int64)v72, (__int64)v79, v85, Src, v7, &v81, v14);
    v13 = v20;
    v8 = 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x41u, 0LL);
    v8 = -2147024882;
  }
  v21 = (_QWORD **)lpMem;
  lpMem = v13;
  if ( v21 )
  {
    v22 = (void (__fastcall *)(_QWORD **, __int64))**v21;
    if ( (char *)v22 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      operator delete(v21);
    }
    else if ( (char *)v22 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
        (struct CDrawListPrimitive8 *)v21,
        1);
    }
    else if ( (char *)v22 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v21, 1);
    }
    else
    {
      v22(v21, 1LL);
    }
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x7B1u, 0LL);
    if ( lpMem )
    {
      v50 = **(void (__fastcall ***)(void *, __int64))lpMem;
      if ( (char *)v50 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
      {
        operator delete(lpMem);
      }
      else if ( (char *)v50 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
      {
        PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
          (struct CDrawListPrimitive8 *)lpMem,
          1);
      }
      else if ( (char *)v50 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
      {
        PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(lpMem, 1);
      }
      else
      {
        v50(lpMem, 1LL);
      }
    }
    return v8;
  }
  v23 = *((_QWORD *)this + 10);
  v24 = 0LL;
  v75[1] = (struct CShape *)v23;
  v76 = 0LL;
  v77 = a4;
  if ( *((_BYTE *)this + 4493) )
  {
    goto LABEL_74;
  }
  for ( i = 0LL; ; i = (char *)this + 4472 )
  {
    v26 = *((_BYTE *)this + 4492) == 0;
    v27 = *((_DWORD *)this + 6);
    LODWORD(v76) = v27;
    v78 = i;
    v74 = i;
    if ( !v26 )
    {
      v27 &= ~1u;
      *((_BYTE *)this + 4492) = 0;
      LODWORD(v76) = v27;
    }
    v26 = *((_BYTE *)this + 4490) == 0;
    v85 = v27;
    v67 = (__int64)v24;
    if ( !v26 || !CCpuClip::HasClip(*((CCpuClip **)this + 2)) )
    {
      v28 = *((_QWORD *)&v76 + 1);
      goto LABEL_29;
    }
    v75[0] = (struct CShape *)v24;
    v63 = CCpuClip::ResolveClip(v62, v75, 0LL);
    v8 = v63;
    if ( v63 < 0 )
    {
      break;
    }
    v64 = v75[0];
    v65 = *(__int64 (__fastcall **)(struct CShape *, _QWORD, __int64 *))(*(_QWORD *)v75[0] + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v67);
    v66 = v65(v64, 0LL, &v67);
    v8 = v66;
    if ( v66 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0x7CAu, v24);
      goto LABEL_76;
    }
    v28 = v67;
    *((_QWORD *)&v76 + 1) = v67;
LABEL_29:
    v82 = v24;
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v51 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v51 || (v52 = CThreadContext::CThreadContext(v51), (Value = v52) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, v24);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v52);
    }
    v30 = Value[37];
    if ( v30 )
    {
      v24 = (char *)*((_QWORD *)Value + 19);
      *((_QWORD *)Value + 19) = *(_QWORD *)v24;
      Value[37] = v30 - 1;
    }
    if ( !v24 )
    {
      ProcessHeap = GetProcessHeap();
      v24 = (char *)HeapAlloc(ProcessHeap, 0, 0x50uLL);
      if ( !v24 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)retaddr,
          17LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
          (const char *)0x8007000ELL);
        v8 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x7CFu, 0LL);
        Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v82);
        goto LABEL_76;
      }
    }
    *((_DWORD *)v24 + 2) = 0;
    *(_QWORD *)v24 = &CDrawListEntry::`vftable';
    v32 = lpMem;
    lpMem = 0LL;
    *((_QWORD *)v24 + 2) = v32;
    *((_QWORD *)v24 + 3) = v23;
    if ( !v23 )
    {
      goto LABEL_98;
    }
    v33 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v23;
    if ( v33 != CMILRefCountImpl::AddReference )
    {
      v33((CMILRefCountImpl *)v23);
LABEL_98:
      v35 = v74;
      goto LABEL_39;
    }
    v34 = _InterlockedAdd((volatile signed __int32 *)v23, 1u);
    if ( (v34 < 0) ^ __OFSUB__(v33, CMILRefCountImpl::AddReference) | (v34 == 0) )
    {
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v35 = v78;
    a4 = v77;
    v28 = *((_QWORD *)&v76 + 1);
    v27 = v76;
LABEL_39:
    *((_QWORD *)v24 + 4) = v28;
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    }
    *((_QWORD *)v24 + 5) = v86;
    *((_DWORD *)v24 + 12) = 1065353216;
    *((_DWORD *)v24 + 13) = 1065353216;
    *((_DWORD *)v24 + 14) = 1065353216;
    *((_DWORD *)v24 + 15) = 1065353216;
    *((_DWORD *)v24 + 16) = v27;
    if ( a4 )
    {
      *((struct _D3DCOLORVALUE *)v24 + 3) = *(const struct _D3DCOLORVALUE *)&a4->r;
    }
    if ( v35 )
    {
      v36 = v85 | 0x100;
      *(_QWORD *)(v24 + 68) = *v35;
      *((_DWORD *)v24 + 16) = v36;
    }
    (**(void (__fastcall ***)(LPVOID))v24)(v24);
    v38 = *((_QWORD *)this + 15);
    v39 = *((_QWORD *)this + 16);
    v40 = *((_QWORD *)this + 14);
    v85 = 0;
    v23 = (v38 - v40) >> 3;
    if ( (v39 - v38) >> 3 )
    {
      goto LABEL_46;
    }
    if ( v23 + 1 >= v23 )
    {
      v53 = detail::liberal_expansion_policy::expand(v37, (v39 - v40) >> 3, v23 + 1);
      v54 = operator new[](saturated_mul(v53, 8uLL));
      v55 = (const void *)*((_QWORD *)this + 14);
      v56 = *((_QWORD *)this + 15);
      v57 = v54;
      *(_QWORD *)v72 = v54;
      v58 = v56 - (_QWORD)v55;
      *(_QWORD *)&v72[2] = v23;
      v73 = 0LL;
      *(_OWORD *)v79 = *(_OWORD *)v72;
      v80 = 0LL;
      v59 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(v79, v58 >> 3);
      memmove_0(v59, v55, v58);
      v60 = (CDrawListEntryBuilder *)*((_QWORD *)this + 14);
      v61 = 0LL;
      *((_QWORD *)this + 14) = v57;
      if ( v60 != (CDrawListEntryBuilder *)((char *)this + 136) )
      {
        v61 = v60;
      }
      operator delete(v61);
      v40 = *((_QWORD *)this + 14);
      v38 = v40 + 8 * v23;
      *((_QWORD *)this + 15) = v38;
      *((_QWORD *)this + 16) = v40 + 8 * v53;
LABEL_46:
      v41 = (v38 - v40) >> 3;
      v42 = v41 - v23;
      v43 = (_QWORD *)(8 * v41 + v40);
      if ( !v43 )
      {
        goto LABEL_57;
      }
      v44 = ((v38 - v40) >> 3) - v23;
      if ( v42 > 1 )
      {
        v44 = 1LL;
      }
      v45 = v38 - 8 * v44;
      if ( v38 != v45 )
      {
        *v43 = *(_QWORD *)(v38 - 8);
        if ( v38 - 8 != v45 )
        {
LABEL_57:
          _invalid_parameter_noinfo_noreturn();
        }
      }
      if ( v42 > 1 )
      {
        if ( v41 && (!v40 || v41 < 0) )
        {
          goto LABEL_57;
        }
        *(_QWORD *)&v72[2] = (v38 - v40) >> 3;
        v73 = *(_QWORD *)&v72[2];
        *(_QWORD *)v72 = v40;
        v48 = 8 * v41 - 8 * v23 - 8;
        v49 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(v72, -(v48 >> 3));
        memmove_0((void *)(v49 - v48), (const void *)(v40 + 8 * v23), v48);
      }
      *((_QWORD *)this + 15) += 8LL;
      *(_QWORD *)(v40 + 8 * v23) = v24;
      v46 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
      if ( lpMem )
      {
        v47 = **(struct CDrawListPrimitive8 *(__fastcall ***)(struct CDrawListPrimitive8 *, char))lpMem;
        if ( v47 == CDrawListPrimitive0::`scalar deleting destructor' )
        {
          operator delete(lpMem);
        }
        else
        {
          if ( v47 == PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
          {
            PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
              (struct CDrawListPrimitive8 *)lpMem,
              1);
            v8 = v85;
            goto LABEL_2;
          }
          if ( (char *)v47 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
          {
            PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(lpMem, 1);
            v8 = v85;
            goto LABEL_2;
          }
          v47((struct CDrawListPrimitive8 *)lpMem, 1);
        }
      }
      v8 = v85;
      goto LABEL_2;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_74:
    ;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v63, 0x7C9u, v24);
LABEL_76:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v67);
  std::unique_ptr<CDrawListPrimitive>::~unique_ptr<CDrawListPrimitive>((_QWORD ***)&lpMem);
  return v8;
}
