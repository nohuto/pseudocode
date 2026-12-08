/*
 * XREFs of ?GetShapeDataCore@CRectangleGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CRectangleGeometry::GetShapeDataCore(
        CRectangleGeometry *this,
        const struct D2D_SIZE_F *a2,
        CRectanglesShape **a3)
{
  float *v4; // r8
  float *v5; // rbx
  float *v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  char v9; // dl
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  _DWORD *Value; // rbx
  int v15; // ecx
  _QWORD *v16; // rsi
  HANDLE ProcessHeap; // rax
  CRectanglesShape *v18; // rbx
  CPolygonShape *(__fastcall *v19)(CPolygonShape *, char); // rax
  char v21; // al
  bool v22; // cl
  _DWORD *v23; // rbx
  int v24; // ecx
  HANDLE v25; // rax
  detail::liberal_expansion_policy *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rbx
  unsigned __int64 v30; // r15
  __int64 v31; // r8
  unsigned __int64 v32; // r10
  _DWORD *v33; // rdi
  int v34; // ecx
  HANDLE v35; // rax
  volatile signed __int32 *v36; // rax
  signed __int32 v37; // ecx
  __int64 v38; // rax
  __int64 v39; // rax
  detail::liberal_expansion_policy *v40; // rdx
  HANDLE v41; // rax
  CThreadContext *v42; // rax
  CThreadContext *v43; // rax
  HANDLE v44; // rax
  CThreadContext *v45; // rax
  CThreadContext *v46; // rax
  CThreadContext *v47; // rax
  CThreadContext *v48; // rax
  unsigned __int64 v49; // rdi
  LPVOID v50; // rax
  __int64 v51; // r8
  const void *v52; // rdx
  LPVOID v53; // rbx
  _QWORD *v54; // rax
  void *v55; // rcx
  CRectanglesShape *v56; // rcx
  unsigned __int64 v57; // r14
  _OWORD *v58; // r11
  unsigned __int64 v59; // rax
  __int128 v60; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+58h] [rbp-B0h]
  _QWORD v62[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+78h] [rbp-90h]
  _OWORD v64[3]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-50h]
  __int128 v66; // [rsp+C0h] [rbp-48h]
  void *retaddr; // [rsp+150h] [rbp+48h]

  LODWORD(v65) = 0;
  v4 = (float *)((char *)this + 148);
  v5 = (float *)((char *)this + 136);
  v6 = (float *)((char *)this + 144);
  if ( a2 )
  {
    v7 = *(_OWORD *)((char *)this + 152);
    v64[0] = *(_OWORD *)v5;
    v8 = *(_OWORD *)((char *)this + 168);
    v64[1] = v7;
    *(_QWORD *)&v7 = *((_QWORD *)this + 23);
    v5 = (float *)v64;
    v64[2] = v8;
    *(float *)&v8 = a2->width - *v6;
    v65 = v7;
    v6 = (float *)v64 + 2;
    *(float *)&v7 = a2->height - *v4;
    v4 = (float *)v64 + 3;
    *((_QWORD *)&v64[0] + 1) = __PAIR64__(v7, v8);
  }
  v9 = *((_BYTE *)this + 188);
  v10 = *v5;
  v11 = v5[1];
  if ( v9 )
  {
    v12 = v10 + *v6;
    v13 = v11 + *v4;
  }
  else
  {
    v12 = *v6;
    v13 = *v4;
  }
  if ( v12 <= v10 || v13 <= v11 )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( Value )
    {
LABEL_8:
      v15 = Value[13];
      v16 = 0LL;
      if ( v15 )
      {
        v16 = (_QWORD *)*((_QWORD *)Value + 7);
        *((_QWORD *)Value + 7) = *v16;
        Value[13] = v15 - 1;
      }
      if ( !v16 )
      {
        ProcessHeap = GetProcessHeap();
        v16 = HeapAlloc(ProcessHeap, 0, 0x40uLL);
        if ( !v16 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
      }
      v16[1] = 0LL;
      *v16 = &CRectanglesShape::`vftable';
      v16[2] = v16 + 5;
      v16[3] = v16 + 5;
      v16[4] = v16 + 7;
      v16[7] = 0LL;
      goto LABEL_13;
    }
    v41 = GetProcessHeap();
    v42 = (CThreadContext *)HeapAlloc(v41, 0, 0x1C0uLL);
    if ( v42 )
    {
      v43 = CThreadContext::CThreadContext(v42);
      Value = v43;
      if ( v43 )
      {
        TlsSetValue(CThreadContext::s_dwTlsIndex, v43);
        goto LABEL_8;
      }
    }
LABEL_69:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v21 = *((float *)this + 38) > 0.0 && *((float *)this + 39) > 0.0;
  if ( !v9 )
  {
    v22 = *((float *)this + 40) > 0.0 && *((float *)this + 41) > 0.0
       || *((float *)this + 44) > 0.0 && *((float *)this + 45) > 0.0
       || *((float *)this + 42) > 0.0 && *((float *)this + 43) > 0.0;
    v21 |= v22;
  }
  if ( !v21 )
  {
    v23 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !v23 )
    {
      v44 = GetProcessHeap();
      v45 = (CThreadContext *)HeapAlloc(v44, 0, 0x1C0uLL);
      if ( !v45 || (v46 = CThreadContext::CThreadContext(v45), (v23 = v46) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v46);
    }
    v24 = v23[13];
    v16 = 0LL;
    if ( v24 )
    {
      v16 = (_QWORD *)*((_QWORD *)v23 + 7);
      *((_QWORD *)v23 + 7) = *v16;
      v23[13] = v24 - 1;
    }
    if ( !v16 )
    {
      v25 = GetProcessHeap();
      v16 = HeapAlloc(v25, 0, 0x40uLL);
      if ( !v16 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
    }
    v16[1] = 0LL;
    *v16 = &CRectanglesShape::`vftable';
    v16[4] = v16 + 7;
    v16[2] = v16 + 5;
    v16[3] = v16 + 5;
    v16[7] = 0LL;
    v26 = (detail::liberal_expansion_policy *)v16[3];
    v27 = (v26 - (detail::liberal_expansion_policy *)(v16 + 5)) >> 4;
    if ( v27 )
    {
      v26 = (detail::liberal_expansion_policy *)((char *)v26 - 16 * v27);
      v16[3] = v26;
    }
    v28 = v16[4];
    v29 = v16[2];
    *(_QWORD *)&v66 = __PAIR64__(LODWORD(v11), LODWORD(v10));
    v30 = ((__int64)v26 - v29) >> 4;
    *((_QWORD *)&v66 + 1) = __PAIR64__(LODWORD(v13), LODWORD(v12));
    if ( !((v28 - (__int64)v26) >> 4) )
    {
      if ( v30 + 1 < v30 )
      {
        std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
        goto LABEL_69;
      }
      v49 = detail::liberal_expansion_policy::expand(v26, (v28 - v29) >> 4, v30 + 1);
      v50 = operator new[](saturated_mul(v49, 0x10uLL));
      v51 = v16[3];
      v52 = (const void *)v16[2];
      *(_QWORD *)&v60 = v50;
      v53 = v50;
      *((_QWORD *)&v60 + 1) = v30;
      v61 = 0LL;
      *(_OWORD *)&v62[1] = v60;
      v63 = 0LL;
      std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
        (__int64)&v60,
        v52,
        v51,
        &v62[1]);
      v54 = (_QWORD *)v16[2];
      v55 = 0LL;
      v16[2] = v53;
      if ( v54 != v16 + 5 )
      {
        v55 = v54;
      }
      operator delete(v55);
      v29 = v16[2];
      v26 = (detail::liberal_expansion_policy *)(v29 + 16 * v30);
      v16[3] = v26;
      v16[4] = v29 + 16 * v49;
    }
    v61 = 0LL;
    v31 = ((__int64)v26 - v29) >> 4;
    *((_QWORD *)&v60 + 1) = 1LL;
    v32 = v31 - v30;
    v63 = 0LL;
    *(_QWORD *)&v60 = v29 + 16 * v31;
    if ( (_QWORD)v60 )
    {
      v63 = 1LL;
      v38 = (((__int64)v26 - v29) >> 4) - v30;
      if ( v32 > 1 )
      {
        v38 = 1LL;
      }
      v39 = 16 * v38;
      v40 = (detail::liberal_expansion_policy *)((char *)v26 - v39);
      v61 = 1LL;
      if ( v26 == (detail::liberal_expansion_policy *)((char *)v26 - v39) )
      {
LABEL_54:
        if ( v32 > 1 )
        {
          if ( v31 && (!v29 || v31 < 0) )
          {
            goto LABEL_37;
          }
          if ( (__int64)(16 * v31 - 16 * v30 - 16) >> 4 > 0 )
          {
            if ( v31 < (unsigned __int64)((__int64)(16 * v31 - 16 * v30 - 16) >> 4) )
            {
              goto LABEL_37;
            }
          }
          else if ( (__int64)(16 * v31 - 16 * v30 - 16) >> 4 < 0 )
          {
            goto LABEL_37;
          }
          memmove_0(
            (void *)(v29 + 16 * v31 - (16 * v31 - 16 * v30 - 16)),
            (const void *)(v29 + 16 * v30),
            16 * v31 - 16 * v30 - 16);
        }
        v16[3] += 16LL;
        *(_OWORD *)(v29 + 16 * v30) = v66;
        goto LABEL_13;
      }
      v57 = *((_QWORD *)&v60 + 1);
      v58 = (_OWORD *)(v60 + 16);
      v59 = v61;
      while ( 1 )
      {
        v26 = (detail::liberal_expansion_policy *)((char *)v26 - 16);
        if ( !v59 )
        {
          break;
        }
        --v59;
        --v58;
        if ( v59 >= v57 )
        {
          break;
        }
        *v58 = *(_OWORD *)v26;
        if ( v26 == v40 )
        {
          goto LABEL_54;
        }
      }
    }
LABEL_37:
    _invalid_parameter_noinfo_noreturn();
  }
  v33 = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !v33 )
  {
    v47 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v47 || (v48 = CThreadContext::CThreadContext(v47), (v33 = v48) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v48);
  }
  v34 = v33[17];
  v16 = 0LL;
  if ( v34 )
  {
    v16 = (_QWORD *)*((_QWORD *)v33 + 9);
    *((_QWORD *)v33 + 9) = *v16;
    v33[17] = v34 - 1;
  }
  if ( !v16 )
  {
    v35 = GetProcessHeap();
    v16 = HeapAlloc(v35, 0, 0x18uLL);
    if ( !v16 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
  }
  v16[1] = 0LL;
  *v16 = &CRoundedRectangleShape::`vftable';
  v36 = (volatile signed __int32 *)CRoundedRectangleShape::SharedData::Create((const struct CRoundedRectangleGeometryData *)v5);
  v16[2] = v36;
  if ( v36 )
  {
    if ( **(__int64 (__fastcall ***)(CMILRefCountImpl *))v36 == CMILRefCountImpl::AddReference )
    {
      v37 = _InterlockedExchangeAdd(v36, 1u);
      if ( (v37 + 1 < 0) ^ __OFADD__(1, v37) | (v37 == -1) )
      {
        wil::details::in1diag3::Log_Hr(
          (wil::details::in1diag3 *)retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
    }
    else
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v36)(v36);
    }
  }
LABEL_13:
  if ( *((_BYTE *)a3 + 8) )
  {
    v18 = *a3;
    if ( *a3 )
    {
      v19 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v18;
      if ( v19 == CRectanglesShape::`scalar deleting destructor' )
      {
        CRectanglesShape::~CRectanglesShape(*a3);
        CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v18);
      }
      else if ( v19 == CRoundedRectangleShape::`vector deleting destructor' )
      {
        CRoundedRectangleShape::~CRoundedRectangleShape(*a3);
        CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v18);
      }
      else
      {
        v56 = *a3;
        if ( v19 == CPolygonShape::`scalar deleting destructor' )
        {
          CPolygonShape::`scalar deleting destructor'(v56, 1);
        }
        else
        {
          v19(v56, 1);
        }
      }
    }
  }
  *a3 = (CRectanglesShape *)v16;
  *((_BYTE *)a3 + 8) = 1;
  return 0LL;
}
