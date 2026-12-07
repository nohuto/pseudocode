/*
 * XREFs of ?UpdateZFromValidParent@COcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 * Callers:
 *     ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@I_N@Z
 *     ?GetZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COcclusionInfo::UpdateZFromValidParent(COcclusionInfo *this, const struct CVisualTree *a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r9
  __int64 v5; // rsi
  const struct CVisualTree *v6; // rdi
  COcclusionInfo *v7; // rbx
  _QWORD *v8; // r15
  _QWORD *v9; // rbp
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // r8
  __int64 v16; // rcx
  _BYTE *v17; // rdx
  unsigned int i; // eax
  _QWORD **v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *j; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r14
  unsigned __int64 v25; // rcx
  const struct CVisualTree *v26; // rbx
  __int64 v27; // rdx
  bool v28; // cc
  __int64 v29; // rax
  CWindowOcclusionInfo *(__fastcall ***v30)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v31)(CWindowOcclusionInfo *, char); // rax
  CWindowOcclusionInfo *(__fastcall ***v32)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v33)(CWindowOcclusionInfo *, char); // rax
  __int64 v37; // [rsp+88h] [rbp+20h]

  v3 = *((_QWORD *)this + 1);
  v4 = 0LL;
  v5 = a3;
  v6 = a2;
  v7 = this;
  if ( v3 == *((_QWORD *)a2 + 9) )
  {
    goto LABEL_71;
  }
  v8 = *(_QWORD **)(v3 + 88);
  while ( v8 )
  {
    v9 = v4;
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v6 + 184LL))(v6) )
    {
      v9 = v8 + 41;
LABEL_6:
      v4 = 0LL;
      goto LABEL_7;
    }
    v15 = v8[29];
    if ( *(int *)v15 >= 0 )
    {
      goto LABEL_6;
    }
    v16 = *(unsigned int *)(v15 + 4);
    v17 = (_BYTE *)(v15 + 8);
    v4 = 0LL;
    for ( i = 0; i < (unsigned int)v16; ++v17 )
    {
      if ( *v17 == 1 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v16 )
    {
      v19 = 0LL;
    }
    else
    {
      v19 = (_QWORD **)(v16 + 15 + v15 + 8LL * i - (((_BYTE)v16 + 15) & 7));
    }
    v20 = *v19;
    if ( v20 )
    {
      for ( j = (_QWORD *)*v20; j != v20; j = (_QWORD *)*j )
      {
        if ( (const struct CVisualTree *)j[4] == v6 )
        {
          v9 = j - 44;
          break;
        }
      }
    }
LABEL_7:
    v10 = v9[22];
    v11 = 0LL;
    v12 = v10;
    v13 = v9[23];
    while ( v12 != v13 )
    {
      if ( *(_DWORD *)(*(_QWORD *)v12 + 32LL) == *((_DWORD *)v7 + 8) )
      {
        v11 = *(_QWORD *)v12;
        break;
      }
      v12 += 8LL;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v9[31] + 24LL) + 928LL);
    v37 = v14;
    if ( v9[27] != v14 )
    {
      v9[27] = v14;
      if ( (unsigned __int64)((v13 - v10) >> 3) > 1 )
      {
        while ( v10 != v9[23] )
        {
          if ( *(_QWORD *)v10 == v11
            || (v22 = *(_QWORD *)(*(_QWORD *)v10 + 16LL)) == 0
            || (unsigned __int64)(v14 - v22) < 0xA )
          {
            v10 += 8LL;
          }
          else
          {
            v23 = v9[22];
            v24 = (v10 - v23) >> 3;
            v25 = (v9[23] - v23) >> 3;
            if ( v24 + 1 > v25 )
            {
              std::_Xoverflow_error((__int64)"overflow");
              __debugbreak();
              goto LABEL_34;
            }
            v6 = (const struct CVisualTree *)(v23 + 8 * v25);
            if ( v24 + 1 != v25 )
            {
              if ( v24 && (!v23 || v24 < 0 || v25 < v24) )
              {
                goto LABEL_49;
              }
              v26 = (const struct CVisualTree *)(v23 + 8 * (v24 + 1));
              v27 = (v6 - v26) >> 3;
              v28 = v27 <= 0;
              if ( v27 < 0 )
              {
                if ( v24 < (unsigned __int64)-v27 )
                {
                  goto LABEL_49;
                }
                v28 = v27 <= 0;
              }
              if ( !v28 && v25 - v24 < v27 )
              {
LABEL_49:
                _invalid_parameter_noinfo_noreturn();
              }
              v5 = 8 * v24 - 8 * (v24 + 1);
              while ( v26 != v6 )
              {
                v29 = *(_QWORD *)v26;
                *(_QWORD *)v26 = 0LL;
                v30 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))((char *)v26 + v5);
                *(_QWORD *)((char *)v26 + v5) = v29;
                if ( v30 )
                {
                  v31 = **v30;
                  if ( v31 == CWindowOcclusionInfo::`vector deleting destructor' )
                  {
                    operator delete(v30);
                  }
                  else
                  {
                    ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, _QWORD))v31)(
                      v30,
                      1LL,
                      v23,
                      0LL);
                  }
                  v4 = 0LL;
                }
                v26 = (const struct CVisualTree *)((char *)v26 + 8);
              }
            }
            v7 = (const struct CVisualTree *)((char *)v6 - 8);
            do
            {
              v32 = *(CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))v7;
              if ( *(_QWORD *)v7 )
              {
                v33 = **v32;
                if ( v33 == CWindowOcclusionInfo::`vector deleting destructor' )
                {
                  operator delete(v32);
                }
                else
                {
                  ((void (__fastcall *)(CWindowOcclusionInfo *(__fastcall ***)(CWindowOcclusionInfo *, char), __int64, __int64, _QWORD *))v33)(
                    v32,
                    1LL,
                    v23,
                    v4);
                }
              }
              v7 = (COcclusionInfo *)((char *)v7 + 8);
            }
            while ( v7 != v6 );
            v14 = v37;
            v4 = 0LL;
            v9[23] -= 8LL;
            v10 = v9[22] + 8 * v24;
          }
        }
        v7 = this;
        v6 = a2;
        v5 = a3;
      }
    }
    if ( v11 && *(_QWORD *)(v11 + 16) == v5 )
    {
      *((_DWORD *)v7 + 9) = *(_DWORD *)(v11 + 40);
      *((_DWORD *)v7 + 10) = *(_DWORD *)(v11 + 40);
      *((_QWORD *)v7 + 2) = v5;
      return;
    }
LABEL_34:
    if ( v8 == *((_QWORD **)v6 + 9) )
    {
LABEL_71:
      v8 = v4;
    }
    else
    {
      v8 = (_QWORD *)v8[11];
    }
  }
}
