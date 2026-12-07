/*
 * XREFs of ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisualTreeIterator::WalkSubtree<CHitTestContext>(
        __int64 a1,
        _BYTE *a2,
        unsigned __int64 *a3,
        CHitTestContext *a4,
        bool a5)
{
  _BYTE *v7; // r15
  DWORD v9; // ebp
  _QWORD *Value; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 i; // rdx
  __int64 *v14; // rcx
  int v15; // eax
  DWORD v16; // ebx
  unsigned __int64 **v17; // r12
  _BYTE *v18; // rdi
  void **v19; // rbx
  char v20; // al
  int **v21; // r8
  _BYTE *v22; // r9
  unsigned int **v23; // rdx
  signed __int32 v24; // eax
  unsigned __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rbx
  unsigned __int64 *v30; // r11
  __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 *v33; // rax
  unsigned __int64 v34; // r9
  int *v35; // r9
  __int64 v36; // rax
  _BYTE *v37; // rdx
  __int64 j; // rcx
  _QWORD **v39; // rcx
  _QWORD *v40; // rcx
  _QWORD *k; // rax
  unsigned int *v42; // r8
  unsigned int v43; // r10d
  __int64 v44; // r9
  _BYTE *v45; // r11
  unsigned int v46; // eax
  _BYTE *v47; // rcx
  void ****v48; // rcx
  void ***v49; // rcx
  __int64 v50; // rax
  void **v51; // rax
  void (__fastcall *v52)(CVisualTreeData *, struct CVisualTree *, struct CVisual *); // rax
  DWORD v53; // r12d
  _QWORD *v54; // rdi
  __int64 v55; // rbx
  unsigned __int64 *v56; // r15
  unsigned __int64 v57; // r14
  unsigned __int64 v58; // r9
  __int64 v59; // rcx
  void *v60; // rbx
  DWORD v61; // ebx
  int v62; // eax
  HANDLE v64; // rax
  _BYTE **v65; // rax
  bool v66; // zf
  bool v67; // cl
  int v68; // r9d
  _BYTE *v69; // rcx
  int v70; // r8d
  __int64 v71; // rcx
  __m128i v72; // xmm1
  unsigned __int64 v73; // r14
  __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // r14
  HANDLE v77; // rax
  LPVOID v78; // rdi
  __int64 v79; // rdx
  unsigned __int64 v80; // rbx
  HANDLE ProcessHeap; // rax
  CTreeData *v82; // rcx
  HANDLE v83; // rax
  CThreadContext *v84; // rax
  CThreadContext *v85; // rax
  CThreadContext *v86; // rax
  CThreadContext *v87; // rax
  unsigned int v88; // ebp
  __int64 v89; // rdx
  unsigned int v90; // r15d
  void *v91; // rax
  void *v92; // r14
  void *v93; // rbp
  HANDLE v94; // rax
  _BYTE *v95; // rdi
  int v96; // r8d
  int v97; // edx
  __int64 v98; // rcx
  __int64 v99; // rdi
  __int64 v100; // rcx
  unsigned __int64 v101; // rax
  __int64 v102; // r8
  unsigned __int64 v103; // r9
  __int128 v104; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_DWORD *)(a1 + 64) = 4;
  v7 = a2;
  v9 = 0;
  if ( a3 )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v86 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v86 || (v87 = CThreadContext::CThreadContext(v86), (Value = v87) == 0LL) )
      {
        v16 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        v74 = 2147942414LL;
        v75 = 76LL;
        goto LABEL_99;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v87);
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
    for ( i = 0LL; ; i = v79 + 1 )
    {
      v14 = Value + 4;
      if ( i >= v12 )
      {
        break;
      }
      if ( a3 == __A__CPtrArray___CBX__QEBAPEBX_K_Z(v14, i) )
      {
        v16 = -2147467260;
        v75 = 85LL;
        v74 = 2147500036LL;
        goto LABEL_99;
      }
    }
    v15 = CPtrArrayBase::InsertAt((CPtrArrayBase *)v14, (unsigned __int64)a3, v12);
    v16 = v15;
    if ( v15 < 0 )
    {
      v74 = (unsigned int)v15;
      v75 = 89LL;
LABEL_99:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v75,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v74);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x3Eu, 0LL);
      v9 = v16;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xD6u, 0LL);
      return v9;
    }
  }
  v17 = (unsigned __int64 **)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  v18 = v7;
  *(_QWORD *)(a1 + 8) = v7;
  while ( 1 )
  {
    if ( (v18[106] & 0x40) == 0 && v18 != v7 )
    {
      goto LABEL_80;
    }
    v19 = *(void ***)(a1 + 56);
    a5 = 0;
    if ( v19 )
    {
      v20 = (*((__int64 (__fastcall **)(void **))*v19 + 23))(v19);
      v21 = (int **)(v18 + 232);
      if ( !v20 )
      {
        v35 = *v21;
        if ( **v21 >= 0 )
        {
          v23 = (unsigned int **)(v18 + 232);
        }
        else
        {
          v36 = (unsigned int)v35[1];
          v37 = v35 + 2;
          for ( j = 0LL; (unsigned int)j < (unsigned int)v36; ++v37 )
          {
            if ( *v37 == 1 )
            {
              break;
            }
            j = (unsigned int)(j + 1);
          }
          if ( (unsigned int)j >= (unsigned int)v36 )
          {
            v39 = 0LL;
          }
          else
          {
            v39 = (_QWORD **)((char *)v35 + v36 + 8 * j - (((_BYTE)v36 + 15) & 7) + 15);
          }
          v40 = *v39;
          v23 = (unsigned int **)(v18 + 232);
          if ( v40 )
          {
            for ( k = (_QWORD *)*v40; ; k = (_QWORD *)*k )
            {
              v23 = (unsigned int **)(v18 + 232);
              if ( k == v40 )
              {
                break;
              }
              v22 = k - 44;
              if ( (void **)k[4] == v19 )
              {
                goto LABEL_13;
              }
            }
          }
        }
LABEL_42:
        v42 = *v23;
        v43 = **v23;
        if ( (v43 & 0x10000000) == 0 )
        {
          goto LABEL_117;
        }
        v44 = v42[1];
        v45 = v42 + 2;
        v46 = 0;
        if ( (_DWORD)v44 )
        {
          v47 = v42 + 2;
          do
          {
            if ( *v47 == 4 )
            {
              break;
            }
            ++v46;
            ++v47;
          }
          while ( v46 < (unsigned int)v44 );
        }
        v48 = v46 >= (unsigned int)v44 ? 0LL : (void ****)((char *)v42 + 8LL * v46 - (((_BYTE)v44 + 15) & 7) + v44 + 15);
        v49 = *v48;
        if ( v49 )
        {
          v50 = 0LL;
          for ( *v42 = v43 & 0xEFFFFFFF; (unsigned int)v50 < (unsigned int)v44; ++v45 )
          {
            if ( *v45 == 4 )
            {
              break;
            }
            v50 = (unsigned int)(v50 + 1);
          }
          if ( (unsigned int)v50 < (unsigned int)v44 )
          {
            *((_BYTE *)v42 + v50 + 8) = 0;
          }
          v51 = *v49;
        }
        else
        {
LABEL_117:
          ProcessHeap = GetProcessHeap();
          v82 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
          if ( !v82 )
          {
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          CTreeData::CTreeData(v82);
          v51 = &CVisualTreeData::`vftable';
          v49[48] = 0LL;
          *v49 = &CVisualTreeData::`vftable';
        }
        v52 = (void (__fastcall *)(CVisualTreeData *, struct CVisualTree *, struct CVisual *))v51[1];
        if ( v52 == CVisualTreeData::Initialize )
        {
          v49[48] = v19;
          CTreeData::Initialize((CTreeData *)v49, 0LL, (struct CVisual *)v18);
        }
        else
        {
          v52((CVisualTreeData *)v49, (struct CVisualTree *)v19, (struct CVisual *)v18);
        }
        goto LABEL_14;
      }
      v22 = v18 + 328;
LABEL_13:
      v23 = (unsigned int **)(v18 + 232);
      if ( !v22 )
      {
        goto LABEL_42;
      }
    }
LABEL_14:
    v24 = CHitTestContext::PreSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), &a5);
    v9 = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !a5 )
    {
      goto LABEL_80;
    }
    v25 = (*v17)[10];
    if ( (v25 & 2) != 0 )
    {
      v25 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v25) = v25 & 1;
    }
    if ( !(_DWORD)v25 )
    {
      v9 = 1;
LABEL_80:
      v65 = (_BYTE **)(a1 + 16);
      while ( 2 )
      {
        v66 = (v18[106] & 0x40) == 0;
        v67 = 1;
        a5 = 1;
        if ( !v66 || v18 == v7 )
        {
          v9 = CHitTestContext::PostSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), &a5);
          v65 = (_BYTE **)(a1 + 16);
          if ( (v9 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x11Cu, 0LL);
            goto LABEL_61;
          }
          v67 = a5;
        }
        if ( !v67 )
        {
LABEL_84:
          if ( !*(_DWORD *)(a1 + 4) )
          {
            goto LABEL_88;
          }
          v68 = *(_DWORD *)(a1 + 40);
          v69 = 0LL;
          v70 = 0;
          if ( v68 )
          {
            v71 = (unsigned int)(v68 - 1);
            *(_DWORD *)(a1 + 40) = v71;
            v72 = *(__m128i *)(*(_QWORD *)(a1 + 32) + 16 * v71);
            v65 = (_BYTE **)(a1 + 16);
            v69 = *(_BYTE **)(*(_QWORD *)(a1 + 32) + 16 * v71);
            v70 = _mm_cvtsi128_si32(_mm_srli_si128(v72, 8));
          }
          v18 = *v65;
          *v65 = v69;
          --*(_DWORD *)(a1 + 4);
          *v17 = (unsigned __int64 *)v18;
          *(_DWORD *)(a1 + 24) = v70;
          if ( !v18 )
          {
LABEL_88:
            v53 = -2147024882;
            if ( v9 == 1 )
            {
              v9 = 0;
            }
            goto LABEL_62;
          }
          continue;
        }
        break;
      }
      v95 = *v65;
      if ( !*v65 )
      {
        goto LABEL_175;
      }
      v96 = *(_DWORD *)(a1 + 28);
      if ( v96 != 1 )
      {
        goto LABEL_173;
      }
      v97 = *(_DWORD *)(a1 + 24);
      if ( v97 == -1 )
      {
        goto LABEL_175;
      }
      v98 = *((_QWORD *)v95 + 10);
      if ( (v98 & 2) != 0 )
      {
        v98 = *(_QWORD *)(v98 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v98) = v98 & 1;
      }
      if ( v97 + 1 < (unsigned int)v98 )
      {
        goto LABEL_161;
      }
LABEL_173:
      if ( !v96 && (v97 = *(_DWORD *)(a1 + 24)) != 0 )
      {
LABEL_161:
        v99 = *((_QWORD *)v95 + 10);
        v100 = (unsigned int)(v97 + 1);
        if ( v96 != 1 )
        {
          v100 = (unsigned int)(v97 - 1);
        }
        v101 = v99 & 1;
        v102 = v99 & 2;
        v18 = (_BYTE *)(v99 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( v102 )
        {
          v103 = *(_QWORD *)v18;
        }
        else
        {
          v103 = v101;
        }
        if ( v103 <= (unsigned int)v100 )
        {
          goto LABEL_177;
        }
        if ( v102 )
        {
          v101 = *(_QWORD *)v18;
        }
        if ( (unsigned int)v100 >= v101 )
        {
LABEL_177:
          v18 = 0LL;
        }
        else if ( v101 != 1 )
        {
          v18 = *(_BYTE **)&v18[8 * v100 + 16];
        }
        v9 = 0;
        *v17 = (unsigned __int64 *)v18;
        *(_DWORD *)(a1 + 24) = v100;
        if ( v18 )
        {
          continue;
        }
      }
      else
      {
LABEL_175:
        v9 = 1;
      }
      v65 = (_BYTE **)(a1 + 16);
      goto LABEL_84;
    }
    v26 = *(unsigned int *)(a1 + 40);
    *(_QWORD *)&v104 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v104 + 1) = *(unsigned int *)(a1 + 24);
    v27 = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)v26 == (_DWORD)v27 )
    {
      v88 = 2 * v27;
      if ( (unsigned __int64)(2 * v27) > 0xFFFFFFFF )
      {
        v89 = 98LL;
        goto LABEL_131;
      }
      if ( v88 <= 0x40 )
      {
        v88 = 64;
      }
      v90 = 16 * v26;
      if ( (unsigned __int64)(16 * v26) > 0xFFFFFFFF )
      {
        v89 = 101LL;
LABEL_131:
        v9 = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v89,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)0x80070216LL);
        v53 = -2147024882;
LABEL_132:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v9);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xFFu, 0LL);
        goto LABEL_62;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v88 <= 0x10 )
      {
        v53 = -2147024882;
        v9 = -2147024809;
        goto LABEL_145;
      }
      v91 = MIDL_user_allocate(16LL * v88);
      v92 = v91;
      if ( !v91 )
      {
        v53 = -2147024882;
        v9 = -2147024882;
LABEL_145:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v9);
        goto LABEL_132;
      }
      memcpy_0(v91, *(const void **)(a1 + 32), v90);
      operator delete(*(void **)(a1 + 32));
      v7 = a2;
      *(_QWORD *)(a1 + 32) = v92;
      *(_DWORD *)(a1 + 44) = v88;
    }
    *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 40))++) = v104;
    v28 = *(_DWORD *)(a1 + 52);
    if ( v28 <= *(_DWORD *)(a1 + 40) )
    {
      v28 = *(_DWORD *)(a1 + 40);
    }
    *(_DWORD *)(a1 + 52) = v28;
    if ( *(_DWORD *)(a1 + 28) == 1 )
    {
      v29 = 0LL;
    }
    else
    {
      v29 = (unsigned int)(v25 - 1);
    }
    *(_DWORD *)(a1 + 24) = v29;
    v30 = *v17;
    v31 = (*v17)[10] & 2;
    v32 = (*v17)[10] & 1;
    v33 = (unsigned __int64 *)((*v17)[10] & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v31 )
    {
      v34 = *v33;
    }
    else
    {
      v34 = (*v17)[10] & 1;
    }
    if ( v34 <= (unsigned int)v29 )
    {
      goto LABEL_78;
    }
    if ( v31 )
    {
      v32 = *v33;
    }
    if ( (unsigned int)v29 >= v32 )
    {
LABEL_78:
      v33 = 0LL;
    }
    else if ( v32 != 1 )
    {
      v33 = (unsigned __int64 *)v33[v29 + 2];
    }
    ++*(_DWORD *)(a1 + 4);
    v9 = 0;
    *(_QWORD *)(a1 + 16) = v30;
    *v17 = v33;
    if ( !v33 )
    {
      goto LABEL_80;
    }
    v18 = v33;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF1u, 0LL);
LABEL_61:
  v53 = -2147024882;
LABEL_62:
  if ( a3 )
  {
    v54 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v54 )
    {
LABEL_64:
      v55 = v54[4];
      v56 = (unsigned __int64 *)(v55 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (v55 & 2) != 0 )
      {
        v57 = *v56;
        v58 = *v56 - 1;
      }
      else
      {
        v57 = v55 & 1;
        v58 = v57 - 1;
      }
      if ( v58 < v57 )
      {
        v59 = v57 - v58;
        if ( v57 - v58 > 1 )
        {
          v59 = 1LL;
        }
        if ( v57 == v59 )
        {
          if ( v57 > 1 )
          {
            v60 = (void *)(v55 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( v60 )
            {
              v64 = GetProcessHeap();
              HeapFree(v64, 0, v60);
            }
          }
          v54[4] = 0LL;
        }
        else
        {
          v73 = v57 - v59;
          if ( v73 == 1 )
          {
            v80 = v56[(v59 & (v58 - 1)) + 2];
            operator delete((void *)(v54[4] & 0xFFFFFFFFFFFFFFFCuLL));
            v54[4] = v80 | 1;
          }
          else
          {
            if ( v58 < v73 )
            {
              memmove_0(&v56[v58 + 2], &v56[v58 + 2 + v59], 8 * (v73 - v58));
            }
            *v56 = v73;
          }
        }
      }
    }
    else
    {
      v83 = GetProcessHeap();
      v84 = (CThreadContext *)HeapAlloc(v83, 0, 0x1C0uLL);
      if ( v84 )
      {
        v85 = CThreadContext::CThreadContext(v84);
        v54 = v85;
        if ( v85 )
        {
          TlsSetValue(CThreadContext::s_dwTlsIndex, v85);
          goto LABEL_64;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  v61 = v9;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  v62 = *(_DWORD *)(a1 + 48);
  if ( v62 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v62 + 1;
    return v9;
  }
  v76 = 64LL;
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v76 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v76) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_104:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v9;
  }
  if ( (unsigned int)(3 * v76) > *(_DWORD *)(a1 + 44) )
  {
    goto LABEL_104;
  }
  if ( !(_DWORD)v76 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v76 <= 0x10 )
  {
    v53 = -2147024809;
    goto LABEL_113;
  }
  v77 = GetProcessHeap();
  v78 = HeapAlloc(v77, 0, 16LL * (unsigned int)v76);
  if ( !v78 )
  {
LABEL_113:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x11Eu, 0LL);
    goto LABEL_104;
  }
  v93 = *(void **)(a1 + 32);
  if ( v93 )
  {
    v94 = GetProcessHeap();
    HeapFree(v94, 0, v93);
  }
  *(_QWORD *)(a1 + 32) = v78;
  v9 = v61;
  *(_DWORD *)(a1 + 44) = v76;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v9;
}
