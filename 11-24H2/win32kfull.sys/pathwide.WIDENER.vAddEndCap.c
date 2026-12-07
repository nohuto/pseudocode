/*
 * XREFs of ?vAddEndCap@WIDENER@pathwide@@IEAAXXZ
 * Callers:
 *     ?bWiden@WIDENER@pathwide@@IEAAHXZ
 * Callees:
 *     ?vAddRoundEndCap@WIDEPENOBJ@pathwide@@QEAAXAEAVWIDENER@2@AEAVLINEDATA@2@HH@Z
 *     ?vDetermineDrawVertex@WIDEPENOBJ@pathwide@@QEAAXAEAVEVECTORFX@@AEAVLINEDATA@2@@Z
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vVecPerpCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 *     ?vVecSquareCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 */

void __fastcall pathwide::WIDENER::vAddEndCap(pathwide::WIDENER *this)
{
  int v2; // ecx
  int *v3; // rbx
  int v4; // ecx
  int *v5; // rdx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  pathwide::WIDEPATHOBJ *v11; // rsi
  _DWORD *v12; // rdx
  _DWORD *v13; // r14
  _DWORD *v14; // rcx
  int v15; // ecx
  int v16; // ecx
  struct pathwide::LINEDATA *v17; // rdx
  __int64 v18; // rbx
  _DWORD *v19; // rdx
  const struct _POINTFIX *v20; // rdi
  __int64 v21; // rbx
  _DWORD *v22; // rcx
  struct pathwide::LINEDATA *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // esi
  int v28; // r14d
  __int64 v29; // rax
  pathwide::WIDEPATHOBJ *v30; // rbx
  const struct _POINTFIX *v31; // rdi
  _DWORD *v32; // rdx
  __int64 v33; // rax
  int v34; // r15d
  int v35; // r12d
  _DWORD *v36; // rdx
  const struct _POINTFIX *v37; // rdx
  struct EVECTORFX *v38; // r8
  int v39; // r9d
  pathwide::WIDEPATHOBJ *v40; // rcx
  __int64 v41; // [rsp+60h] [rbp+30h] BYREF
  __int64 v42; // [rsp+68h] [rbp+38h] BYREF

  v2 = *((_DWORD *)this + 321);
  if ( !v2 )
  {
    v3 = (int *)*((_QWORD *)this + 88);
    v4 = *v3;
    if ( (*((_DWORD *)this + 10) & 0x10) != 0 )
    {
      if ( (v4 & 8) == 0 )
      {
        pathwide::WIDEPENOBJ::vDetermineDrawVertex(
          (pathwide::WIDENER *)((char *)this + 816),
          (struct EVECTORFX *)(v3 + 12),
          *((struct pathwide::LINEDATA **)this + 88));
        v5 = (int *)*((_QWORD *)v3 + 2);
        v6 = *v5;
        if ( (*v3 & 1) != 0 )
        {
          v6 = -v6;
          v3[18] = v6;
          v7 = -v5[1];
        }
        else
        {
          v3[18] = v6;
          v7 = v5[1];
        }
        v3[19] = v7;
        *v3 |= 8u;
        v3[18] = ((v6 >> 31) + 4 + v6) & 0xFFFFFFF8;
        v8 = v3[19];
        if ( v8 < 0 )
        {
          v9 = v8 + 3;
        }
        else
        {
          v9 = v8 + 4;
        }
        v3[19] = v9 & 0xFFFFFFF8;
      }
      v10 = *(_QWORD *)(*((_QWORD *)this + 88) + 72LL);
    }
    else
    {
      if ( (v4 & 4) == 0 )
      {
        pathwide::WIDENER::vVecPerpCompute(this, *((struct pathwide::LINEDATA **)this + 88));
      }
      v10 = *(_QWORD *)(*((_QWORD *)this + 88) + 64LL);
    }
    v11 = (pathwide::WIDENER *)((char *)this + 1128);
    v41 = v10;
    v12 = (_DWORD *)*((_QWORD *)this + 157);
    v13 = (_DWORD *)((char *)this + 692);
    if ( (unsigned __int64)v12 >= *((_QWORD *)this + 158) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
        (pathwide::WIDENER *)((char *)this + 1128),
        (const struct _POINTFIX *)((char *)this + 692),
        (struct EVECTORFX *)&v41,
        0);
    }
    else
    {
      *v12 = v10 + *v13;
      *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = HIDWORD(v10) + *((_DWORD *)this + 174);
      *((_QWORD *)this + 157) += 8LL;
    }
    pathwide::WIDEPENOBJ::vAddRoundEndCap(
      (pathwide::WIDENER *)((char *)this + 816),
      this,
      *((struct pathwide::LINEDATA **)this + 88),
      0,
      *((_DWORD *)this + 10) & 0x10);
    v14 = (_DWORD *)*((_QWORD *)this + 157);
    if ( (unsigned __int64)v14 < *((_QWORD *)this + 158) )
    {
      *v14 = *v13 - v10;
      v15 = *((_DWORD *)this + 174) - HIDWORD(v10);
LABEL_14:
      *(_DWORD *)(*((_QWORD *)v11 + 16) + 4LL) = v15;
      *((_QWORD *)v11 + 16) += 8LL;
      return;
    }
    v37 = (const struct _POINTFIX *)((char *)this + 692);
LABEL_40:
    v38 = (struct EVECTORFX *)&v41;
    v39 = 1;
    v40 = v11;
LABEL_41:
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(v40, v37, v38, v39);
    return;
  }
  v16 = v2 - 1;
  if ( !v16 )
  {
    v23 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 88);
    if ( (*(_DWORD *)v23 & 2) == 0 )
    {
      pathwide::WIDENER::vVecSquareCompute(this, v23);
    }
    v24 = *((_QWORD *)this + 88);
    v41 = *(_QWORD *)(v24 + 56);
    v42 = v41;
    if ( (*(_DWORD *)v24 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v24);
    }
    v25 = *((_QWORD *)this + 88);
    v26 = *(_QWORD *)(v25 + 64);
    v27 = v26 + v41;
    v28 = HIDWORD(v26) + HIDWORD(v41);
    LODWORD(v41) = v26 + v41;
    LODWORD(v26) = *(_DWORD *)v25;
    HIDWORD(v41) += HIDWORD(v26);
    if ( (v26 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v25);
    }
    v29 = *((_QWORD *)this + 88);
    v30 = (pathwide::WIDENER *)((char *)this + 1128);
    v31 = (const struct _POINTFIX *)((char *)this + 692);
    v32 = (_DWORD *)*((_QWORD *)v30 + 16);
    v33 = *(_QWORD *)(v29 + 64);
    v34 = v42 - v33;
    v35 = HIDWORD(v42) - HIDWORD(v33);
    LODWORD(v42) = v42 - v33;
    HIDWORD(v42) -= HIDWORD(v33);
    if ( (unsigned __int64)v32 >= *((_QWORD *)v30 + 17) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(v30, v31, (struct EVECTORFX *)&v41, 0);
    }
    else
    {
      *v32 = v27 + v31->x;
      *(_DWORD *)(*((_QWORD *)v30 + 16) + 4LL) = v28 + v31->y;
      *((_QWORD *)v30 + 16) += 8LL;
    }
    v36 = (_DWORD *)*((_QWORD *)v30 + 16);
    if ( (unsigned __int64)v36 < *((_QWORD *)v30 + 17) )
    {
      *v36 = v34 + v31->x;
      *(_DWORD *)(*((_QWORD *)v30 + 16) + 4LL) = v35 + v31->y;
      *((_QWORD *)v30 + 16) += 8LL;
      return;
    }
    v39 = 0;
    v38 = (struct EVECTORFX *)&v42;
    v37 = v31;
    v40 = v30;
    goto LABEL_41;
  }
  if ( v16 == 1 )
  {
    v17 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 88);
    if ( (*(_DWORD *)v17 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, v17);
    }
    v18 = *((_QWORD *)this + 88);
    v11 = (pathwide::WIDENER *)((char *)this + 1128);
    v19 = (_DWORD *)*((_QWORD *)this + 157);
    v20 = (const struct _POINTFIX *)((char *)this + 692);
    v21 = *(_QWORD *)(v18 + 64);
    v41 = v21;
    if ( (unsigned __int64)v19 >= *((_QWORD *)v11 + 17) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(v11, v20, (struct EVECTORFX *)&v41, 0);
    }
    else
    {
      *v19 = v21 + v20->x;
      *(_DWORD *)(*((_QWORD *)v11 + 16) + 4LL) = HIDWORD(v21) + v20->y;
      *((_QWORD *)v11 + 16) += 8LL;
    }
    v22 = (_DWORD *)*((_QWORD *)v11 + 16);
    if ( (unsigned __int64)v22 < *((_QWORD *)v11 + 17) )
    {
      *v22 = v20->x - v21;
      v15 = v20->y - HIDWORD(v21);
      goto LABEL_14;
    }
    v37 = v20;
    goto LABEL_40;
  }
}
