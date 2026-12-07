/*
 * XREFs of ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@I_N@Z
 * Callers:
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ?erase@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@V?$basic_iterator@$$CBV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@@Z
 *     ?UpdateZFromValidParent@COcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 *     ?UpdateZFromValidParent@CWindowOcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDirtyRegionAnnotation::GetZ(CDirtyRegionAnnotation *this, const struct CVisualTree *a2, int a3)
{
  __int64 v3; // rbx
  unsigned int v4; // ebp
  const struct CVisualTree *v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rax
  _BYTE *v10; // rdx
  __int64 nn; // rcx
  _QWORD **v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *i1; // rax
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 ii; // rax
  __int64 v18; // r15
  __int64 v19; // rdi
  void (__fastcall *v20)(CWindowOcclusionInfo *, const struct CVisualTree *, __int64); // r9
  __int64 v21; // rax
  _QWORD *v22; // r15
  __int64 *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 mm; // rax
  __int64 v27; // r12
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  _BYTE *v32; // rdx
  __int64 jj; // rcx
  _QWORD **v34; // rcx
  _QWORD *v35; // rcx
  _QWORD *kk; // rax
  __int64 *v37; // rdi
  __int64 v38; // rax
  __int64 v39; // r14
  __int64 v40; // r15
  __int64 v41; // rbx
  void (__fastcall *v42)(COcclusionInfo *, const struct CVisualTree *, __int64); // r9
  __int64 v43; // r13
  __int64 *v44; // rdi
  __int64 v45; // r15
  __int64 k; // rax
  __int64 v47; // r12
  int *v48; // r8
  unsigned int v49; // edx
  _BYTE *v50; // rax
  __int64 m; // rcx
  __int64 v52; // rax
  int *v53; // rcx
  _QWORD *v54; // rcx
  _QWORD *n; // rax
  __int64 v56; // rdx
  int *v57; // r8
  unsigned int v58; // edx
  _BYTE *v59; // rcx
  unsigned int i; // eax
  __int64 v61; // rcx
  int *v62; // rcx
  _QWORD *v63; // rcx
  _QWORD *j; // rax
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  int v69; // eax
  __int64 v70; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v71[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v72; // [rsp+70h] [rbp+8h] BYREF
  const struct CVisualTree *v73; // [rsp+78h] [rbp+10h]

  v73 = a2;
  v3 = *((_QWORD *)this + 2);
  v4 = 0;
  v6 = a2;
  if ( !*((_BYTE *)this + 40) )
  {
    while ( 1 )
    {
      if ( !v3 )
      {
        return v4;
      }
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v6 + 184LL))(v6) )
      {
        v37 = (__int64 *)(v3 + 328);
LABEL_66:
        if ( v37 )
        {
          v38 = v37[22];
          v39 = 0LL;
          while ( v38 != v37[23] )
          {
            if ( *(_DWORD *)(*(_QWORD *)v38 + 32LL) == a3 )
            {
              v39 = *(_QWORD *)v38;
              break;
            }
            v38 += 8LL;
          }
          v40 = *(_QWORD *)(*(_QWORD *)(v37[31] + 24) + 928LL);
          if ( v37[27] != v40 )
          {
            v37[27] = v40;
            v67 = v37[22];
            if ( (unsigned __int64)((v37[23] - v67) >> 3) > 1 )
            {
              while ( v67 != v37[23] )
              {
                if ( *(_QWORD *)v67 == v39
                  || (v68 = *(_QWORD *)(*(_QWORD *)v67 + 16LL)) == 0
                  || (unsigned __int64)(v40 - v68) < 0xA )
                {
                  v67 += 8LL;
                }
                else
                {
                  v72 = v67;
                  v67 = *detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
                           v37 + 22,
                           v71,
                           &v72);
                }
              }
            }
          }
          if ( v39 )
          {
            v41 = 0LL;
            if ( g_pComposition )
            {
              v41 = *((_QWORD *)g_pComposition + 116);
            }
            if ( *(_QWORD *)(v39 + 16) != v41 )
            {
              v42 = *(void (__fastcall **)(COcclusionInfo *, const struct CVisualTree *, __int64))(*(_QWORD *)v39 + 16LL);
              if ( v42 == COcclusionInfo::UpdateZFromValidParent )
              {
                v43 = *(_QWORD *)(v39 + 8);
                while ( 1 )
                {
                  v43 = v43 == *((_QWORD *)v6 + 9) ? 0LL : *(_QWORD *)(v43 + 88);
                  if ( !v43 )
                  {
                    return *(unsigned int *)(v39 + 40);
                  }
                  v44 = 0LL;
                  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v6 + 184LL))(v6) )
                  {
                    v44 = (__int64 *)(v43 + 328);
                  }
                  else
                  {
                    v57 = *(int **)(v43 + 232);
                    if ( *v57 < 0 )
                    {
                      v58 = v57[1];
                      v59 = v57 + 2;
                      for ( i = 0; i < v58; ++v59 )
                      {
                        if ( *v59 == 1 )
                        {
                          break;
                        }
                        ++i;
                      }
                      v61 = (unsigned int)v57[1];
                      v62 = i >= (unsigned int)v61
                          ? 0LL
                          : (int *)((char *)v57 + 8LL * i - (((_BYTE)v61 + 15) & 7) + v61 + 15);
                      v63 = *(_QWORD **)v62;
                      if ( v63 )
                      {
                        for ( j = (_QWORD *)*v63; j != v63; j = (_QWORD *)*j )
                        {
                          if ( (const struct CVisualTree *)j[4] == v6 )
                          {
                            v44 = j - 44;
                            break;
                          }
                        }
                      }
                    }
                  }
                  v45 = 0LL;
                  for ( k = v44[22]; k != v44[23]; k += 8LL )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)k + 32LL) == *(_DWORD *)(v39 + 32) )
                    {
                      v45 = *(_QWORD *)k;
                      break;
                    }
                  }
                  v47 = *(_QWORD *)(*(_QWORD *)(v44[31] + 24) + 928LL);
                  if ( v44[27] != v47 )
                  {
                    v44[27] = v47;
                    v65 = v44[22];
                    if ( (unsigned __int64)((v44[23] - v65) >> 3) > 1 )
                    {
                      while ( v65 != v44[23] )
                      {
                        if ( *(_QWORD *)v65 == v45
                          || (v66 = *(_QWORD *)(*(_QWORD *)v65 + 16LL)) == 0
                          || (unsigned __int64)(v47 - v66) < 0xA )
                        {
                          v65 += 8LL;
                        }
                        else
                        {
                          v72 = v65;
                          v65 = *detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
                                   v44 + 22,
                                   &v70,
                                   &v72);
                        }
                      }
                      v6 = v73;
                    }
                  }
                  if ( v45 && *(_QWORD *)(v45 + 16) == v41 )
                  {
                    *(_DWORD *)(v39 + 36) = *(_DWORD *)(v45 + 40);
                    *(_DWORD *)(v39 + 40) = *(_DWORD *)(v45 + 40);
                    *(_QWORD *)(v39 + 16) = v41;
                    return *(unsigned int *)(v39 + 40);
                  }
                }
              }
              if ( v42 == CWindowOcclusionInfo::UpdateZFromValidParent )
              {
                COcclusionInfo::UpdateZFromValidParent((COcclusionInfo *)v39, v6, v41);
                v69 = *(_DWORD *)(v39 + 36);
                v4 = *(_DWORD *)(v39 + 40);
                *(_DWORD *)(v39 + 48) = v69;
                *(_DWORD *)(v39 + 52) = v69;
                return v4;
              }
              (*(void (__fastcall **)(__int64, const struct CVisualTree *, __int64))(*(_QWORD *)v39 + 16LL))(
                v39,
                v6,
                v41);
            }
            return *(unsigned int *)(v39 + 40);
          }
        }
      }
      else
      {
        v48 = *(int **)(v3 + 232);
        if ( *v48 < 0 )
        {
          v49 = v48[1];
          v50 = v48 + 2;
          for ( m = 0LL; (unsigned int)m < v49; ++v50 )
          {
            if ( *v50 == 1 )
            {
              break;
            }
            m = (unsigned int)(m + 1);
          }
          v52 = (unsigned int)v48[1];
          v53 = (unsigned int)m >= (unsigned int)v52
              ? 0LL
              : (int *)((char *)v48 + 8 * m - (((_BYTE)v52 + 15) & 7) + v52 + 15);
          v54 = *(_QWORD **)v53;
          if ( v54 )
          {
            for ( n = (_QWORD *)*v54; n != v54; n = (_QWORD *)*n )
            {
              v37 = n - 44;
              if ( (const struct CVisualTree *)n[4] == v6 )
              {
                goto LABEL_66;
              }
            }
          }
        }
      }
      if ( v3 == *((_QWORD *)v6 + 9) )
      {
        v3 = 0LL;
      }
      else
      {
        v3 = *(_QWORD *)(v3 + 88);
      }
    }
  }
  while ( v3 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v6 + 184LL))(v6) )
    {
      v7 = (__int64 *)(v3 + 328);
LABEL_5:
      if ( v7 )
      {
        v15 = v7[22];
        v16 = 0LL;
        for ( ii = v15; ii != v7[23]; ii += 8LL )
        {
          if ( *(_DWORD *)(*(_QWORD *)ii + 32LL) == a3 )
          {
            v16 = *(_QWORD *)ii;
            break;
          }
        }
        v18 = *(_QWORD *)(*(_QWORD *)(v7[31] + 24) + 928LL);
        if ( v7[27] != v18 )
        {
          v7[27] = v18;
          if ( (unsigned __int64)((v7[23] - v15) >> 3) > 1 )
          {
            while ( v15 != v7[23] )
            {
              if ( *(_QWORD *)v15 == v16
                || (v29 = *(_QWORD *)(*(_QWORD *)v15 + 16LL)) == 0
                || (unsigned __int64)(v18 - v29) < 0xA )
              {
                v15 += 8LL;
              }
              else
              {
                v72 = v15;
                v15 = *detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
                         v7 + 22,
                         &v70,
                         &v72);
              }
            }
          }
        }
        if ( v16 )
        {
          v19 = 0LL;
          if ( g_pComposition )
          {
            v19 = *((_QWORD *)g_pComposition + 116);
          }
          if ( *(_QWORD *)(v16 + 16) != v19 )
          {
            v20 = *(void (__fastcall **)(CWindowOcclusionInfo *, const struct CVisualTree *, __int64))(*(_QWORD *)v16 + 16LL);
            if ( v20 == COcclusionInfo::UpdateZFromValidParent )
            {
              v21 = *(_QWORD *)(v16 + 8);
              if ( v21 == *((_QWORD *)v6 + 9) )
              {
                goto LABEL_157;
              }
              v22 = *(_QWORD **)(v21 + 88);
              while ( v22 )
              {
                v23 = 0LL;
                if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v6 + 184LL))(v6) )
                {
                  v23 = v22 + 41;
                }
                else
                {
                  v30 = v22[29];
                  if ( *(int *)v30 < 0 )
                  {
                    v31 = *(unsigned int *)(v30 + 4);
                    v32 = (_BYTE *)(v30 + 8);
                    for ( jj = 0LL; (unsigned int)jj < (unsigned int)v31; ++v32 )
                    {
                      if ( *v32 == 1 )
                      {
                        break;
                      }
                      jj = (unsigned int)(jj + 1);
                    }
                    v34 = (unsigned int)jj >= (unsigned int)v31
                        ? 0LL
                        : (_QWORD **)(v31 + 15 + v30 + 8 * jj - (((_BYTE)v31 + 15) & 7));
                    v35 = *v34;
                    if ( v35 )
                    {
                      for ( kk = (_QWORD *)*v35; kk != v35; kk = (_QWORD *)*kk )
                      {
                        if ( (const struct CVisualTree *)kk[4] == v6 )
                        {
                          v23 = kk - 44;
                          break;
                        }
                      }
                    }
                  }
                }
                v24 = v23[22];
                v25 = 0LL;
                for ( mm = v24; mm != v23[23]; mm += 8LL )
                {
                  if ( *(_DWORD *)(*(_QWORD *)mm + 32LL) == *(_DWORD *)(v16 + 32) )
                  {
                    v25 = *(_QWORD *)mm;
                    break;
                  }
                }
                v27 = *(_QWORD *)(*(_QWORD *)(v23[31] + 24) + 928LL);
                if ( v23[27] != v27 )
                {
                  v23[27] = v27;
                  if ( (unsigned __int64)((v23[23] - v24) >> 3) > 1 )
                  {
                    while ( v24 != v23[23] )
                    {
                      if ( *(_QWORD *)v24 == v25
                        || (v56 = *(_QWORD *)(*(_QWORD *)v24 + 16LL)) == 0
                        || (unsigned __int64)(v27 - v56) < 0xA )
                      {
                        v24 += 8LL;
                      }
                      else
                      {
                        v72 = v24;
                        v24 = *detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
                                 v23 + 22,
                                 v71,
                                 &v72);
                      }
                    }
                    v6 = v73;
                  }
                }
                if ( v25 && *(_QWORD *)(v25 + 16) == v19 )
                {
                  *(_DWORD *)(v16 + 36) = *(_DWORD *)(v25 + 40);
                  *(_DWORD *)(v16 + 40) = *(_DWORD *)(v25 + 40);
                  *(_QWORD *)(v16 + 16) = v19;
                  return *(unsigned int *)(v16 + 36);
                }
                if ( v22 == *((_QWORD **)v6 + 9) )
                {
LABEL_157:
                  v22 = 0LL;
                }
                else
                {
                  v22 = (_QWORD *)v22[11];
                }
              }
            }
            else if ( v20 == CWindowOcclusionInfo::UpdateZFromValidParent )
            {
              CWindowOcclusionInfo::UpdateZFromValidParent((CWindowOcclusionInfo *)v16, v6, v19);
            }
            else
            {
              (*(void (__fastcall **)(__int64, const struct CVisualTree *, __int64))(*(_QWORD *)v16 + 16LL))(
                v16,
                v6,
                v19);
            }
          }
          return *(unsigned int *)(v16 + 36);
        }
      }
    }
    else
    {
      v8 = *(_QWORD *)(v3 + 232);
      if ( *(int *)v8 < 0 )
      {
        v9 = *(unsigned int *)(v8 + 4);
        v10 = (_BYTE *)(v8 + 8);
        for ( nn = 0LL; (unsigned int)nn < (unsigned int)v9; ++v10 )
        {
          if ( *v10 == 1 )
          {
            break;
          }
          nn = (unsigned int)(nn + 1);
        }
        v12 = (unsigned int)nn >= (unsigned int)v9 ? 0LL : (_QWORD **)(v9 + 15 + v8 + 8 * nn - (((_BYTE)v9 + 15) & 7));
        v13 = *v12;
        if ( v13 )
        {
          for ( i1 = (_QWORD *)*v13; i1 != v13; i1 = (_QWORD *)*i1 )
          {
            v7 = i1 - 44;
            if ( (const struct CVisualTree *)i1[4] == v6 )
            {
              goto LABEL_5;
            }
          }
        }
      }
    }
    if ( v3 == *((_QWORD *)v6 + 9) )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = *(_QWORD *)(v3 + 88);
    }
  }
  return v4;
}
