/*
 * XREFs of ?GetSubtreeZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?UpdateZFromValidParent@CWindowOcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetSubtreeZ(CVisual *this, const struct CVisualTree *a2, unsigned int a3)
{
  __int64 v3; // r13
  const struct CVisualTree *v4; // rbx
  _QWORD *v6; // rbp
  _QWORD *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  _BYTE *v10; // rdx
  __int64 i; // rcx
  _QWORD **v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *j; // rax
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r12
  void (__fastcall *v20)(COcclusionInfo *, const struct CVisualTree *, __int64); // rax
  __int64 v21; // rax
  __int64 v22; // r15
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v29; // rcx
  int *v30; // r8
  unsigned int v31; // edx
  _BYTE *v32; // rcx
  unsigned int k; // eax
  __int64 v34; // rcx
  _QWORD **v35; // rcx
  _QWORD *v36; // rcx
  _QWORD *m; // rax
  __int64 v38; // r14
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r14
  unsigned __int64 v42; // rcx
  const struct CVisualTree *v43; // rdi
  const struct CVisualTree *v44; // rbx
  __int64 v45; // rdx
  bool v46; // cc
  __int64 v47; // rsi
  __int64 v48; // rax
  CWindowOcclusionInfo *(__fastcall ***v49)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v50)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ***v51)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v52)(CWindowOcclusionInfo *, char); // rax
  __int64 *v53; // rbx
  __int64 v54; // rdx
  bool v55; // cc
  __int64 v56; // rsi
  __int64 v57; // rax
  CWindowOcclusionInfo *(__fastcall ***v58)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v59)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ***v60)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v61)(CWindowOcclusionInfo *, char); // rax
  __int64 v62; // [rsp+20h] [rbp-58h]
  __int64 v63; // [rsp+80h] [rbp+8h]
  __int64 v66; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  while ( 1 )
  {
    if ( !this )
    {
      return 0LL;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v4 + 184LL))(v4) )
    {
      break;
    }
    v8 = *((_QWORD *)this + 29);
    if ( *(int *)v8 < 0 )
    {
      v9 = *(unsigned int *)(v8 + 4);
      v10 = (_BYTE *)(v8 + 8);
      v7 = 0LL;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v9; ++v10 )
      {
        if ( *v10 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v12 = (unsigned int)i >= (unsigned int)v9 ? 0LL : (_QWORD **)(v9 + 15 + v8 + 8 * i - (((_BYTE)v9 + 15) & 7));
      v13 = *v12;
      if ( v13 )
      {
        for ( j = (_QWORD *)*v13; j != v13; j = (_QWORD *)*j )
        {
          v6 = j - 44;
          if ( (const struct CVisualTree *)j[4] == v4 )
          {
            goto LABEL_5;
          }
        }
      }
    }
LABEL_6:
    if ( this == *((CVisual **)v4 + 9) )
    {
      this = 0LL;
    }
    else
    {
      this = (CVisual *)*((_QWORD *)this + 11);
    }
  }
  v6 = (_QWORD *)((char *)this + 328);
  v7 = 0LL;
LABEL_5:
  if ( !v6 )
  {
    goto LABEL_6;
  }
  v15 = v6[22];
  v16 = 0LL;
  v17 = v6[23];
  v18 = v15;
  v63 = 0LL;
  while ( v18 != v17 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v18 + 32LL) == (_DWORD)v3 )
    {
      v16 = *(_QWORD *)v18;
      v63 = *(_QWORD *)v18;
      break;
    }
    v18 += 8LL;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v6[31] + 24LL) + 928LL);
  if ( v6[27] != v19 )
  {
    v6[27] = v19;
    if ( (unsigned __int64)((v17 - v15) >> 3) > 1 )
    {
      while ( v15 != v6[23] )
      {
        if ( *(_QWORD *)v15 == v16
          || (v27 = *(_QWORD *)(*(_QWORD *)v15 + 16LL)) == 0
          || (unsigned __int64)(v19 - v27) < 0xA )
        {
          v15 += 8LL;
        }
        else
        {
          v28 = v6[22];
          v22 = (v15 - v28) >> 3;
          v29 = (v6[23] - v28) >> 3;
          if ( v22 + 1 > v29 )
          {
            v24 = std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
            while ( 2 )
            {
              v24 += 8LL;
LABEL_35:
              if ( v24 != v6[23] )
              {
                if ( *(_DWORD *)(*(_QWORD *)v24 + 32LL) != v23 )
                {
                  continue;
                }
                v3 = *(_QWORD *)v24;
              }
              break;
            }
            v25 = *(_QWORD *)(*(_QWORD *)(v6[31] + 24LL) + 928LL);
            v62 = v25;
            if ( v6[27] != v25 )
            {
              v6[27] = v25;
              v38 = v6[22];
              if ( (unsigned __int64)((v6[23] - v38) >> 3) > 1 )
              {
                while ( v38 != v6[23] )
                {
                  if ( *(_QWORD *)v38 == v3
                    || (v39 = *(_QWORD *)(*(_QWORD *)v38 + 16LL)) == 0
                    || (unsigned __int64)(v25 - v39) < 0xA )
                  {
                    v38 += 8LL;
                  }
                  else
                  {
                    v40 = v6[22];
                    v41 = (v38 - v40) >> 3;
                    v42 = (v6[23] - v40) >> 3;
                    if ( v41 + 1 > v42 )
                    {
                      std::_Xoverflow_error((__int64)"overflow");
                      __debugbreak();
                      goto LABEL_71;
                    }
                    v16 = v40 + 8 * v42;
                    if ( v41 + 1 != v42 )
                    {
                      if ( v41 && (!v40 || v41 < 0 || v42 < v41) )
                      {
                        goto LABEL_121;
                      }
                      v53 = (__int64 *)(v40 + 8 * (v41 + 1));
                      v54 = (v16 - (__int64)v53) >> 3;
                      v55 = v54 <= 0;
                      if ( v54 < 0 )
                      {
                        if ( v41 < (unsigned __int64)-v54 )
                        {
                          goto LABEL_121;
                        }
                        v55 = v54 <= 0;
                      }
                      if ( !v55 && v42 - v41 < v54 )
                      {
LABEL_121:
                        _invalid_parameter_noinfo_noreturn();
                      }
                      v56 = 8 * v41 - 8 * (v41 + 1);
                      while ( v53 != (__int64 *)v16 )
                      {
                        v57 = *v53;
                        *v53 = (__int64)v7;
                        v58 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v53 + v56);
                        *(__int64 *)((char *)v53 + v56) = v57;
                        if ( v58 )
                        {
                          v59 = **v58;
                          if ( v59 == CWindowOcclusionInfo::`vector deleting destructor' )
                          {
                            operator delete(v58);
                          }
                          else
                          {
                            v59((CWindowOcclusionInfo *)v58, 1);
                          }
                          v7 = 0LL;
                        }
                        ++v53;
                      }
                      v19 = v66;
                    }
                    v4 = (const struct CVisualTree *)(v16 - 8);
                    do
                    {
                      v60 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))v4;
                      if ( *(_QWORD *)v4 )
                      {
                        v61 = **v60;
                        if ( v61 == CWindowOcclusionInfo::`vector deleting destructor' )
                        {
                          operator delete(v60);
                        }
                        else
                        {
                          ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, _QWORD *))v61)(
                            v60,
                            1LL,
                            v40,
                            v7);
                        }
                      }
                      v4 = (const struct CVisualTree *)((char *)v4 + 8);
                    }
                    while ( v4 != (const struct CVisualTree *)v16 );
                    v7 = 0LL;
                    v6[23] -= 8LL;
                    v25 = v62;
                    v38 = v6[22] + 8 * v41;
                  }
                }
                v4 = a2;
                v16 = v63;
              }
            }
            if ( v3 && *(_QWORD *)(v3 + 16) == v19 )
            {
              *(_DWORD *)(v16 + 36) = *(_DWORD *)(v3 + 40);
              *(_DWORD *)(v16 + 40) = *(_DWORD *)(v3 + 40);
              *(_QWORD *)(v16 + 16) = v19;
              return *(unsigned int *)(v16 + 36);
            }
LABEL_71:
            if ( v22 == *((_QWORD *)v4 + 9) )
            {
LABEL_144:
              v22 = (__int64)v7;
            }
            else
            {
              v22 = *(_QWORD *)(v22 + 88);
            }
LABEL_30:
            if ( !v22 )
            {
              return *(unsigned int *)(v16 + 36);
            }
            v6 = v7;
            if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v4 + 184LL))(v4) )
            {
              v6 = (_QWORD *)(v22 + 328);
              goto LABEL_33;
            }
            v30 = *(int **)(v22 + 232);
            if ( *v30 >= 0 )
            {
LABEL_33:
              v7 = 0LL;
            }
            else
            {
              v31 = v30[1];
              v32 = v30 + 2;
              v7 = 0LL;
              for ( k = 0; k < v31; ++v32 )
              {
                if ( *v32 == 1 )
                {
                  break;
                }
                ++k;
              }
              v34 = (unsigned int)v30[1];
              if ( k >= (unsigned int)v34 )
              {
                v35 = 0LL;
              }
              else
              {
                v35 = (_QWORD **)((char *)v30 + 8LL * k - (((_BYTE)v34 + 15) & 7) + v34 + 15);
              }
              v36 = *v35;
              if ( v36 )
              {
                for ( m = (_QWORD *)*v36; m != v36; m = (_QWORD *)*m )
                {
                  if ( (const struct CVisualTree *)m[4] == v4 )
                  {
                    v6 = m - 44;
                    break;
                  }
                }
              }
            }
            v23 = *(_DWORD *)(v16 + 32);
            v3 = 0LL;
            v24 = v6[22];
            goto LABEL_35;
          }
          v43 = (const struct CVisualTree *)(v28 + 8 * v29);
          if ( v22 + 1 != v29 )
          {
            if ( v22 && (!v28 || v22 < 0 || v29 < v22) )
            {
              goto LABEL_91;
            }
            v44 = (const struct CVisualTree *)(v28 + 8 * (v22 + 1));
            v45 = (v43 - v44) >> 3;
            v46 = v45 <= 0;
            if ( v45 < 0 )
            {
              if ( v22 < (unsigned __int64)-v45 )
              {
                goto LABEL_91;
              }
              v46 = v45 <= 0;
            }
            if ( !v46 && v29 - v22 < v45 )
            {
LABEL_91:
              _invalid_parameter_noinfo_noreturn();
            }
            v47 = 8 * v22 - 8 * (v22 + 1);
            while ( v44 != v43 )
            {
              v48 = *(_QWORD *)v44;
              *(_QWORD *)v44 = 0LL;
              v49 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v44 + v47);
              *(_QWORD *)((char *)v44 + v47) = v48;
              if ( v49 )
              {
                v50 = **v49;
                if ( v50 == CWindowOcclusionInfo::`vector deleting destructor' )
                {
                  operator delete(v49);
                }
                else
                {
                  ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, _QWORD))v50)(
                    v49,
                    1LL,
                    v28,
                    0LL);
                }
                v7 = 0LL;
              }
              v44 = (const struct CVisualTree *)((char *)v44 + 8);
            }
            v3 = a3;
          }
          v4 = (const struct CVisualTree *)((char *)v43 - 8);
          do
          {
            v51 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))v4;
            if ( *(_QWORD *)v4 )
            {
              v52 = **v51;
              if ( v52 == CWindowOcclusionInfo::`vector deleting destructor' )
              {
                operator delete(v51);
              }
              else
              {
                ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, _QWORD *))v52)(
                  v51,
                  1LL,
                  v28,
                  v7);
              }
            }
            v4 = (const struct CVisualTree *)((char *)v4 + 8);
          }
          while ( v4 != v43 );
          v7 = 0LL;
          v6[23] -= 8LL;
          v16 = v63;
          v15 = v6[22] + 8 * v22;
        }
      }
      v4 = a2;
    }
  }
  if ( !v16 )
  {
    goto LABEL_6;
  }
  v19 = 0LL;
  v66 = 0LL;
  if ( g_pComposition )
  {
    v19 = *((_QWORD *)g_pComposition + 116);
    v66 = v19;
  }
  if ( *(_QWORD *)(v16 + 16) != v19 )
  {
    v20 = *(void (__fastcall **)(COcclusionInfo *, const struct CVisualTree *, __int64))(*(_QWORD *)v16 + 16LL);
    if ( v20 == COcclusionInfo::UpdateZFromValidParent )
    {
      v21 = *(_QWORD *)(v16 + 8);
      if ( v21 == *((_QWORD *)v4 + 9) )
      {
        goto LABEL_144;
      }
      v22 = *(_QWORD *)(v21 + 88);
      goto LABEL_30;
    }
    if ( v20 == CWindowOcclusionInfo::UpdateZFromValidParent )
    {
      CWindowOcclusionInfo::UpdateZFromValidParent((CWindowOcclusionInfo *)v16, v4, v19);
    }
    else
    {
      ((void (__fastcall *)(__int64, const struct CVisualTree *, __int64, _QWORD))v20)(v16, v4, v19, 0LL);
    }
  }
  return *(unsigned int *)(v16 + 36);
}
