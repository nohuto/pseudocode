/*
 * XREFs of ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisualTreeIterator::WalkSubtree<COcclusionContext>(
        __int64 a1,
        _BYTE *a2,
        unsigned __int64 *a3,
        COcclusionContext *a4,
        bool a5)
{
  DWORD v5; // ebx
  _BYTE *v8; // r14
  _QWORD *Value; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 i; // rdx
  __int64 *v14; // rcx
  int v15; // eax
  DWORD v16; // edi
  unsigned __int64 **v17; // r13
  _BYTE *v18; // rdi
  void **v19; // rbx
  char v20; // al
  int **v21; // r8
  _BYTE *v22; // r9
  unsigned int **v23; // rdx
  signed __int32 v24; // eax
  _BYTE **v25; // rcx
  bool v26; // zf
  bool v27; // al
  signed __int32 v28; // eax
  int v29; // r8d
  _BYTE *v30; // rax
  int v31; // edx
  __int64 v32; // rcx
  __m128i v33; // xmm1
  DWORD v34; // r12d
  _QWORD *v35; // rbp
  __int64 v36; // rdi
  unsigned __int64 *v37; // r15
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // r9
  __int64 v40; // rcx
  void *v41; // rdi
  DWORD v42; // edi
  int v43; // eax
  int *v45; // r9
  __int64 v46; // rax
  _BYTE *v47; // rdx
  __int64 j; // rcx
  _QWORD **v49; // rcx
  _QWORD *v50; // rcx
  _QWORD *k; // rax
  unsigned int *v52; // r8
  unsigned int v53; // r10d
  __int64 v54; // r9
  _BYTE *v55; // r11
  unsigned int v56; // eax
  _BYTE *v57; // rcx
  void ****v58; // rcx
  void ***v59; // rcx
  __int64 v60; // rax
  void **v61; // rax
  void (__fastcall *v62)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *); // rax
  unsigned __int64 v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rax
  unsigned int v66; // eax
  __int64 v67; // rbx
  unsigned __int64 *v68; // r11
  __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  unsigned __int64 *v71; // rax
  unsigned __int64 v72; // r9
  HANDLE v73; // rax
  HANDLE ProcessHeap; // rax
  CTreeData *v75; // rcx
  unsigned __int64 v76; // r14
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // r15
  unsigned int v80; // ebp
  __int64 v81; // rdx
  HANDLE v82; // rax
  LPVOID v83; // rbx
  __int64 v84; // rdx
  unsigned int v85; // r15d
  HANDLE v86; // rax
  void *v87; // rax
  void *v88; // r14
  unsigned __int64 v89; // rdi
  CThreadContext *v90; // rax
  CThreadContext *v91; // rax
  CThreadContext *v92; // rax
  CThreadContext *v93; // rax
  void *v94; // rbp
  HANDLE v95; // rax
  _BYTE *v96; // rdi
  int v97; // ecx
  int v98; // r8d
  __int64 v99; // rdx
  __int64 v100; // rdi
  unsigned int v101; // eax
  __int64 v102; // r8
  unsigned __int64 v103; // rax
  __int64 v104; // rcx
  unsigned __int64 v105; // r9
  __int128 v106; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = 0;
  *(_DWORD *)(a1 + 64) = 2;
  v8 = a2;
  if ( a3 )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v92 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v92 || (v93 = CThreadContext::CThreadContext(v92), (Value = v93) == 0LL) )
      {
        v16 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        v77 = 2147942414LL;
        v78 = 76LL;
        goto LABEL_108;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v93);
    }
    v11 = Value[4];
    if ( (v11 & 2) != 0 )
    {
      v12 = *(_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v12 = Value[4] & 1LL;
    }
    for ( i = 0LL; ; i = v84 + 1 )
    {
      v14 = Value + 4;
      if ( i >= v12 )
      {
        break;
      }
      if ( a3 == __A__CPtrArray___CBX__QEBAPEBX_K_Z(v14, i) )
      {
        v16 = -2147467260;
        v78 = 85LL;
        v77 = 2147500036LL;
        goto LABEL_108;
      }
    }
    v15 = CPtrArrayBase::InsertAt((CPtrArrayBase *)v14, (unsigned __int64)a3, v12);
    v16 = v15;
    if ( v15 < 0 )
    {
      v77 = (unsigned int)v15;
      v78 = 89LL;
LABEL_108:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v78,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v77);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x3Eu, 0LL);
      v5 = v16;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xD6u, 0LL);
      return v5;
    }
    v5 = 0;
  }
  v17 = (unsigned __int64 **)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = v8;
  v18 = v8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  while ( 1 )
  {
    if ( (v18[106] & 0x40) == 0 && v18 != v8 )
    {
      goto LABEL_17;
    }
    v19 = *(void ***)(a1 + 56);
    a5 = 0;
    if ( v19 )
    {
      v20 = (*((__int64 (__fastcall **)(void **))*v19 + 23))(v19);
      v21 = (int **)(v18 + 232);
      if ( !v20 )
      {
        v45 = *v21;
        if ( **v21 >= 0 )
        {
          v23 = (unsigned int **)(v18 + 232);
        }
        else
        {
          v46 = (unsigned int)v45[1];
          v47 = v45 + 2;
          for ( j = 0LL; (unsigned int)j < (unsigned int)v46; ++v47 )
          {
            if ( *v47 == 1 )
            {
              break;
            }
            j = (unsigned int)(j + 1);
          }
          if ( (unsigned int)j >= (unsigned int)v46 )
          {
            v49 = 0LL;
          }
          else
          {
            v49 = (_QWORD **)((char *)v45 + v46 + 8 * j - (((_BYTE)v46 + 15) & 7) + 15);
          }
          v50 = *v49;
          v23 = (unsigned int **)(v18 + 232);
          if ( v50 )
          {
            for ( k = (_QWORD *)*v50; ; k = (_QWORD *)*k )
            {
              v23 = (unsigned int **)(v18 + 232);
              if ( k == v50 )
              {
                break;
              }
              v22 = k - 44;
              if ( (void **)k[4] == v19 )
              {
                goto LABEL_14;
              }
            }
          }
        }
LABEL_51:
        v52 = *v23;
        v53 = **v23;
        if ( (v53 & 0x10000000) == 0 )
        {
          goto LABEL_98;
        }
        v54 = v52[1];
        v55 = v52 + 2;
        v56 = 0;
        if ( (_DWORD)v54 )
        {
          v57 = v52 + 2;
          do
          {
            if ( *v57 == 4 )
            {
              break;
            }
            ++v56;
            ++v57;
          }
          while ( v56 < (unsigned int)v54 );
        }
        v58 = v56 >= (unsigned int)v54 ? 0LL : (void ****)((char *)v52 + 8LL * v56 - (((_BYTE)v54 + 15) & 7) + v54 + 15);
        v59 = *v58;
        if ( v59 )
        {
          v60 = 0LL;
          for ( *v52 = v53 & 0xEFFFFFFF; (unsigned int)v60 < (unsigned int)v54; ++v55 )
          {
            if ( *v55 == 4 )
            {
              break;
            }
            v60 = (unsigned int)(v60 + 1);
          }
          if ( (unsigned int)v60 < (unsigned int)v54 )
          {
            *((_BYTE *)v52 + v60 + 8) = 0;
          }
          v61 = *v59;
        }
        else
        {
LABEL_98:
          ProcessHeap = GetProcessHeap();
          v75 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
          if ( !v75 )
          {
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          CTreeData::CTreeData(v75);
          v61 = &CVisualTreeData::`vftable';
          v59[48] = 0LL;
          *v59 = &CVisualTreeData::`vftable';
        }
        v62 = (void (__fastcall *)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *))v61[1];
        if ( v62 == CVisualTreeData::Initialize )
        {
          v59[48] = v19;
          CTreeData::Initialize((CTreeData *)v59, 0LL, (struct CVisual *)v18);
        }
        else
        {
          v62((CVisualTreeData *)v59, (struct CVisualTree *)v19, (struct CVisual *)v18);
        }
        goto LABEL_15;
      }
      v22 = v18 + 328;
LABEL_14:
      v23 = (unsigned int **)(v18 + 232);
      if ( !v22 )
      {
        goto LABEL_51;
      }
    }
LABEL_15:
    v24 = COcclusionContext::PreSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), &a5);
    v5 = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !a5 )
    {
      goto LABEL_17;
    }
    v63 = (*v17)[10];
    if ( (v63 & 2) != 0 )
    {
      v63 = *(_QWORD *)(v63 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v63) = v63 & 1;
    }
    if ( !(_DWORD)v63 )
    {
      v5 = 1;
LABEL_17:
      v25 = (_BYTE **)(a1 + 16);
      while ( 2 )
      {
        v26 = (v18[106] & 0x40) == 0;
        v27 = 1;
        a5 = 1;
        if ( !v26 || v18 == v8 )
        {
          v28 = COcclusionContext::PostSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), &a5);
          v25 = (_BYTE **)(a1 + 16);
          v5 = v28;
          if ( v28 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x11Cu, 0LL);
            goto LABEL_97;
          }
          v27 = a5;
        }
        if ( !v27 )
        {
LABEL_22:
          if ( !*(_DWORD *)(a1 + 4) )
          {
            goto LABEL_26;
          }
          v29 = *(_DWORD *)(a1 + 40);
          v30 = 0LL;
          v31 = 0;
          if ( v29 )
          {
            v32 = (unsigned int)(v29 - 1);
            *(_DWORD *)(a1 + 40) = v32;
            v33 = *(__m128i *)(*(_QWORD *)(a1 + 32) + 16 * v32);
            v25 = (_BYTE **)(a1 + 16);
            v30 = (_BYTE *)v33.m128i_i64[0];
            v31 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          }
          v18 = *v25;
          *v25 = v30;
          --*(_DWORD *)(a1 + 4);
          *v17 = (unsigned __int64 *)v18;
          *(_DWORD *)(a1 + 24) = v31;
          if ( !v18 )
          {
LABEL_26:
            v34 = -2147024882;
            if ( v5 == 1 )
            {
              v5 = 0;
            }
            goto LABEL_28;
          }
          continue;
        }
        break;
      }
      v96 = *v25;
      if ( !*v25 )
      {
        goto LABEL_178;
      }
      v97 = *(_DWORD *)(a1 + 28);
      if ( v97 != 1 )
      {
        goto LABEL_176;
      }
      v98 = *(_DWORD *)(a1 + 24);
      if ( v98 == -1 )
      {
        goto LABEL_178;
      }
      v99 = *((_QWORD *)v96 + 10);
      if ( (v99 & 2) != 0 )
      {
        v99 = *(_QWORD *)(v99 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v99) = v99 & 1;
      }
      if ( v98 + 1 < (unsigned int)v99 )
      {
        goto LABEL_164;
      }
LABEL_176:
      if ( !v97 && (v98 = *(_DWORD *)(a1 + 24)) != 0 )
      {
LABEL_164:
        v100 = *((_QWORD *)v96 + 10);
        v101 = v98 - 1;
        v102 = (unsigned int)(v98 + 1);
        if ( v97 != 1 )
        {
          v102 = v101;
        }
        v103 = v100 & 1;
        v104 = v100 & 2;
        v18 = (_BYTE *)(v100 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( v104 )
        {
          v105 = *(_QWORD *)v18;
        }
        else
        {
          v105 = v103;
        }
        if ( v105 <= (unsigned int)v102 )
        {
          goto LABEL_180;
        }
        if ( v104 )
        {
          v103 = *(_QWORD *)v18;
        }
        if ( (unsigned int)v102 >= v103 )
        {
LABEL_180:
          v18 = 0LL;
        }
        else if ( v103 != 1 )
        {
          v18 = *(_BYTE **)&v18[8 * v102 + 16];
        }
        v5 = 0;
        *v17 = (unsigned __int64 *)v18;
        *(_DWORD *)(a1 + 24) = v102;
        if ( v18 )
        {
          continue;
        }
      }
      else
      {
LABEL_178:
        v5 = 1;
      }
      v25 = (_BYTE **)(a1 + 16);
      goto LABEL_22;
    }
    v64 = *(unsigned int *)(a1 + 40);
    *(_QWORD *)&v106 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v106 + 1) = *(unsigned int *)(a1 + 24);
    v65 = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)v64 == (_DWORD)v65 )
    {
      v80 = 2 * v65;
      if ( (unsigned __int64)(2 * v65) > 0xFFFFFFFF )
      {
        v81 = 98LL;
        goto LABEL_119;
      }
      if ( v80 <= 0x40 )
      {
        v80 = 64;
      }
      v85 = 16 * v64;
      if ( (unsigned __int64)(16 * v64) > 0xFFFFFFFF )
      {
        v81 = 101LL;
LABEL_119:
        v5 = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v81,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)0x80070216LL);
        v34 = -2147024882;
LABEL_120:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v5);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xFFu, 0LL);
        goto LABEL_28;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v80 <= 0x10 )
      {
        v34 = -2147024882;
        v5 = -2147024809;
        goto LABEL_138;
      }
      v86 = GetProcessHeap();
      v87 = HeapAlloc(v86, 0, 16LL * v80);
      v88 = v87;
      if ( !v87 )
      {
        v34 = -2147024882;
        v5 = -2147024882;
LABEL_138:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v5);
        goto LABEL_120;
      }
      memcpy_0(v87, *(const void **)(a1 + 32), v85);
      operator delete(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v88;
      v8 = a2;
      *(_DWORD *)(a1 + 44) = v80;
    }
    *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 40))++) = v106;
    v66 = *(_DWORD *)(a1 + 52);
    if ( v66 <= *(_DWORD *)(a1 + 40) )
    {
      v66 = *(_DWORD *)(a1 + 40);
    }
    *(_DWORD *)(a1 + 52) = v66;
    if ( *(_DWORD *)(a1 + 28) == 1 )
    {
      v67 = 0LL;
    }
    else
    {
      v67 = (unsigned int)(v63 - 1);
    }
    *(_DWORD *)(a1 + 24) = v67;
    v68 = *v17;
    v69 = (*v17)[10] & 2;
    v70 = (*v17)[10] & 1;
    v71 = (unsigned __int64 *)((*v17)[10] & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v69 )
    {
      v72 = *v71;
    }
    else
    {
      v72 = (*v17)[10] & 1;
    }
    if ( v72 <= (unsigned int)v67 )
    {
      goto LABEL_88;
    }
    if ( v69 )
    {
      v70 = *v71;
    }
    if ( (unsigned int)v67 >= v70 )
    {
LABEL_88:
      v71 = 0LL;
    }
    else if ( v70 != 1 )
    {
      v71 = (unsigned __int64 *)v71[v67 + 2];
    }
    ++*(_DWORD *)(a1 + 4);
    v5 = 0;
    *(_QWORD *)(a1 + 16) = v68;
    *v17 = v71;
    if ( !v71 )
    {
      goto LABEL_17;
    }
    v18 = v71;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF1u, 0LL);
LABEL_97:
  v34 = -2147024882;
LABEL_28:
  if ( a3 )
  {
    v35 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v35 )
    {
LABEL_30:
      v36 = v35[4];
      v37 = (unsigned __int64 *)(v36 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (v36 & 2) != 0 )
      {
        v38 = *v37;
        v39 = *v37 - 1;
      }
      else
      {
        v38 = v36 & 1;
        v39 = v38 - 1;
      }
      if ( v39 < v38 )
      {
        v40 = v38 - v39;
        if ( v38 - v39 > 1 )
        {
          v40 = 1LL;
        }
        if ( v38 == v40 )
        {
          if ( v38 > 1 )
          {
            v41 = (void *)(v36 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( v41 )
            {
              v73 = GetProcessHeap();
              HeapFree(v73, 0, v41);
            }
          }
          v35[4] = 0LL;
        }
        else
        {
          v76 = v38 - v40;
          if ( v76 == 1 )
          {
            v89 = v37[(v40 & (v39 - 1)) + 2];
            operator delete((void *)(v35[4] & 0xFFFFFFFFFFFFFFFCuLL));
            v35[4] = v89 | 1;
          }
          else
          {
            if ( v39 < v76 )
            {
              memmove_0(&v37[v39 + 2], &v37[v39 + 2 + v40], 8 * (v76 - v39));
            }
            *v37 = v76;
          }
        }
      }
    }
    else
    {
      v90 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( v90 )
      {
        v91 = CThreadContext::CThreadContext(v90);
        v35 = v91;
        if ( v91 )
        {
          TlsSetValue(CThreadContext::s_dwTlsIndex, v91);
          goto LABEL_30;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  v42 = v5;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  v43 = *(_DWORD *)(a1 + 48);
  if ( v43 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v43 + 1;
    return v5;
  }
  v79 = 64LL;
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v79 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v79) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_113:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v5;
  }
  if ( (unsigned int)(3 * v79) > *(_DWORD *)(a1 + 44) )
  {
    goto LABEL_113;
  }
  if ( !(_DWORD)v79 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v79 <= 0x10 )
  {
    v34 = -2147024809;
    goto LABEL_127;
  }
  v82 = GetProcessHeap();
  v83 = HeapAlloc(v82, 0, 16LL * (unsigned int)v79);
  if ( !v83 )
  {
    v5 = v42;
LABEL_127:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x11Eu, 0LL);
    goto LABEL_113;
  }
  v94 = *(void **)(a1 + 32);
  if ( v94 )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, v94);
  }
  *(_QWORD *)(a1 + 32) = v83;
  v5 = v42;
  *(_DWORD *)(a1 + 44) = v79;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v5;
}
