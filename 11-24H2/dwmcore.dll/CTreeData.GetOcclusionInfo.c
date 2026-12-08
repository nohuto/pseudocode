/*
 * XREFs of ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@Z
 *     ??$_Move_backward_unchecked@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@0@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0PEAV10@@Z
 *     ??$destruct_range@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@detail@@YAXPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@0@Z
 *     ??$make_unique@VCVisualOcclusionInfo@@PEAVCVisual@@AEAI$0A@@std@@YA?AV?$unique_ptr@VCVisualOcclusionInfo@@U?$default_delete@VCVisualOcclusionInfo@@@std@@@0@$$QEAPEAVCVisual@@AEAI@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0V12@@Z
 *     ??1?$unique_ptr@VCVisualOcclusionInfo@@U?$default_delete@VCVisualOcclusionInfo@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_K@Z
 *     ?AllocateOcclusionInfo@CWindowNode@@MEAA?AV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@I@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct COcclusionInfo *__fastcall CTreeData::GetOcclusionInfo(CTreeData *this, unsigned int a2, char a3)
{
  struct COcclusionInfo **v3; // rax
  CWindowOcclusionInfo *(__fastcall ***v4)(CWindowOcclusionInfo *, char); // r11
  CTreeData *v6; // r13
  struct COcclusionInfo *v7; // r8
  __int64 v8; // r15
  __int64 v10; // rcx
  _QWORD *(__fastcall *v11)(__int64, void **, int); // rax
  void **v12; // rax
  void *v13; // rcx
  __int64 v14; // r14
  struct COcclusionInfo *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  bool v20; // zf
  __int64 *v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rsi
  CWindowOcclusionInfo *(__fastcall ****v24)(CWindowOcclusionInfo *, char); // rdi
  CWindowOcclusionInfo *(__fastcall ****v25)(CWindowOcclusionInfo *, char); // rbx
  __int64 v26; // rdx
  bool v27; // cc
  __int64 v28; // rsi
  CWindowOcclusionInfo *(__fastcall ***v29)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ***v30)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v31)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ****v32)(CWindowOcclusionInfo *, char); // rbx
  CWindowOcclusionInfo *(__fastcall ***v33)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v34)(CWindowOcclusionInfo *, char); // rax
  __int64 v35; // rbx
  CWindowOcclusionInfo **v36; // rax
  CWindowOcclusionInfo *(__fastcall ****v37)(CWindowOcclusionInfo *, char); // rdi
  CWindowOcclusionInfo *(__fastcall ****v38)(CWindowOcclusionInfo *, char); // rbx
  CWindowOcclusionInfo *(__fastcall ***v39)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v40)(CWindowOcclusionInfo *, char); // rax
  void *v41; // rax
  CWindowOcclusionInfo *(__fastcall *v42)(CWindowOcclusionInfo *, char); // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // r15
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 *v48; // r10
  __int64 v49; // r11
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rdi
  LPVOID v53; // rax
  __int64 *v54; // r8
  __int64 *v55; // rdx
  LPVOID v56; // rbx
  char *v57; // rcx
  __int64 v58; // rax
  void *v59; // [rsp+20h] [rbp-39h] BYREF
  __int64 v60; // [rsp+28h] [rbp-31h] BYREF
  struct tagRECT v61; // [rsp+30h] [rbp-29h] BYREF
  __int128 v62; // [rsp+40h] [rbp-19h] BYREF
  __int64 v63; // [rsp+50h] [rbp-9h]
  __int128 v64; // [rsp+60h] [rbp+7h] BYREF
  __int64 v65; // [rsp+70h] [rbp+17h]
  struct COcclusionInfo *v67; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = (struct COcclusionInfo **)*((_QWORD *)this + 22);
  v4 = 0LL;
  v6 = this;
  v7 = 0LL;
  while ( 1 )
  {
    if ( v3 == *((struct COcclusionInfo ***)this + 23) )
    {
      goto LABEL_9;
    }
    if ( *((_DWORD *)*v3 + 8) == a2 )
    {
      break;
    }
    ++v3;
  }
  v7 = *v3;
  if ( *v3 )
  {
    goto LABEL_5;
  }
LABEL_9:
  if ( !a3 )
  {
    goto LABEL_5;
  }
  v10 = *((_QWORD *)this + 31);
  v11 = *(_QWORD *(__fastcall **)(__int64, void **, int))(*(_QWORD *)v10 + 360LL);
  if ( (char *)v11 == (char *)CVisual::AllocateOcclusionInfo )
  {
    LODWORD(v67) = a2;
    v60 = v10;
    v12 = (void **)std::make_unique<CVisualOcclusionInfo,CVisual *,unsigned int &,0>(&v61, &v60, (int *)&v67);
    v8 = 0LL;
    v13 = *v12;
    *v12 = 0LL;
    v59 = v13;
    std::unique_ptr<CVisualOcclusionInfo>::~unique_ptr<CVisualOcclusionInfo>(&v61);
  }
  else
  {
    if ( (char *)v11 == (char *)CWindowNode::AllocateOcclusionInfo )
    {
      CWindowNode::AllocateOcclusionInfo(v10, &v59, a2);
    }
    else
    {
      v11(v10, &v59, a2);
    }
    v8 = 0LL;
  }
  v21 = (__int64 *)*((_QWORD *)v6 + 23);
  v22 = *((_QWORD *)v6 + 24);
  v14 = *((_QWORD *)v6 + 22);
  v67 = (struct COcclusionInfo *)v59;
  v23 = ((__int64)v21 - v14) >> 3;
  if ( !((v22 - (__int64)v21) >> 3) )
  {
    if ( v23 + 1 < v23 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_26;
    }
    v52 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)((v22 - v14) >> 3),
            (v22 - v14) >> 3,
            v23 + 1);
    v53 = operator new[](saturated_mul(v52, 8uLL));
    v54 = (__int64 *)*((_QWORD *)v6 + 23);
    v55 = (__int64 *)*((_QWORD *)v6 + 22);
    *(_QWORD *)&v62 = v53;
    v56 = v53;
    *((_QWORD *)&v62 + 1) = v23;
    v63 = 0LL;
    v64 = v62;
    v65 = 0LL;
    std::uninitialized_move<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,stdext::checked_array_iterator<std::unique_ptr<COcclusionInfo> *>>(
      (__int64)&v62,
      v55,
      v54,
      &v64);
    detail::destruct_range<std::unique_ptr<COcclusionInfo>>(
      *((CWindowOcclusionInfo *(__fastcall *****)(CWindowOcclusionInfo *, char))v6 + 22),
      *((CWindowOcclusionInfo *(__fastcall *****)(CWindowOcclusionInfo *, char))v6 + 23));
    v57 = (char *)*((_QWORD *)v6 + 22);
    *((_QWORD *)v6 + 22) = v56;
    if ( v57 == (char *)v6 + 200 )
    {
      v57 = 0LL;
    }
    operator delete(v57);
    v14 = *((_QWORD *)v6 + 22);
    v21 = (__int64 *)(v14 + 8 * v23);
    *((_QWORD *)v6 + 23) = v21;
    *((_QWORD *)v6 + 24) = v14 + 8 * v52;
  }
  *((_QWORD *)&v62 + 1) = 1LL;
  v63 = 0LL;
  v43 = ((__int64)v21 - v14) >> 3;
  v65 = 0LL;
  v44 = v43 - v23;
  v45 = v14 + 8 * v43;
  *(_QWORD *)&v62 = v45;
  if ( !v45 )
  {
    goto LABEL_70;
  }
  v65 = 1LL;
  v46 = (((__int64)v21 - v14) >> 3) - v23;
  if ( v44 > 1 )
  {
    v46 = 1LL;
  }
  v63 = 1LL;
  v47 = 8 * v46;
  v48 = &v21[v47 / 0xFFFFFFFFFFFFFFF8uLL];
  if ( v21 != &v21[v47 / 0xFFFFFFFFFFFFFFF8uLL] )
  {
    v49 = v62;
    v50 = 1LL;
    v51 = v63;
    do
    {
      --v21;
      if ( !v49 )
      {
        goto LABEL_70;
      }
      if ( !v50 )
      {
        goto LABEL_70;
      }
      v50 = v51 - 1;
      v51 = v50;
      if ( v50 >= *((_QWORD *)&v62 + 1) )
      {
        goto LABEL_70;
      }
      v58 = *v21;
      *v21 = 0LL;
      *(_QWORD *)(v49 + 8 * v50) = v58;
    }
    while ( v21 != v48 );
  }
  if ( v44 <= 1 )
  {
    goto LABEL_58;
  }
  if ( v43 && (!v14 || v43 < 0) )
  {
LABEL_70:
    _invalid_parameter_noinfo_noreturn();
  }
  v35 = v14 + 8 * v43;
  *((_QWORD *)&v62 + 1) = v43;
  v63 = v43;
  *(_QWORD *)&v62 = v14;
  v36 = (CWindowOcclusionInfo **)std::_Get_unwrapped_n<stdext::checked_array_iterator<CVisual * *> &,__int64>(
                                   &v62,
                                   -((__int64)(8 * v43 - 8 - 8 * v23) >> 3));
  std::_Move_backward_unchecked<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,std::unique_ptr<COcclusionInfo> *>(
    (CWindowOcclusionInfo **)(v14 + 8 * v23),
    (CWindowOcclusionInfo **)(v35 - 8),
    v36);
LABEL_58:
  v37 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))(v14 + 8 * (v23 + 1));
  v38 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))(v14 + 8 * v23);
  if ( v45 < (unsigned __int64)v37 )
  {
    v37 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))v45;
  }
  for ( ; v38 != v37; ++v38 )
  {
    v39 = *v38;
    if ( *v38 )
    {
      v40 = **v39;
      if ( v40 == CWindowOcclusionInfo::`vector deleting destructor' )
      {
        operator delete(v39);
      }
      else
      {
        v40((CWindowOcclusionInfo *)v39, 1);
      }
    }
  }
  v41 = v59;
  v4 = 0LL;
  *((_QWORD *)v6 + 23) += 8LL;
  v59 = 0LL;
  *(_QWORD *)(v14 + 8 * v23) = v41;
  if ( v59 )
  {
    v42 = **(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char))v59;
    if ( v42 == CWindowOcclusionInfo::`vector deleting destructor' )
    {
      operator delete(v59);
    }
    else
    {
      v42((CWindowOcclusionInfo *)v59, 1);
    }
    return v67;
  }
  v7 = v67;
LABEL_5:
  v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 31) + 24LL) + 928LL);
  if ( !a3 && *((_QWORD *)v6 + 27) != v8 )
  {
    *((_QWORD *)v6 + 27) = v8;
    v14 = *((_QWORD *)v6 + 22);
    if ( (unsigned __int64)((*((_QWORD *)v6 + 23) - v14) >> 3) > 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = v7;
          if ( v14 == *((_QWORD *)v6 + 23) )
          {
            return v7;
          }
          if ( *(struct COcclusionInfo **)v14 != v7 )
          {
            v16 = *(_QWORD *)(*(_QWORD *)v14 + 16LL);
            if ( v16 )
            {
              if ( (unsigned __int64)(v8 - v16) >= 0xA )
              {
                break;
              }
            }
          }
LABEL_19:
          v14 += 8LL;
        }
        v17 = *((_QWORD *)v6 + 22);
        v14 = (v14 - v17) >> 3;
        v18 = (*((_QWORD *)v6 + 23) - v17) >> 3;
        v19 = v14 + 1;
        v20 = v14 + 1 == v18;
        if ( v14 + 1 > v18 )
        {
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
          goto LABEL_19;
        }
LABEL_26:
        v24 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))(v17 + 8 * v18);
        v67 = v15;
        if ( !v20 )
        {
          if ( v14 && (!v17 || v14 < 0 || v18 < v14) )
          {
            goto LABEL_33;
          }
          v25 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))(v17 + 8 * v19);
          v26 = v24 - v25;
          v27 = v26 <= 0;
          if ( v26 < 0 )
          {
            if ( v14 < (unsigned __int64)-v26 )
            {
              goto LABEL_33;
            }
            v27 = v26 <= 0;
          }
          if ( !v27 && v18 - v14 < v26 )
          {
LABEL_33:
            _invalid_parameter_noinfo_noreturn();
          }
          v67 = v15;
          v28 = v17 + 8 * v14 - (_QWORD)v25;
          while ( v25 != v24 )
          {
            v29 = *v25;
            *v25 = v4;
            v30 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v25 + v28);
            *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v25 + v28) = v29;
            if ( v30 )
            {
              v31 = **v30;
              if ( v31 == CWindowOcclusionInfo::`vector deleting destructor' )
              {
                operator delete(v30);
              }
              else
              {
                v31((CWindowOcclusionInfo *)v30, 1);
              }
              v4 = 0LL;
            }
            ++v25;
          }
        }
        v32 = v24 - 1;
        do
        {
          v33 = *v32;
          if ( *v32 )
          {
            v34 = **v33;
            if ( v34 == CWindowOcclusionInfo::`vector deleting destructor' )
            {
              operator delete(v33);
            }
            else
            {
              v34((CWindowOcclusionInfo *)v33, 1);
            }
          }
          ++v32;
        }
        while ( v32 != v24 );
        v6 = this;
        *((_QWORD *)this + 23) -= 8LL;
        v4 = 0LL;
        v7 = v67;
        v14 = *((_QWORD *)this + 22) + 8 * v14;
      }
    }
  }
  return v7;
}
