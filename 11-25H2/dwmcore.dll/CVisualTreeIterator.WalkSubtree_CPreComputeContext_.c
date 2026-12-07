/*
 * XREFs of ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0CTreeData@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ?GotoSibling@?$CGraphWalker@VCVisual@@@@QEAAJPEAPEAVCVisual@@@Z
 *     ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisualTreeIterator::WalkSubtree<CPreComputeContext>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        CPreComputeContext *a4,
        bool a5)
{
  unsigned __int64 *v6; // r12
  unsigned __int64 *v7; // rbp
  DWORD v9; // r14d
  _QWORD *Value; // rdi
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 i; // rdx
  __int64 *v14; // rcx
  int v15; // eax
  DWORD v16; // edi
  __int64 v17; // r15
  unsigned __int64 *v18; // rsi
  void **v19; // rdi
  char v20; // al
  int **v21; // r8
  unsigned __int64 *v22; // rax
  unsigned int **v23; // rdx
  signed __int32 v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // r11
  unsigned __int64 v31; // rcx
  __int64 *v32; // rax
  unsigned __int64 v33; // r9
  int *v34; // r9
  __int64 v35; // rax
  _BYTE *v36; // rdx
  __int64 j; // rcx
  _QWORD **v38; // r9
  _QWORD *v39; // r9
  _QWORD *k; // rcx
  unsigned int *v41; // r8
  unsigned int v42; // r10d
  __int64 v43; // r9
  _BYTE *v44; // r11
  unsigned int v45; // eax
  _BYTE *v46; // rcx
  void ****v47; // rcx
  void ***v48; // rcx
  __int64 v49; // rax
  void **v50; // rax
  void (__fastcall *v51)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *); // rax
  DWORD v52; // r12d
  _QWORD *v53; // rbp
  unsigned __int64 v54; // rdi
  unsigned __int64 *v55; // rsi
  unsigned __int64 v56; // r9
  __int64 v57; // rcx
  int v58; // eax
  HANDLE v60; // rax
  bool v61; // al
  int v62; // r8d
  __int64 v63; // rax
  int v64; // ecx
  __int64 v65; // rax
  unsigned __int64 v66; // rdi
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // r15
  HANDLE v70; // rax
  LPVOID v71; // rsi
  __int64 v72; // rdx
  HANDLE ProcessHeap; // rax
  CTreeData *v74; // rcx
  signed __int32 v75; // eax
  unsigned __int64 v76; // rdi
  HANDLE v77; // rax
  CThreadContext *v78; // rax
  CThreadContext *v79; // rax
  unsigned int v80; // ebp
  __int64 v81; // rdx
  CThreadContext *v82; // rax
  CThreadContext *v83; // rax
  unsigned int v84; // r14d
  HANDLE v85; // rax
  void *v86; // rax
  void *v87; // r12
  void *v88; // rbp
  HANDLE v89; // rax
  signed __int32 v90; // eax
  unsigned __int64 *v91; // [rsp+38h] [rbp-60h] BYREF
  __int128 v92; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  bool v94; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v95; // [rsp+A8h] [rbp+10h]
  unsigned __int64 *v96; // [rsp+B0h] [rbp+18h]

  v96 = a3;
  v95 = a2;
  *(_DWORD *)(a1 + 64) = 1;
  v6 = a3;
  v7 = (unsigned __int64 *)a2;
  v9 = 0;
  if ( a3 )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v82 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v82 || (v83 = CThreadContext::CThreadContext(v82), (Value = v83) == 0LL) )
      {
        v16 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        v67 = 2147942414LL;
        v68 = 76LL;
        goto LABEL_98;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v83);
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
    for ( i = 0LL; ; i = v72 + 1 )
    {
      v14 = Value + 4;
      if ( i >= v12 )
      {
        break;
      }
      if ( v6 == __A__CPtrArray___CBX__QEBAPEBX_K_Z(v14, i) )
      {
        v16 = -2147467260;
        v68 = 85LL;
        v67 = 2147500036LL;
        goto LABEL_98;
      }
    }
    v15 = CPtrArrayBase::InsertAt((CPtrArrayBase *)v14, (unsigned __int64)v6, v12);
    v16 = v15;
    if ( v15 < 0 )
    {
      v67 = (unsigned int)v15;
      v68 = 89LL;
LABEL_98:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v68,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)v67);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x3Eu, 0LL);
      v9 = v16;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xD6u, 0LL);
      return v9;
    }
  }
  v17 = a1 + 8;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  v18 = v7;
  *(_QWORD *)(a1 + 8) = v7;
  while ( 1 )
  {
LABEL_9:
    if ( (*((_BYTE *)v18 + 106) & 0x40) == 0 && v18 != v7 )
    {
      goto LABEL_82;
    }
    v19 = *(void ***)(a1 + 56);
    a5 = 0;
    if ( v19 )
    {
      v20 = (*((__int64 (__fastcall **)(void **, __int64, unsigned __int64 *, __int64))*v19 + 23))(
              v19,
              a2,
              a3,
              0xFFFFFFFFLL);
      v21 = (int **)(v18 + 29);
      if ( !v20 )
      {
        v34 = *v21;
        if ( **v21 >= 0 )
        {
          v23 = (unsigned int **)(v18 + 29);
        }
        else
        {
          v35 = (unsigned int)v34[1];
          v36 = v34 + 2;
          for ( j = 0LL; (unsigned int)j < (unsigned int)v35; ++v36 )
          {
            if ( *v36 == 1 )
            {
              break;
            }
            j = (unsigned int)(j + 1);
          }
          if ( (unsigned int)j >= (unsigned int)v35 )
          {
            v38 = 0LL;
          }
          else
          {
            v38 = (_QWORD **)((char *)v34 + v35 + 8 * j - (((_BYTE)v35 + 15) & 7) + 15);
          }
          v39 = *v38;
          v23 = (unsigned int **)(v18 + 29);
          if ( v39 )
          {
            for ( k = (_QWORD *)*v39; ; k = (_QWORD *)*k )
            {
              v23 = (unsigned int **)(v18 + 29);
              if ( k == v39 )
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
        v41 = *v23;
        v42 = **v23;
        if ( (v42 & 0x10000000) == 0 )
        {
          goto LABEL_113;
        }
        v43 = v41[1];
        v44 = v41 + 2;
        v45 = 0;
        if ( (_DWORD)v43 )
        {
          v46 = v41 + 2;
          do
          {
            if ( *v46 == 4 )
            {
              break;
            }
            ++v45;
            ++v46;
          }
          while ( v45 < (unsigned int)v43 );
        }
        v47 = v45 >= (unsigned int)v43 ? 0LL : (void ****)((char *)v41 + 8LL * v45 - (((_BYTE)v43 + 15) & 7) + v43 + 15);
        v48 = *v47;
        if ( v48 )
        {
          v49 = 0LL;
          for ( *v41 = v42 & 0xEFFFFFFF; (unsigned int)v49 < (unsigned int)v43; ++v44 )
          {
            if ( *v44 == 4 )
            {
              break;
            }
            v49 = (unsigned int)(v49 + 1);
          }
          if ( (unsigned int)v49 < (unsigned int)v43 )
          {
            *((_BYTE *)v41 + v49 + 8) = 0;
          }
          v50 = *v48;
        }
        else
        {
LABEL_113:
          ProcessHeap = GetProcessHeap();
          v74 = (CTreeData *)HeapAlloc(ProcessHeap, 0, 0x188uLL);
          if ( !v74 )
          {
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          CTreeData::CTreeData(v74);
          v50 = &CVisualTreeData::`vftable';
          v48[48] = 0LL;
          *v48 = &CVisualTreeData::`vftable';
        }
        v51 = (void (__fastcall *)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *))v50[1];
        if ( v51 == CVisualTreeData::Initialize )
        {
          v48[48] = v19;
          CTreeData::Initialize((CTreeData *)v48, 0LL, (struct CVisual *)v18);
        }
        else
        {
          v51((CVisualTreeData *)v48, (struct CVisualTree *)v19, (struct CVisual *)v18);
        }
        goto LABEL_14;
      }
      v22 = v18 + 41;
LABEL_13:
      v23 = (unsigned int **)(v18 + 29);
      if ( !v22 )
      {
        goto LABEL_42;
      }
    }
LABEL_14:
    v24 = CPreComputeContext::PreSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), &a5);
    v9 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xF1u, 0LL);
LABEL_64:
      v52 = -2147024882;
      goto LABEL_65;
    }
    if ( !a5 )
    {
      goto LABEL_82;
    }
    v25 = *(_QWORD *)(*(_QWORD *)v17 + 80LL);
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
      goto LABEL_82;
    }
    v26 = *(unsigned int *)(a1 + 40);
    *(_QWORD *)&v92 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v92 + 1) = *(unsigned int *)(a1 + 24);
    v27 = *(unsigned int *)(a1 + 44);
    if ( (_DWORD)v26 == (_DWORD)v27 )
    {
      v80 = 2 * v27;
      if ( (unsigned __int64)(2 * v27) > 0xFFFFFFFF )
      {
        v81 = 98LL;
        goto LABEL_125;
      }
      if ( v80 <= 0x40 )
      {
        v80 = 64;
      }
      v84 = 16 * v26;
      if ( (unsigned __int64)(16 * v26) > 0xFFFFFFFF )
      {
        v81 = 101LL;
LABEL_125:
        v9 = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v81,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)0x80070216LL);
        v52 = -2147024882;
LABEL_126:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v9);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x87u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xFFu, 0LL);
        goto LABEL_65;
      }
      if ( 0xFFFFFFFFFFFFFFFFuLL / v80 <= 0x10 )
      {
        v52 = -2147024882;
        v9 = -2147024809;
        goto LABEL_142;
      }
      v85 = GetProcessHeap();
      v86 = HeapAlloc(v85, 0, 16LL * v80);
      v87 = v86;
      if ( !v86 )
      {
        v52 = -2147024882;
        v9 = -2147024882;
LABEL_142:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v9);
        goto LABEL_126;
      }
      memcpy_0(v86, *(const void **)(a1 + 32), v84);
      operator delete(*(void **)(a1 + 32));
      *(_QWORD *)(a1 + 32) = v87;
      *(_DWORD *)(a1 + 44) = v80;
      v7 = (unsigned __int64 *)v95;
    }
    *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 40))++) = v92;
    v28 = *(_DWORD *)(a1 + 52);
    if ( v28 <= *(_DWORD *)(a1 + 40) )
    {
      v28 = *(_DWORD *)(a1 + 40);
    }
    *(_DWORD *)(a1 + 52) = v28;
    v29 = *(_DWORD *)(a1 + 28) == 1 ? 0LL : (unsigned int)(v25 - 1);
    *(_DWORD *)(a1 + 24) = v29;
    v30 = *(_QWORD *)v17;
    a2 = *(_QWORD *)(*(_QWORD *)v17 + 80LL) & 2LL;
    v31 = *(_QWORD *)(*(_QWORD *)v17 + 80LL) & 1LL;
    v32 = (__int64 *)(*(_QWORD *)(*(_QWORD *)v17 + 80LL) & 0xFFFFFFFFFFFFFFFCuLL);
    v33 = a2 ? *v32 : *(_QWORD *)(*(_QWORD *)v17 + 80LL) & 1LL;
    a3 = (unsigned __int64 *)(unsigned int)v29;
    if ( v33 <= (unsigned int)v29 )
    {
      goto LABEL_61;
    }
    if ( a2 )
    {
      v31 = *v32;
    }
    if ( (unsigned int)v29 >= v31 )
    {
LABEL_61:
      v32 = 0LL;
    }
    else if ( v31 != 1 )
    {
      v32 = (__int64 *)v32[v29 + 2];
    }
    ++*(_DWORD *)(a1 + 4);
    v9 = 0;
    *(_QWORD *)(a1 + 16) = v30;
    *(_QWORD *)v17 = v32;
    if ( !v32 )
    {
      break;
    }
    v18 = (unsigned __int64 *)v32;
  }
  do
  {
LABEL_82:
    v61 = 1;
    v94 = 1;
    if ( (*((_BYTE *)v18 + 106) & 0x40) != 0 || v18 == v7 )
    {
      v75 = CPreComputeContext::PostSubgraph(a4, *(const struct CVisualTree **)(a1 + 56), &v94);
      v9 = v75;
      if ( v75 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v75, 0x11Cu, 0LL);
        goto LABEL_64;
      }
      v61 = v94;
    }
    v91 = 0LL;
    if ( v61 )
    {
      v90 = CGraphWalker<CVisual>::GotoSibling(a1, &v91);
      v9 = v90;
      if ( v90 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v90, 0x125u, 0LL);
        goto LABEL_64;
      }
      v18 = v91;
      if ( v91 )
      {
        goto LABEL_9;
      }
    }
    if ( !*(_DWORD *)(a1 + 4) )
    {
      break;
    }
    v62 = *(_DWORD *)(a1 + 40);
    v63 = 0LL;
    v64 = 0;
    if ( v62 )
    {
      *(_DWORD *)(a1 + 40) = v62 - 1;
      v65 = *(_QWORD *)(a1 + 32);
      v64 = *(_DWORD *)(v65 + 16LL * (unsigned int)(v62 - 1) + 8);
      v63 = *(_QWORD *)(v65 + 16LL * (unsigned int)(v62 - 1));
    }
    v18 = *(unsigned __int64 **)(a1 + 16);
    --*(_DWORD *)(a1 + 4);
    *(_QWORD *)v17 = v18;
    *(_QWORD *)(a1 + 16) = v63;
    *(_DWORD *)(a1 + 24) = v64;
  }
  while ( v18 );
  v52 = -2147024882;
  if ( v9 == 1 )
  {
    v9 = 0;
  }
LABEL_65:
  if ( v96 )
  {
    v53 = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( v53 )
    {
LABEL_67:
      v54 = v53[4] & 1LL;
      v55 = (unsigned __int64 *)(v53[4] & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (v53[4] & 2) != 0 )
      {
        v54 = *v55;
        v56 = *v55 - 1;
      }
      else
      {
        v56 = v54 - 1;
      }
      if ( v56 < v54 )
      {
        v57 = v54 - v56;
        if ( v54 - v56 > 1 )
        {
          v57 = 1LL;
        }
        if ( v54 == v57 )
        {
          if ( v54 > 1 && v55 )
          {
            v60 = GetProcessHeap();
            HeapFree(v60, 0, v55);
          }
          v53[4] = 0LL;
        }
        else
        {
          v66 = v54 - v57;
          if ( v66 == 1 )
          {
            v76 = v55[(v57 & (v56 - 1)) + 2];
            operator delete((void *)(v53[4] & 0xFFFFFFFFFFFFFFFCuLL));
            v53[4] = v76 | 1;
          }
          else
          {
            if ( v56 < v66 )
            {
              memmove_0(&v55[v56 + 2], &v55[v56 + 2 + v57], 8 * (v66 - v56));
            }
            *v55 = v66;
          }
        }
      }
    }
    else
    {
      v77 = GetProcessHeap();
      v78 = (CThreadContext *)HeapAlloc(v77, 0, 0x1C0uLL);
      if ( v78 )
      {
        v79 = CThreadContext::CThreadContext(v78);
        v53 = v79;
        if ( v79 )
        {
          TlsSetValue(CThreadContext::s_dwTlsIndex, v79);
          goto LABEL_67;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)v17 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  v58 = *(_DWORD *)(a1 + 48);
  if ( v58 != 10 )
  {
    *(_DWORD *)(a1 + 48) = v58 + 1;
    return v9;
  }
  v69 = 64LL;
  if ( *(_DWORD *)(a1 + 52) > 0x40u )
  {
    v69 = *(unsigned int *)(a1 + 52);
  }
  if ( (unsigned __int64)(3 * v69) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_108;
  }
  if ( (unsigned int)(3 * v69) > *(_DWORD *)(a1 + 44) )
  {
LABEL_108:
    *(_QWORD *)(a1 + 48) = 0LL;
    return v9;
  }
  if ( !(_DWORD)v69 || 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v69 <= 0x10 )
  {
    v52 = -2147024809;
LABEL_106:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x11Eu, 0LL);
    goto LABEL_108;
  }
  v70 = GetProcessHeap();
  v71 = HeapAlloc(v70, 0, 16LL * (unsigned int)v69);
  if ( !v71 )
  {
    goto LABEL_106;
  }
  v88 = *(void **)(a1 + 32);
  if ( v88 )
  {
    v89 = GetProcessHeap();
    HeapFree(v89, 0, v88);
  }
  *(_QWORD *)(a1 + 32) = v71;
  *(_DWORD *)(a1 + 44) = v69;
  *(_QWORD *)(a1 + 48) = 0LL;
  return v9;
}
