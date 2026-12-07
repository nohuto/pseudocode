/*
 * XREFs of ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 * Callers:
 *     ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 *     ?SetDirtyRectangles@CGdiSpriteBitmap@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CRegion::AddRectangles(
        struct FastRegion::Internal::CRgnData **this,
        const struct tagRECT *a2,
        unsigned int a3)
{
  unsigned int v3; // r11d
  unsigned int i; // r14d
  const struct FastRegion::Internal::CRgnData *v6; // rdi
  const struct tagRECT *v7; // rax
  LONG right; // r9d
  LONG left; // r10d
  LONG bottom; // edx
  int v11; // esp
  int v12; // ecx
  int v13; // eax
  int v14; // r8d
  int v15; // ecx
  int v16; // esi
  int v17; // eax
  int v18; // esp
  int v19; // edi
  int v20; // edi
  struct FastRegion::Internal::CRgnData *v21; // rbx
  int v22; // r10d
  int v23; // edx
  char *v24; // r11
  char *v25; // r8
  _DWORD *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r11
  signed __int32 v32; // ebx
  struct FastRegion::Internal::CRgnData *v33; // rbx
  FastRegion::CRegion *v34; // rdi
  int v35; // r12d
  int *v36; // r15
  int v37; // esi
  int v38; // eax
  int v39; // ecx
  int v40; // r9d
  __int64 v41; // rsi
  _DWORD *v42; // r8
  _DWORD *v43; // r10
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rsi
  struct FastRegion::Internal::CRgnData *v49; // rbx
  HANDLE v50; // rax
  HANDLE v51; // rax
  int v52; // eax
  FastRegion::Internal::CRgnData *v53; // rcx
  int *v54; // rdi
  int v55; // r15d
  int v56; // eax
  FastRegion::Internal::CRgnData *v57; // rcx
  int *v58; // rdi
  _DWORD *v59; // rbx
  int v60; // r12d
  int *v61; // r15
  int v62; // esi
  int v63; // eax
  int v64; // ecx
  int v65; // r11d
  __int64 v66; // r9
  _DWORD *v67; // r8
  _DWORD *v68; // r10
  __int64 v69; // rax
  __int64 v70; // rcx
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r9
  void *v74; // rdi
  HANDLE v75; // rax
  struct FastRegion::Internal::CRgnData *v76; // rbx
  _DWORD *v77; // rbx
  int v78; // r12d
  int v79; // esi
  int v80; // eax
  int v81; // ecx
  int v82; // r11d
  __int64 v83; // r9
  _DWORD *v84; // r8
  _DWORD *v85; // r10
  __int64 v86; // rax
  __int64 v87; // rcx
  unsigned __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r9
  void *v91; // rdi
  HANDLE ProcessHeap; // rax
  int v93; // r15d
  FastRegion::Internal::CRgnData *v94; // rax
  FastRegion::Internal::CRgnData *v95; // rax
  void *v96; // rcx
  const struct tagRECT *v98; // [rsp+28h] [rbp-D8h]
  LPVOID lpMem; // [rsp+30h] [rbp-D0h] BYREF
  int v100; // [rsp+38h] [rbp-C8h] BYREF
  LONG v101; // [rsp+3Ch] [rbp-C4h]
  LONG v102; // [rsp+40h] [rbp-C0h]
  LONG top; // [rsp+44h] [rbp-BCh] BYREF
  int v104; // [rsp+48h] [rbp-B8h]
  LONG v105; // [rsp+4Ch] [rbp-B4h]
  int v106; // [rsp+50h] [rbp-B0h]
  LONG v107; // [rsp+54h] [rbp-ACh]
  LONG v108; // [rsp+58h] [rbp-A8h]
  struct FastRegion::Internal::CRgnData *v109; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v110[18]; // [rsp+88h] [rbp-78h] BYREF
  int v111; // [rsp+D0h] [rbp-30h]
  LPVOID v112; // [rsp+D8h] [rbp-28h]
  _BYTE v113[256]; // [rsp+E0h] [rbp-20h] BYREF
  int v114; // [rsp+1E0h] [rbp+E0h]
  LPVOID v115; // [rsp+1E8h] [rbp+E8h]
  _BYTE v116[256]; // [rsp+1F0h] [rbp+F0h] BYREF
  void *retaddr; // [rsp+328h] [rbp+228h]

  v109 = (struct FastRegion::Internal::CRgnData *)v110;
  v3 = a3;
  v98 = a2;
  v110[0] = 0;
  for ( i = 0; i < v3; ++i )
  {
    v6 = (const struct FastRegion::Internal::CRgnData *)&v100;
    v7 = &a2[i];
    lpMem = &v100;
    right = v7->right;
    left = v7->left;
    bottom = v7->bottom;
    if ( v7->left >= right || v7->top >= bottom )
    {
      v100 = 0;
      goto LABEL_19;
    }
    v12 = v11 + 84;
    top = v7->top;
    v13 = v11 + 68;
    v101 = left;
    v14 = v11 + 84 - v13;
    v102 = right;
    v104 = v14;
    v15 = v12 - (v11 + 76);
    v107 = left;
    v16 = 2;
    v108 = right;
    v100 = 2;
    v105 = bottom;
    v106 = v15 + 8;
    if ( *(_DWORD *)v109 )
    {
      v52 = FastRegion::Internal::CRgnData::EstimateSizeUnion(
              v109,
              (const struct FastRegion::Internal::CRgnData *)&v100);
      v53 = (FastRegion::Internal::CRgnData *)v113;
      v112 = v113;
      v111 = v52;
      if ( (unsigned __int64)v52 > 0x100 )
      {
        v94 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v52);
        v53 = v94;
        if ( !v94 )
        {
          v96 = v112;
          if ( v113 != v112 )
          {
            goto LABEL_86;
          }
          goto LABEL_87;
        }
        v6 = (const struct FastRegion::Internal::CRgnData *)lpMem;
        v112 = v94;
      }
      FastRegion::Internal::CRgnData::Union(v53, v109, v6);
      v54 = (int *)v112;
      v32 = 0;
      if ( *(_DWORD *)v112 )
      {
        if ( v113 == v112 )
        {
          v77 = v109;
          v78 = (_DWORD)v112 + 12;
          v79 = *((_DWORD *)v112 + 2 * *(_DWORD *)v112 + 2)
              + 8 * *(_DWORD *)v112
              - *((_DWORD *)v112 + 4)
              - 12
              + 8 * (*(_DWORD *)v112 - 1)
              + 24;
          v80 = v110[0];
          if ( v110 == (_DWORD *)v109 )
          {
            v80 = 60;
          }
          if ( v80 < v79 )
          {
            v77 = MIDL_user_allocate(v79);
            if ( !v77 )
            {
              v32 = -2147024882;
              goto LABEL_78;
            }
            FastRegion::CRegion::FreeMemory(&v109);
            v109 = (struct FastRegion::Internal::CRgnData *)v77;
            v110[0] = v79;
          }
          v81 = *v54;
          v82 = 0;
          *v77 = *v54;
          v77[1] = v54[1];
          v77[2] = v54[2];
          v83 = (__int64)v54 + v54[4] + 12;
          v84 = &v77[2 * v81 + 3];
          if ( v81 > 0 )
          {
            v85 = v77 + 3;
            do
            {
              *v85 = *(_DWORD *)((char *)v85 + (char *)v54 - (char *)v77);
              v85 += 2;
              v86 = v82++;
              v77[2 * v86 + 4] = 4 * (((__int64)v84 - v83) >> 2)
                               + (_DWORD)v54
                               + 8 * v86
                               + v54[2 * v86 + 4]
                               - ((_DWORD)v77
                                + 8 * v86);
            }
            while ( v82 < *v77 );
          }
          v87 = (__int64)&v54[2 * *v54 + 1];
          v88 = (unsigned __int64)((int)v87 + *(_DWORD *)(v87 + 4) - v54[4] - v78) >> 2;
          v89 = (int)v88;
          if ( (int)v88 > 0 )
          {
            v90 = v83 - (_QWORD)v84;
            do
            {
              *v84 = *(_DWORD *)((char *)v84 + v90);
              ++v84;
              --v89;
            }
            while ( v89 );
          }
          v32 = 0;
          goto LABEL_78;
        }
        v55 = v111;
        v112 = v113;
        v111 = 0;
        FastRegion::CRegion::FreeMemory(&v109);
        v109 = (struct FastRegion::Internal::CRgnData *)v54;
        v110[0] = v55;
      }
      else
      {
        *(_DWORD *)v109 = 0;
      }
LABEL_78:
      v91 = v112;
      if ( v113 != v112 && v112 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v91);
      }
      goto LABEL_17;
    }
    v17 = v110[0];
    v19 = v18 + 112;
    v20 = v15 - (unsigned int)&top - v14 + v19;
    if ( v110 == (_DWORD *)v109 )
    {
      v17 = 60;
    }
    if ( v17 >= v20 )
    {
      goto LABEL_9;
    }
    v76 = (struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v20);
    if ( v76 )
    {
      FastRegion::CRegion::FreeMemory(&v109);
      v16 = v100;
      v109 = v76;
      v110[0] = v20;
LABEL_9:
      v21 = v109;
      v22 = 0;
      *(_DWORD *)v109 = v16;
      *((_DWORD *)v21 + 1) = v101;
      *((_DWORD *)v21 + 2) = v102;
      v23 = v104;
      v24 = (char *)&top + v104;
      v25 = (char *)v21 + 8 * v16 + 12;
      if ( v16 > 0 )
      {
        v26 = (_DWORD *)((char *)v21 + 12);
        do
        {
          *v26 = *(_DWORD *)((char *)v26 + (char *)&v100 - (char *)v21);
          v27 = v22;
          v26 += 2;
          v28 = (__int64)v21 + 8 * v22++ + 12;
          *(_DWORD *)(v28 + 4) = (unsigned int)(&top + 2 * v27) + 4 * ((v25 - v24) >> 2) + *(&top + 2 * v27 + 1) - v28;
        }
        while ( v22 < *(_DWORD *)v21 );
        v23 = v104;
      }
      v29 = (unsigned __int64)(int)(*(&top + 2 * v100 - 1)
                                  - (unsigned int)&top
                                  - v23
                                  + (unsigned int)&top
                                  + 8 * (v100 - 1)) >> 2;
      v30 = (int)v29;
      if ( (int)v29 > 0 )
      {
        v31 = v24 - v25;
        do
        {
          *(_DWORD *)v25 = *(_DWORD *)&v25[v31];
          v25 += 4;
          --v30;
        }
        while ( v30 );
      }
      v32 = 0;
      goto LABEL_17;
    }
    v32 = -2147024882;
LABEL_17:
    if ( v32 < 0 )
    {
      goto LABEL_88;
    }
    v6 = (const struct FastRegion::Internal::CRgnData *)lpMem;
    v3 = a3;
LABEL_19:
    if ( i == 5 * (i / 5) || i == v3 - 1 )
    {
      v33 = v109;
      if ( !*(_DWORD *)v109 )
      {
        goto LABEL_34;
      }
      v34 = *this;
      if ( !*(_DWORD *)*this )
      {
        if ( this == &v109 )
        {
          goto LABEL_32;
        }
        v35 = (_DWORD)v109 + 12;
        v36 = (int *)(this + 1);
        v37 = *((_DWORD *)v109 + 2 * *(_DWORD *)v109 + 2)
            + 8 * *(_DWORD *)v109
            - *((_DWORD *)v109 + 4)
            - 12
            + 8 * (*(_DWORD *)v109 - 1)
            + 24;
        if ( this + 1 == (struct FastRegion::Internal::CRgnData **)v34 )
        {
          v38 = 60;
        }
        else
        {
          v38 = *v36;
        }
        if ( v38 < v37 )
        {
          v34 = (FastRegion::CRegion *)MIDL_user_allocate(v37);
          if ( v34 )
          {
            FastRegion::CRegion::FreeMemory(this);
            *this = v34;
            *v36 = v37;
            goto LABEL_26;
          }
          v32 = -2147024882;
        }
        else
        {
LABEL_26:
          v39 = *(_DWORD *)v33;
          v40 = 0;
          *(_DWORD *)v34 = *(_DWORD *)v33;
          *((_DWORD *)v34 + 1) = *((_DWORD *)v33 + 1);
          *((_DWORD *)v34 + 2) = *((_DWORD *)v33 + 2);
          v41 = (__int64)v33 + *((int *)v33 + 4) + 12;
          v42 = (_DWORD *)((char *)v34 + 8 * v39 + 12);
          if ( v39 > 0 )
          {
            v43 = (_DWORD *)((char *)v34 + 12);
            do
            {
              *v43 = *(_DWORD *)((char *)v43 + v33 - v34);
              v43 += 2;
              v44 = v40++;
              *((_DWORD *)v34 + 2 * v44 + 4) = (_DWORD)v33
                                             + 8 * v44
                                             + 4 * (((__int64)v42 - v41) >> 2)
                                             + *((_DWORD *)v33 + 2 * v44 + 4)
                                             - ((_DWORD)v34
                                              + 8 * v44);
            }
            while ( v40 < *(_DWORD *)v34 );
          }
          v45 = (__int64)v33 + 8 * *(_DWORD *)v33 + 4;
          v46 = (unsigned __int64)((int)v45 + *(_DWORD *)(v45 + 4) - *((_DWORD *)v33 + 4) - v35) >> 2;
          v47 = (int)v46;
          if ( (int)v46 > 0 )
          {
            v48 = v41 - (_QWORD)v42;
            do
            {
              *v42 = *(_DWORD *)((char *)v42 + v48);
              ++v42;
              --v47;
            }
            while ( v47 );
          }
LABEL_32:
          v32 = 0;
        }
LABEL_33:
        if ( v32 < 0 )
        {
          goto LABEL_88;
        }
LABEL_34:
        *(_DWORD *)v109 = 0;
        v6 = (const struct FastRegion::Internal::CRgnData *)lpMem;
        goto LABEL_35;
      }
      v56 = FastRegion::Internal::CRgnData::EstimateSizeUnion(*this, v109);
      v57 = (FastRegion::Internal::CRgnData *)v116;
      v115 = v116;
      v114 = v56;
      if ( (unsigned __int64)v56 > 0x100 )
      {
        v95 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v56);
        v57 = v95;
        if ( !v95 )
        {
          v96 = v115;
          if ( v116 != v115 )
          {
LABEL_86:
            operator delete(v96);
          }
LABEL_87:
          v32 = -2147024882;
LABEL_88:
          FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&lpMem);
          FastRegion::CRegion::FreeMemory(&v109);
          ModuleFailFastForHRESULT(v32, retaddr);
        }
        v115 = v95;
      }
      FastRegion::Internal::CRgnData::Union(v57, *this, v109);
      v58 = (int *)v115;
      v32 = 0;
      if ( *(_DWORD *)v115 )
      {
        if ( v116 == v115 )
        {
          v59 = *this;
          v60 = (_DWORD)v115 + 12;
          v61 = (int *)(this + 1);
          v62 = *((_DWORD *)v115 + 2 * *(_DWORD *)v115 + 2)
              + 8 * *(_DWORD *)v115
              - *((_DWORD *)v115 + 4)
              - 12
              + 8 * (*(_DWORD *)v115 - 1)
              + 24;
          if ( this + 1 == (struct FastRegion::Internal::CRgnData **)*this )
          {
            v63 = 60;
          }
          else
          {
            v63 = *v61;
          }
          if ( v63 < v62 )
          {
            v59 = MIDL_user_allocate(v62);
            if ( v59 )
            {
              FastRegion::CRegion::FreeMemory(this);
              *this = (struct FastRegion::Internal::CRgnData *)v59;
              *v61 = v62;
              goto LABEL_56;
            }
            v32 = -2147024882;
          }
          else
          {
LABEL_56:
            v64 = *v58;
            v65 = 0;
            *v59 = *v58;
            v59[1] = v58[1];
            v59[2] = v58[2];
            v66 = (__int64)v58 + v58[4] + 12;
            v67 = &v59[2 * v64 + 3];
            if ( v64 > 0 )
            {
              v68 = v59 + 3;
              do
              {
                *v68 = *(_DWORD *)((char *)v68 + (char *)v58 - (char *)v59);
                v68 += 2;
                v69 = v65++;
                v59[2 * v69 + 4] = (_DWORD)v58
                                 + 8 * v69
                                 + 4 * (((__int64)v67 - v66) >> 2)
                                 + v58[2 * v69 + 4]
                                 - ((_DWORD)v59
                                  + 8 * v69);
              }
              while ( v65 < *v59 );
            }
            v70 = (__int64)&v58[2 * *v58 + 1];
            v71 = (unsigned __int64)((int)v70 + *(_DWORD *)(v70 + 4) - v58[4] - v60) >> 2;
            v72 = (int)v71;
            if ( (int)v71 > 0 )
            {
              v73 = v66 - (_QWORD)v67;
              do
              {
                *v67 = *(_DWORD *)((char *)v67 + v73);
                ++v67;
                --v72;
              }
              while ( v72 );
            }
            v32 = 0;
          }
        }
        else
        {
          v93 = v114;
          v115 = v116;
          v114 = 0;
          FastRegion::CRegion::FreeMemory(this);
          *this = (struct FastRegion::Internal::CRgnData *)v58;
          *((_DWORD *)this + 2) = v93;
        }
      }
      else
      {
        *(_DWORD *)*this = 0;
      }
      v74 = v115;
      if ( v116 != v115 && v115 )
      {
        v75 = GetProcessHeap();
        HeapFree(v75, 0, v74);
      }
      goto LABEL_33;
    }
LABEL_35:
    if ( &v100 != (int *)v6 )
    {
      if ( v6 )
      {
        v50 = GetProcessHeap();
        HeapFree(v50, 0, v6);
      }
    }
    v3 = a3;
    a2 = v98;
  }
  v49 = v109;
  if ( v110 != (_DWORD *)v109 && v109 )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v49);
  }
}
