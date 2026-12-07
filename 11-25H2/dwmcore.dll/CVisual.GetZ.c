/*
 * XREFs of ?GetZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 * Callers:
 *     ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 *     ?GetCutoffZ@CDirectFlipInfo@@QEBAHPEBVCOcclusionContext@@@Z
 *     ?HasOverlappingCornerRects@COverlayContext@@CA_NPEAVOverlayPlaneInfo@1@AEBV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?UpdateZFromValidParent@COcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetZ(CVisual *this, const struct CVisualTree *a2, int a3)
{
  __int64 v3; // r13
  const struct CVisualTree *v4; // rdi
  CVisual *v6; // rbp
  CVisual *v7; // r9
  __int64 v8; // r14
  const struct CVisualTree *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r12
  void (__fastcall *v13)(COcclusionInfo *, const struct CVisualTree *, __int64); // rax
  __int64 v14; // rax
  __int64 *n; // rax
  __int64 v16; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  _BYTE *v20; // rdx
  unsigned int i; // eax
  _QWORD **v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *j; // rax
  int *v25; // r8
  unsigned int v26; // edx
  _BYTE *v27; // rcx
  unsigned int k; // eax
  __int64 v29; // rcx
  _QWORD **v30; // rcx
  _QWORD *v31; // rcx
  _QWORD *m; // rax
  __int64 v33; // r14
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r14
  unsigned __int64 v40; // rcx
  int v41; // eax
  const struct CVisualTree *v42; // rbx
  __int64 v43; // rdx
  bool v44; // cc
  __int64 v45; // rsi
  __int64 v46; // rax
  CWindowOcclusionInfo *(__fastcall ***v47)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v48)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ***v49)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v50)(CWindowOcclusionInfo *, char); // rax
  const struct CVisualTree *v51; // rbx
  __int64 v52; // rdx
  bool v53; // cc
  __int64 v54; // rsi
  __int64 v55; // rax
  CWindowOcclusionInfo *(__fastcall ***v56)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v57)(CWindowOcclusionInfo *, char); // rax
  const struct CVisualTree *v58; // rbx
  CWindowOcclusionInfo *(__fastcall ***v59)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v60)(CWindowOcclusionInfo *, char); // rax
  __int64 v61; // [rsp+20h] [rbp-58h]
  const struct CVisualTree *v62; // [rsp+80h] [rbp+8h]
  __int64 v65; // [rsp+98h] [rbp+20h]

  LODWORD(v3) = a3;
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
    v18 = *((_QWORD *)this + 29);
    if ( *(int *)v18 < 0 )
    {
      v19 = *(unsigned int *)(v18 + 4);
      v20 = (_BYTE *)(v18 + 8);
      v7 = 0LL;
      for ( i = 0; i < (unsigned int)v19; ++v20 )
      {
        if ( *v20 == 1 )
        {
          break;
        }
        ++i;
      }
      v22 = i >= (unsigned int)v19 ? 0LL : (_QWORD **)(v19 + 15 + v18 + 8LL * i - (((_BYTE)v19 + 15) & 7));
      v23 = *v22;
      if ( v23 )
      {
        for ( j = (_QWORD *)*v23; j != v23; j = (_QWORD *)*j )
        {
          v6 = (CVisual *)(j - 44);
          if ( (const struct CVisualTree *)j[4] == v4 )
          {
            goto LABEL_5;
          }
        }
      }
    }
LABEL_41:
    if ( this == *((CVisual **)v4 + 9) )
    {
      this = 0LL;
    }
    else
    {
      this = (CVisual *)*((_QWORD *)this + 11);
    }
  }
  v6 = (CVisual *)((char *)this + 328);
  v7 = 0LL;
LABEL_5:
  if ( !v6 )
  {
    goto LABEL_41;
  }
  v8 = *((_QWORD *)v6 + 22);
  v9 = 0LL;
  v10 = *((_QWORD *)v6 + 23);
  v11 = v8;
  v62 = 0LL;
  while ( v11 != v10 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v11 + 32LL) == (_DWORD)v3 )
    {
      v9 = *(const struct CVisualTree **)v11;
      v62 = *(const struct CVisualTree **)v11;
      break;
    }
    v11 += 8LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 31) + 24LL) + 928LL);
  if ( *((_QWORD *)v6 + 27) != v12 )
  {
LABEL_62:
    *((_QWORD *)v6 + 27) = v12;
    if ( (unsigned __int64)((v10 - v8) >> 3) > 1 )
    {
      while ( v8 != *((_QWORD *)v6 + 23) )
      {
        if ( *(const struct CVisualTree **)v8 == v9
          || (v37 = *(_QWORD *)(*(_QWORD *)v8 + 16LL)) == 0
          || (unsigned __int64)(v12 - v37) < 0xA )
        {
          v8 += 8LL;
        }
        else
        {
          v38 = *((_QWORD *)v6 + 22);
          v39 = (v8 - v38) >> 3;
          v40 = (*((_QWORD *)v6 + 23) - v38) >> 3;
          if ( v39 + 1 > v40 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
            goto LABEL_69;
          }
          v4 = (const struct CVisualTree *)(v38 + 8 * v40);
          if ( v39 + 1 != v40 )
          {
            if ( v39 && (!v38 || v39 < 0 || v40 < v39) )
            {
              goto LABEL_122;
            }
            v51 = (const struct CVisualTree *)(v38 + 8 * (v39 + 1));
            v52 = (v4 - v51) >> 3;
            v53 = v52 <= 0;
            if ( v52 < 0 )
            {
              if ( v39 < (unsigned __int64)-v52 )
              {
                goto LABEL_122;
              }
              v53 = v52 <= 0;
            }
            if ( !v53 && v40 - v39 < v52 )
            {
LABEL_122:
              _invalid_parameter_noinfo_noreturn();
            }
            v54 = 8 * v39 - 8 * (v39 + 1);
            while ( v51 != v4 )
            {
              v55 = *(_QWORD *)v51;
              *(_QWORD *)v51 = v7;
              v56 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v51 + v54);
              *(_QWORD *)((char *)v51 + v54) = v55;
              if ( v56 )
              {
                v57 = **v56;
                if ( v57 == CWindowOcclusionInfo::`vector deleting destructor' )
                {
                  operator delete(v56);
                }
                else
                {
                  v57((CWindowOcclusionInfo *)v56, 1);
                }
                v7 = 0LL;
              }
              v51 = (const struct CVisualTree *)((char *)v51 + 8);
            }
            LODWORD(v3) = a3;
          }
          v58 = (const struct CVisualTree *)((char *)v4 - 8);
          do
          {
            v59 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))v58;
            if ( *(_QWORD *)v58 )
            {
              v60 = **v59;
              if ( v60 == CWindowOcclusionInfo::`vector deleting destructor' )
              {
                operator delete(v59);
              }
              else
              {
                ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, CVisual *))v60)(
                  v59,
                  1LL,
                  v38,
                  v7);
              }
            }
            v58 = (const struct CVisualTree *)((char *)v58 + 8);
          }
          while ( v58 != v4 );
          v7 = 0LL;
          *((_QWORD *)v6 + 23) -= 8LL;
          v9 = v62;
          v8 = *((_QWORD *)v6 + 22) + 8 * v39;
        }
      }
      v4 = a2;
    }
  }
  if ( !v9 )
  {
    goto LABEL_41;
  }
  v12 = (__int64)v7;
  v65 = (__int64)v7;
  if ( g_pComposition )
  {
    v12 = *((_QWORD *)g_pComposition + 116);
    v65 = v12;
  }
  if ( *((_QWORD *)v9 + 2) != v12 )
  {
    v13 = *(void (__fastcall **)(COcclusionInfo *, const struct CVisualTree *, __int64))(*(_QWORD *)v9 + 16LL);
    if ( v13 == COcclusionInfo::UpdateZFromValidParent )
    {
      v14 = *((_QWORD *)v9 + 1);
      if ( v14 == *((_QWORD *)v4 + 9) )
      {
        goto LABEL_145;
      }
      this = *(CVisual **)(v14 + 88);
      while ( 1 )
      {
        if ( !this )
        {
          return *((unsigned int *)v9 + 10);
        }
        v6 = v7;
        if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v4 + 184LL))(v4) )
        {
          break;
        }
        v25 = (int *)*((_QWORD *)this + 29);
        if ( *v25 >= 0 )
        {
          goto LABEL_21;
        }
        v26 = v25[1];
        v27 = v25 + 2;
        v7 = 0LL;
        for ( k = 0; k < v26; ++v27 )
        {
          if ( *v27 == 1 )
          {
            break;
          }
          ++k;
        }
        v29 = (unsigned int)v25[1];
        if ( k >= (unsigned int)v29 )
        {
          v30 = 0LL;
        }
        else
        {
          v30 = (_QWORD **)((char *)v25 + 8LL * k - (((_BYTE)v29 + 15) & 7) + v29 + 15);
        }
        v31 = *v30;
        if ( v31 )
        {
          for ( m = (_QWORD *)*v31; m != v31; m = (_QWORD *)*m )
          {
            if ( (const struct CVisualTree *)m[4] == v4 )
            {
              v6 = (CVisual *)(m - 44);
              break;
            }
          }
        }
LABEL_22:
        v3 = 0LL;
        for ( n = (__int64 *)*((_QWORD *)v6 + 22); n != *((__int64 **)v6 + 23); ++n )
        {
          if ( *(_DWORD *)(*n + 32) == *((_DWORD *)v9 + 8) )
          {
            v3 = *n;
            break;
          }
        }
        v16 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 31) + 24LL) + 928LL);
        v61 = v16;
        if ( *((_QWORD *)v6 + 27) != v16 )
        {
          *((_QWORD *)v6 + 27) = v16;
          v33 = *((_QWORD *)v6 + 22);
          if ( (unsigned __int64)((*((_QWORD *)v6 + 23) - v33) >> 3) > 1 )
          {
            while ( v33 != *((_QWORD *)v6 + 23) )
            {
              if ( *(_QWORD *)v33 == v3
                || (v34 = *(_QWORD *)(*(_QWORD *)v33 + 16LL)) == 0
                || (unsigned __int64)(v16 - v34) < 0xA )
              {
                v33 += 8LL;
              }
              else
              {
                v35 = *((_QWORD *)v6 + 22);
                v8 = (v33 - v35) >> 3;
                v36 = (*((_QWORD *)v6 + 23) - v35) >> 3;
                if ( v8 + 1 > v36 )
                {
                  std::_Xoverflow_error((__int64)"overflow");
                  __debugbreak();
                  goto LABEL_62;
                }
                v4 = (const struct CVisualTree *)(v35 + 8 * v36);
                if ( v8 + 1 != v36 )
                {
                  if ( v8 && (!v35 || v8 < 0 || v36 < v8) )
                  {
                    goto LABEL_92;
                  }
                  v42 = (const struct CVisualTree *)(v35 + 8 * (v8 + 1));
                  v43 = (v4 - v42) >> 3;
                  v44 = v43 <= 0;
                  if ( v43 < 0 )
                  {
                    if ( v8 < (unsigned __int64)-v43 )
                    {
                      goto LABEL_92;
                    }
                    v44 = v43 <= 0;
                  }
                  if ( !v44 && v36 - v8 < v43 )
                  {
LABEL_92:
                    _invalid_parameter_noinfo_noreturn();
                  }
                  v45 = 8 * v8 - 8 * (v8 + 1);
                  while ( v42 != v4 )
                  {
                    v46 = *(_QWORD *)v42;
                    *(_QWORD *)v42 = 0LL;
                    v47 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v42 + v45);
                    *(_QWORD *)((char *)v42 + v45) = v46;
                    if ( v47 )
                    {
                      v48 = **v47;
                      if ( v48 == CWindowOcclusionInfo::`vector deleting destructor' )
                      {
                        operator delete(v47);
                      }
                      else
                      {
                        ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, _QWORD))v48)(
                          v47,
                          1LL,
                          v35,
                          0LL);
                      }
                      v7 = 0LL;
                    }
                    v42 = (const struct CVisualTree *)((char *)v42 + 8);
                  }
                  v12 = v65;
                }
                v9 = (const struct CVisualTree *)((char *)v4 - 8);
                do
                {
                  v49 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))v9;
                  if ( *(_QWORD *)v9 )
                  {
                    v50 = **v49;
                    if ( v50 == CWindowOcclusionInfo::`vector deleting destructor' )
                    {
                      operator delete(v49);
                    }
                    else
                    {
                      ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, CVisual *))v50)(
                        v49,
                        1LL,
                        v35,
                        v7);
                    }
                  }
                  v9 = (const struct CVisualTree *)((char *)v9 + 8);
                }
                while ( v9 != v4 );
                v7 = 0LL;
                *((_QWORD *)v6 + 23) -= 8LL;
                v16 = v61;
                v33 = *((_QWORD *)v6 + 22) + 8 * v8;
              }
            }
            v9 = v62;
            v4 = a2;
          }
        }
        if ( v3 && *(_QWORD *)(v3 + 16) == v12 )
        {
          *((_DWORD *)v9 + 9) = *(_DWORD *)(v3 + 40);
          *((_DWORD *)v9 + 10) = *(_DWORD *)(v3 + 40);
          *((_QWORD *)v9 + 2) = v12;
          return *((unsigned int *)v9 + 10);
        }
LABEL_69:
        if ( this == *((CVisual **)v4 + 9) )
        {
LABEL_145:
          this = v7;
        }
        else
        {
          this = (CVisual *)*((_QWORD *)this + 11);
        }
      }
      v6 = (CVisual *)((char *)this + 328);
LABEL_21:
      v7 = 0LL;
      goto LABEL_22;
    }
    if ( v13 == CWindowOcclusionInfo::UpdateZFromValidParent )
    {
      COcclusionInfo::UpdateZFromValidParent(v9, v4, v12);
      v41 = *((_DWORD *)v9 + 9);
      *((_DWORD *)v9 + 12) = v41;
      *((_DWORD *)v9 + 13) = v41;
    }
    else
    {
      v13(v9, v4, v12);
    }
  }
  return *((unsigned int *)v9 + 10);
}
