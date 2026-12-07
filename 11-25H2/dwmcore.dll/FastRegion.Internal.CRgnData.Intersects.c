/*
 * XREFs of ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?IsRegionValid@CSecondaryBitmap@@QEAA_NPEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?NodeIntersectsOcclusionRegion@COcclusionContext@@AEAA_NPEBVCVisual@@PEAVCOcclusionInfo@@PEAM@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

char __fastcall FastRegion::Internal::CRgnData::Intersects(
        const struct FastRegion::Internal::CRgnData *a1,
        const struct FastRegion::Internal::CRgnData *a2)
{
  __int64 v2; // rax
  char *v3; // r8
  int v4; // r9d
  int v5; // ecx
  char *v6; // rbp
  char *v7; // rsi
  _DWORD *v8; // r8
  char *v9; // rax
  int *v10; // rbx
  char *v11; // r9
  int *v12; // rdi
  char *v13; // r11
  _DWORD *v14; // r9
  int v15; // edx
  _DWORD *v16; // r10
  int *v17; // rbx
  char *v18; // rdx
  int *v19; // r10
  char *v20; // r11
  int v21; // ecx
  int v22; // r9d
  _DWORD *v23; // rdx
  int v24; // ecx
  int v25; // ecx
  char *v26; // rdx
  char *v27; // r11
  int *v28; // r10
  int *v29; // rbx
  int v30; // ecx
  int v31; // r9d
  _DWORD *v32; // rdx
  int v33; // ecx
  int v35; // r10d
  int v36; // ecx
  _DWORD *v37; // r9
  int v38; // r10d
  char *v39; // rdx
  char *v40; // r10
  int *v41; // r11
  int *v42; // rbx
  int v43; // ecx
  int v44; // r9d
  _DWORD *v45; // rdx
  int v46; // ecx
  int *v47; // r11
  char *v48; // rdx
  int *v49; // rbx
  char *v50; // r9
  int v51; // ecx
  int v52; // r10d
  _DWORD *v53; // rdx
  int v54; // ecx
  int *v55; // r11
  char *v56; // rdx
  int *v57; // rbx
  char *v58; // r10
  int v59; // r9d
  int v60; // ecx
  _DWORD *v61; // rdx
  int v62; // r9d
  int *v63; // r11
  __int64 v64; // rbx
  char *v65; // rdx
  char *v66; // r10
  int v67; // ecx
  int v68; // r9d
  _DWORD *v69; // rdx
  int v70; // ecx
  int *v71; // rbx
  char *v72; // r9
  int *v73; // rdi
  char *v74; // r11
  int v75; // ecx
  int v76; // r10d
  _DWORD *v77; // r9
  int v78; // ecx

  v2 = *(int *)a1;
  v3 = (char *)a1 + 12;
  v4 = *((_DWORD *)a1 + 3);
  v5 = *((_DWORD *)a2 + 3);
  v6 = &v3[8 * v2];
  v7 = (char *)a2 + 8 * *(int *)a2 + 12;
  if ( v4 >= v5 )
  {
    v9 = (char *)a2 + 20;
    if ( v4 <= v5 )
    {
      v8 = v3 + 8;
      v39 = (char *)a2 + *((int *)a2 + 4) + 12;
      v40 = &v9[*((int *)v9 + 1)];
      v41 = (_DWORD *)((char *)v8 + *(v8 - 1) - 8);
      v42 = (_DWORD *)((char *)v8 + (int)v8[1]);
      if ( v39 == v40 || v41 == v42 )
      {
        do
        {
LABEL_6:
          while ( 1 )
          {
            v14 = v8;
            v15 = *(_DWORD *)v9;
            v16 = v8;
            if ( *v8 < *(_DWORD *)v9 )
            {
              break;
            }
            v9 += 8;
            if ( *v8 > v15 )
            {
              if ( v9 == v7 )
              {
                return 0;
              }
              v47 = (_DWORD *)((char *)v8 + *(v8 - 1) - 8);
              v48 = &v9[*((int *)v9 - 1) - 8];
              v49 = (_DWORD *)((char *)v8 + (int)v8[1]);
              v50 = &v9[*((int *)v9 + 1)];
              if ( v48 != v50 && v47 != v49 )
              {
LABEL_76:
                v51 = *(_DWORD *)v48;
LABEL_77:
                v52 = *v47;
                if ( *v47 < v51 )
                {
                  while ( 1 )
                  {
                    v51 = *(_DWORD *)v48;
                    if ( v47[1] > *(_DWORD *)v48 )
                    {
                      break;
                    }
                    if ( v47[1] < v51 )
                    {
                      v47 += 2;
                      if ( v47 == v49 )
                      {
                        goto LABEL_6;
                      }
                      goto LABEL_77;
                    }
                    v47 += 2;
                    v53 = v48 + 4;
                    if ( v47 == v49 )
                    {
                      goto LABEL_6;
                    }
                    v52 = *v47;
LABEL_80:
                    v54 = *v53;
                    if ( v52 < *v53 )
                    {
                      return 1;
                    }
                    v48 = (char *)(v53 + 1);
                    if ( v54 < v52 )
                    {
                      if ( v48 != v50 )
                      {
                        goto LABEL_76;
                      }
                      goto LABEL_6;
                    }
                    if ( v48 == v50 )
                    {
                      goto LABEL_6;
                    }
                  }
                }
                else if ( v52 > v51 )
                {
                  v53 = v48 + 4;
                  goto LABEL_80;
                }
                return 1;
              }
            }
            else
            {
              v8 += 2;
              if ( v8 == (_DWORD *)v6 || v9 == v7 )
              {
                return 0;
              }
              v17 = (_DWORD *)((char *)v14 + v14[3] + 8);
              v18 = &v9[*((int *)v9 - 1) - 8];
              v19 = (_DWORD *)((char *)v14 + (int)v16[1]);
              v20 = &v9[*((int *)v9 + 1)];
              if ( v18 != v20 && v19 != v17 )
              {
LABEL_12:
                v21 = *(_DWORD *)v18;
                while ( 1 )
                {
                  v22 = *v19;
                  if ( *v19 >= v21 )
                  {
                    break;
                  }
                  while ( 1 )
                  {
                    v21 = *(_DWORD *)v18;
                    if ( v19[1] < *(_DWORD *)v18 )
                    {
                      break;
                    }
                    if ( v19[1] > v21 )
                    {
                      return 1;
                    }
                    v19 += 2;
                    v23 = v18 + 4;
                    if ( v19 == v17 )
                    {
                      goto LABEL_6;
                    }
                    v22 = *v19;
LABEL_16:
                    v24 = *v23;
                    if ( v22 < *v23 )
                    {
                      return 1;
                    }
                    v18 = (char *)(v23 + 1);
                    if ( v24 < v22 )
                    {
                      if ( v18 != v20 )
                      {
                        goto LABEL_12;
                      }
                      goto LABEL_6;
                    }
                    if ( v18 == v20 )
                    {
                      goto LABEL_6;
                    }
                  }
                  v19 += 2;
                  if ( v19 == v17 )
                  {
                    goto LABEL_6;
                  }
                }
                if ( v22 > v21 )
                {
                  v23 = v18 + 4;
                  goto LABEL_16;
                }
                return 1;
              }
            }
          }
          v8 += 2;
          if ( v8 == (_DWORD *)v6 )
          {
            return 0;
          }
          v63 = (_DWORD *)((char *)v16 + (int)v16[1]);
          v64 = (__int64)v16 + v16[3] + 8;
          v65 = &v9[*((int *)v9 - 1) - 8];
          v66 = &v9[*((int *)v9 + 1)];
        }
        while ( v65 == v66 || v63 == (int *)v64 );
LABEL_107:
        v67 = *(_DWORD *)v65;
LABEL_108:
        v68 = *v63;
        if ( *v63 < v67 )
        {
          while ( 1 )
          {
            v67 = *(_DWORD *)v65;
            if ( v63[1] > *(_DWORD *)v65 )
            {
              break;
            }
            if ( v63[1] < v67 )
            {
              v63 += 2;
              if ( v63 == (int *)v64 )
              {
                goto LABEL_6;
              }
              goto LABEL_108;
            }
            v63 += 2;
            v69 = v65 + 4;
            if ( v63 == (int *)v64 )
            {
              goto LABEL_6;
            }
            v68 = *v63;
LABEL_111:
            v70 = *v69;
            if ( v68 < *v69 )
            {
              return 1;
            }
            v65 = (char *)(v69 + 1);
            if ( v70 < v68 )
            {
              if ( v65 != v66 )
              {
                goto LABEL_107;
              }
              goto LABEL_6;
            }
            if ( v65 == v66 )
            {
              goto LABEL_6;
            }
          }
        }
        else if ( v68 > v67 )
        {
          v69 = v65 + 4;
          goto LABEL_111;
        }
      }
      else
      {
LABEL_52:
        v43 = *(_DWORD *)v39;
LABEL_53:
        v44 = *v41;
        if ( *v41 < v43 )
        {
          while ( 1 )
          {
            v43 = *(_DWORD *)v39;
            if ( v41[1] > *(_DWORD *)v39 )
            {
              break;
            }
            if ( v41[1] < v43 )
            {
              v41 += 2;
              if ( v41 == v42 )
              {
                goto LABEL_6;
              }
              goto LABEL_53;
            }
            v41 += 2;
            v45 = v39 + 4;
            if ( v41 == v42 )
            {
              goto LABEL_6;
            }
            v44 = *v41;
LABEL_56:
            v46 = *v45;
            if ( v44 < *v45 )
            {
              return 1;
            }
            v39 = (char *)(v45 + 1);
            if ( v46 < v44 )
            {
              if ( v39 == v40 )
              {
                goto LABEL_6;
              }
              goto LABEL_52;
            }
            if ( v39 == v40 )
            {
              goto LABEL_6;
            }
          }
        }
        else if ( v44 > v43 )
        {
          v45 = v39 + 4;
          goto LABEL_56;
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v25 = *(_DWORD *)v9;
        if ( v4 < *(_DWORD *)v9 )
        {
          v8 = v3 + 8;
          v26 = &v9[*((int *)v9 - 1) - 8];
          v27 = &v9[*((int *)v9 + 1)];
          v28 = (_DWORD *)((char *)v8 + *(v8 - 1) - 8);
          v29 = (_DWORD *)((char *)v8 + (int)v8[1]);
          if ( v26 == v27 || v28 == v29 )
          {
            goto LABEL_6;
          }
LABEL_24:
          v30 = *(_DWORD *)v26;
LABEL_25:
          v31 = *v28;
          if ( *v28 < v30 )
          {
            while ( 1 )
            {
              v30 = *(_DWORD *)v26;
              if ( v28[1] > *(_DWORD *)v26 )
              {
                break;
              }
              if ( v28[1] < v30 )
              {
                v28 += 2;
                if ( v28 == v29 )
                {
                  goto LABEL_6;
                }
                goto LABEL_25;
              }
              v28 += 2;
              v32 = v26 + 4;
              if ( v28 == v29 )
              {
                goto LABEL_6;
              }
              v31 = *v28;
LABEL_28:
              v33 = *v32;
              if ( v31 < *v32 )
              {
                return 1;
              }
              v26 = (char *)(v32 + 1);
              if ( v33 < v31 )
              {
                if ( v26 == v27 )
                {
                  goto LABEL_6;
                }
                goto LABEL_24;
              }
              if ( v26 == v27 )
              {
                goto LABEL_6;
              }
            }
          }
          else if ( v31 > v30 )
          {
            v32 = v26 + 4;
            goto LABEL_28;
          }
          return 1;
        }
        v9 += 8;
        if ( v4 <= v25 )
        {
          break;
        }
        if ( v9 == v7 )
        {
          return 0;
        }
      }
      v8 = v3 + 8;
      if ( v9 == v7 )
      {
        return 0;
      }
      v55 = (_DWORD *)((char *)v8 + *(v8 - 1) - 8);
      v56 = &v9[*((int *)v9 - 1) - 8];
      v57 = (_DWORD *)((char *)v8 + (int)v8[1]);
      v58 = &v9[*((int *)v9 + 1)];
      if ( v56 == v58 || v55 == v57 )
      {
        goto LABEL_6;
      }
LABEL_91:
      v59 = *(_DWORD *)v56;
LABEL_92:
      v60 = *v55;
      if ( *v55 < v59 )
      {
        while ( 1 )
        {
          v59 = *(_DWORD *)v56;
          if ( v55[1] > *(_DWORD *)v56 )
          {
            break;
          }
          if ( v55[1] < v59 )
          {
            v55 += 2;
            if ( v55 == v57 )
            {
              goto LABEL_6;
            }
            goto LABEL_92;
          }
          v55 += 2;
          v61 = v56 + 4;
          if ( v55 == v57 )
          {
            goto LABEL_6;
          }
          v60 = *v55;
LABEL_95:
          v62 = *v61;
          if ( v60 < *v61 )
          {
            return 1;
          }
          v56 = (char *)(v61 + 1);
          if ( v62 < v60 )
          {
            if ( v56 == v58 )
            {
              goto LABEL_6;
            }
            goto LABEL_91;
          }
          if ( v56 == v58 )
          {
            goto LABEL_6;
          }
        }
      }
      else if ( v60 > v59 )
      {
        v61 = v56 + 4;
        goto LABEL_95;
      }
    }
    return 1;
  }
  v8 = v3 + 8;
  while ( *v8 < v5 )
  {
    v8 += 2;
    if ( v8 == (_DWORD *)v6 )
    {
      return 0;
    }
  }
  v9 = (char *)a2 + 20;
  if ( *v8 > v5 )
  {
    v10 = (_DWORD *)((char *)v8 + *(v8 - 1) - 8);
    v11 = (char *)a2 + *((int *)a2 + 4) + 12;
    v12 = (_DWORD *)((char *)v8 + (int)v8[1]);
    v13 = (char *)a2 + *((int *)a2 + 6) + 20;
    if ( v11 == v13 || v10 == v12 )
    {
      goto LABEL_6;
    }
LABEL_37:
    v35 = *(_DWORD *)v11;
LABEL_38:
    v36 = *v10;
    if ( *v10 < v35 )
    {
      while ( 1 )
      {
        v35 = *(_DWORD *)v11;
        if ( v10[1] > *(_DWORD *)v11 )
        {
          break;
        }
        if ( v10[1] < v35 )
        {
          v10 += 2;
          if ( v10 == v12 )
          {
            goto LABEL_6;
          }
          goto LABEL_38;
        }
        v10 += 2;
        v37 = v11 + 4;
        if ( v10 == v12 )
        {
          goto LABEL_6;
        }
        v36 = *v10;
LABEL_41:
        v38 = *v37;
        if ( v36 < *v37 )
        {
          return 1;
        }
        v11 = (char *)(v37 + 1);
        if ( v38 < v36 )
        {
          if ( v11 == v13 )
          {
            goto LABEL_6;
          }
          goto LABEL_37;
        }
        if ( v11 == v13 )
        {
          goto LABEL_6;
        }
      }
    }
    else if ( v36 > v35 )
    {
      v37 = v11 + 4;
      goto LABEL_41;
    }
    return 1;
  }
  v8 += 2;
  if ( v8 != (_DWORD *)v6 )
  {
    v71 = (_DWORD *)((char *)v8 + *(v8 - 1) - 8);
    v72 = (char *)a2 + *((int *)a2 + 4) + 12;
    v73 = (_DWORD *)((char *)v8 + (int)v8[1]);
    v74 = (char *)a2 + *((int *)a2 + 6) + 20;
    if ( v72 == v74 || v71 == v73 )
    {
      goto LABEL_6;
    }
LABEL_131:
    v75 = *(_DWORD *)v72;
LABEL_132:
    v76 = *v71;
    if ( *v71 < v75 )
    {
      while ( 1 )
      {
        v75 = *(_DWORD *)v72;
        if ( v71[1] > *(_DWORD *)v72 )
        {
          break;
        }
        if ( v71[1] < v75 )
        {
          v71 += 2;
          if ( v71 == v73 )
          {
            goto LABEL_6;
          }
          goto LABEL_132;
        }
        v71 += 2;
        v77 = v72 + 4;
        if ( v71 == v73 )
        {
          goto LABEL_6;
        }
        v76 = *v71;
LABEL_135:
        v78 = *v77;
        if ( v76 < *v77 )
        {
          return 1;
        }
        v72 = (char *)(v77 + 1);
        if ( v78 < v76 )
        {
          if ( v72 == v74 )
          {
            goto LABEL_6;
          }
          goto LABEL_131;
        }
        if ( v72 == v74 )
        {
          goto LABEL_6;
        }
      }
    }
    else if ( v76 > v75 )
    {
      v77 = v72 + 4;
      goto LABEL_135;
    }
    return 1;
  }
  return 0;
}
