/*
 * XREFs of ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisualTreeIterator::WalkSubtree<CDrawingContext>(
        __int64 a1,
        _BYTE *a2,
        unsigned __int64 *a3,
        CDrawingContext *a4,
        int a5)
{
  DWORD v5; // esi
  _BYTE *v8; // r14
  _QWORD *Value; // rdi
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 i; // rdx
  __int64 *v14; // rcx
  int v15; // eax
  DWORD v16; // edi
  unsigned __int64 **v17; // r12
  _BYTE *v18; // rdi
  void **v19; // rsi
  char v20; // al
  int **v21; // r8
  _BYTE *v22; // r9
  unsigned int **v23; // rdx
  signed __int32 v24; // eax
  unsigned __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rsi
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
  void (__fastcall *v52)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *); // rax
  __int64 *v53; // rcx
  bool v54; // zf
  bool v55; // al
  signed __int32 v56; // eax
  _BYTE *v57; // rdi
  int v58; // r8d
  int v59; // edx
  __int64 v60; // rcx
  __int64 v61; // rdi
  __int64 v62; // r9
  unsigned __int64 v63; // rax
  __int64 v64; // rdx
  unsigned __int64 v65; // r8
  int v66; // r8d
  __int64 v67; // rax
  int v68; // edx
  __int64 v69; // rcx
  __m128i v70; // xmm1
  DWORD v71; // r12d
  _QWORD *v72; // rbp
  __int64 v73; // rdi
  unsigned __int64 *v74; // r15
  unsigned __int64 v75; // r14
  unsigned __int64 v76; // r9
  __int64 v77; // rcx
  void *v78; // rdi
  DWORD v79; // edi
  int v80; // eax
  HANDLE v82; // rax
  unsigned __int64 v83; // r14
  __int64 v84; // r9
  __int64 v85; // rdx
  __int64 v86; // r15
  HANDLE ProcessHeap; // rax
  CTreeData *v88; // rcx
  HANDLE v89; // rax
  LPVOID v90; // rbp
  __int64 v91; // rdx
  unsigned int v92; // ebp
  __int64 v93; // rdx
  unsigned __int64 v94; // rdi
  unsigned int v95; // r15d
  HANDLE v96; // rax
  CThreadContext *v97; // rax
  CThreadContext *v98; // rax
  HANDLE v99; // rax
  void *v100; // rax
  void *v101; // r14
  CThreadContext *v102; // rax
  CThreadContext *v103; // rax
  void *v104; // rsi
  HANDLE v105; // rax
  __int128 v106; // [rsp+38h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  bool v108; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v109; // [rsp+A8h] [rbp+10h]
  unsigned __int64 *v110; // [rsp+B0h] [rbp+18h]

  v110 = a3;
  v109 = a2;
  v5 = 0;
  *(_DWORD *)(a1 + 64) = a5;
  v8 = a2;
  if ( a3 )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v102 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v102 || (v103 = CThreadContext::CThreadContext(v102), (Value = v103) == 0LL) )
      {
        v16 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        v84 = 2147942414LL;
        v85 = 76LL;
        goto LABEL_126;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v103);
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
    for ( i = 0LL; ; i = v91 + 1 )
    {
      v14 = Value + 4;
      if ( i >= v12 )
      {
        break;
      }
      if ( a3 == __A__CPtrArray___CBX__QEBAPEBX_K_Z(v14, i) )
      {
        v16 = -2147467260;
        v85 = 85LL;
        v84 = 2147500036LL;
        goto LABEL_126;
      }
    }
    v15 = CPtrArrayBase::InsertAt((CPtrArrayBase *)v14, (unsigned __int64)a3, v12);
    v16 = v15;
    if ( v15 < 0 )
    {
      v84 = (unsigned int)v15;
      v85 = 89LL;
LABEL_126:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v85,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v84);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x3Eu, 0LL);
      v5 = v16;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xD6u, 0LL);
      return v5;
    }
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
      goto LABEL_59;
    }
    v19 = *(void ***)(a1 + 56);
    LOBYTE(a5) = 0;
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
          goto LABEL_132;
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
LABEL_132:
          ProcessHeap = GetProcessHeap();
          v88 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
          if ( !v88 )
          {
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          CTreeData::CTreeData(v88);
          v51 = &CVisualTreeData::`vftable';
          v49[48] = 0LL;
          *v49 = &CVisualTreeData::`vftable';
        }
        v52 = (void (__fastcall *)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *))v51[1];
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
    v24 = CDrawingContext::PreSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), (bool *)&a5);
    v5 = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !(_BYTE)a5 )
    {
      goto LABEL_59;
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
      v5 = 1;
LABEL_59:
      v53 = (__int64 *)(a1 + 16);
LABEL_60:
      v54 = (v18[106] & 0x40) == 0;
      v55 = 1;
      v108 = 1;
      if ( !v54 || v18 == v8 )
      {
        v56 = CDrawingContext::PostSubgraph((__m128 *)a4, *(const struct CVisualTree **)(a1 + 56), &v108);
        v53 = (__int64 *)(a1 + 16);
        v5 = v56;
        if ( v56 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x11Cu, 0LL);
          goto LABEL_120;
        }
        v55 = v108;
      }
      if ( v55 )
      {
        v57 = (_BYTE *)*v53;
        if ( !*v53 )
        {
          goto LABEL_84;
        }
        v58 = *(_DWORD *)(a1 + 28);
        if ( v58 != 1 )
        {
          goto LABEL_82;
        }
        v59 = *(_DWORD *)(a1 + 24);
        if ( v59 == -1 )
        {
          goto LABEL_84;
        }
        v60 = *((_QWORD *)v57 + 10);
        if ( (v60 & 2) != 0 )
        {
          v60 = *(_QWORD *)(v60 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          LODWORD(v60) = v60 & 1;
        }
        if ( v59 + 1 < (unsigned int)v60 )
        {
          goto LABEL_70;
        }
LABEL_82:
        if ( !v58 && (v59 = *(_DWORD *)(a1 + 24)) != 0 )
        {
LABEL_70:
          v61 = *((_QWORD *)v57 + 10);
          v62 = (unsigned int)(v59 + 1);
          if ( v58 != 1 )
          {
            v62 = (unsigned int)(v59 - 1);
          }
          v63 = v61 & 1;
          v64 = v61 & 2;
          v18 = (_BYTE *)(v61 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v64 )
          {
            v65 = *(_QWORD *)v18;
          }
          else
          {
            v65 = v63;
          }
          if ( v65 <= (unsigned int)v62 )
          {
            goto LABEL_113;
          }
          if ( v64 )
          {
            v63 = *(_QWORD *)v18;
          }
          if ( (unsigned int)v62 >= v63 )
          {
LABEL_113:
            v18 = 0LL;
          }
          else if ( v63 != 1 )
          {
            v18 = *(_BYTE **)&v18[8 * v62 + 16];
          }
          v5 = 0;
          *v17 = (unsigned __int64 *)v18;
          *(_DWORD *)(a1 + 24) = v62;
          if ( v18 )
          {
            continue;
          }
        }
        else
        {
LABEL_84:
          v5 = 1;
        }
        v53 = (__int64 *)(a1 + 16);
      }
      if ( !*(_DWORD *)(a1 + 4) )
      {
        goto LABEL_90;
      }
      v66 = *(_DWORD *)(a1 + 40);
      v67 = 0LL;
      v68 = 0;
      if ( v66 )
      {
        v69 = (unsigned int)(v66 - 1);
        *(_DWORD *)(a1 + 40) = v69;
        v70 = *(__m128i *)(*(_QWORD *)(a1 + 32) + 16 * v69);
        v53 = (__int64 *)(a1 + 16);
        v67 = v70.m128i_i64[0];
        v68 = _mm_cvtsi128_si32(_mm_srli_si128(v70, 8));
      }
      v18 = (_BYTE *)*v53;
      *v53 = v67;
      --*(_DWORD *)(a1 + 4);
      *v17 = (unsigned __int64 *)v18;
      *(_DWORD *)(a1 + 24) = v68;
      if ( !v18 )
      {
LABEL_90:
        v71 = -2147024882;
        if ( v5 == 1 )
        {
          v5 = 0;
        }
        goto LABEL_92;
      }
      goto LABEL_60;
    }
    v26 = *(unsigned int *)(a1 + 40);
    *(_QWORD *)&v106 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v106 + 1) = *(unsigned int *)(a1 + 24);
    v27 = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)v26 == (_DWORD)v27 )
    {
      v92 = 2 * v27;
      if ( (unsigned __int64)(2 * v27) > 0xFFFFFFFF )
      {
        v93 = 98LL;
        goto LABEL_147;
      }
      if ( v92 <= 0x40 )
      {
        v92 = 64;
      }
      v95 = 16 * v26;
      if ( (unsigned __int64)(16 * v26) > 0xFFFFFFFF )
      {
        v93 = 101LL;
LABEL_147:
        v5 = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v93,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)0x80070216LL);
        v71 = -2147024882;
LABEL_148:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v5);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xFFu, 0LL);
        goto LABEL_92;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v92 <= 0x10 )
      {
        v71 = -2147024882;
        v5 = -2147024809;
        goto LABEL_165;
      }
      v99 = GetProcessHeap();
      v100 = HeapAlloc(v99, 0, 16LL * v92);
      v101 = v100;
      if ( !v100 )
      {
        v71 = -2147024882;
        v5 = -2147024882;
LABEL_165:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v5);
        goto LABEL_148;
      }
      memcpy_0(v100, *(const void **)(a1 + 32), v95);
      operator delete(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v101;
      v8 = v109;
      *(_DWORD *)(a1 + 44) = v92;
    }
    *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 40))++) = v106;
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
      goto LABEL_110;
    }
    if ( v31 )
    {
      v32 = *v33;
    }
    if ( (unsigned int)v29 >= v32 )
    {
LABEL_110:
      v33 = 0LL;
    }
    else if ( v32 != 1 )
    {
      v33 = (unsigned __int64 *)v33[v29 + 2];
    }
    ++*(_DWORD *)(a1 + 4);
    v5 = 0;
    *(_QWORD *)(a1 + 16) = v30;
    *v17 = v33;
    if ( !v33 )
    {
      goto LABEL_59;
    }
    v18 = v33;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF1u, 0LL);
LABEL_120:
  v71 = -2147024882;
LABEL_92:
  if ( v110 )
  {
    v72 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v72 )
    {
LABEL_94:
      v73 = v72[4];
      v74 = (unsigned __int64 *)(v73 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (v73 & 2) != 0 )
      {
        v75 = *v74;
        v76 = *v74 - 1;
      }
      else
      {
        v75 = v73 & 1;
        v76 = v75 - 1;
      }
      if ( v76 < v75 )
      {
        v77 = v75 - v76;
        if ( v75 - v76 > 1 )
        {
          v77 = 1LL;
        }
        if ( v75 == v77 )
        {
          if ( v75 > 1 )
          {
            v78 = (void *)(v73 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( v78 )
            {
              v82 = GetProcessHeap();
              HeapFree(v82, 0, v78);
            }
          }
          v72[4] = 0LL;
        }
        else
        {
          v83 = v75 - v77;
          if ( v83 == 1 )
          {
            v94 = v74[(v77 & (v76 - 1)) + 2];
            operator delete((void *)(v72[4] & 0xFFFFFFFFFFFFFFFCuLL));
            v72[4] = v94 | 1;
          }
          else
          {
            if ( v76 < v83 )
            {
              memmove_0(&v74[v76 + 2], &v74[v76 + 2 + v77], 8 * (v83 - v76));
            }
            *v74 = v83;
          }
        }
      }
    }
    else
    {
      v96 = GetProcessHeap();
      v97 = (CThreadContext *)HeapAlloc(v96, 0, 0x1C0uLL);
      if ( v97 )
      {
        v98 = CThreadContext::CThreadContext(v97);
        v72 = v98;
        if ( v98 )
        {
          TlsSetValue(CThreadContext::s_dwTlsIndex, v98);
          goto LABEL_94;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  v79 = v5;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  v80 = *(_DWORD *)(a1 + 48);
  if ( v80 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v80 + 1;
    return v5;
  }
  v86 = 64LL;
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v86 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v86) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_131:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v5;
  }
  if ( (unsigned int)(3 * v86) > *(_DWORD *)(a1 + 44) )
  {
    goto LABEL_131;
  }
  if ( !(_DWORD)v86 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v86 <= 0x10 )
  {
    v71 = -2147024809;
    goto LABEL_142;
  }
  v89 = GetProcessHeap();
  v90 = HeapAlloc(v89, 0, 16LL * (unsigned int)v86);
  if ( !v90 )
  {
LABEL_142:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x11Eu, 0LL);
    goto LABEL_131;
  }
  v104 = *(void **)(a1 + 32);
  if ( v104 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v104);
  }
  *(_QWORD *)(a1 + 32) = v90;
  v5 = v79;
  *(_DWORD *)(a1 + 44) = v86;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v5;
}
