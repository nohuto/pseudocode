/*
 * XREFs of ?vAddStartCap@WIDENER@pathwide@@IEAAXXZ
 * Callers:
 *     ?bWiden@WIDENER@pathwide@@IEAAHXZ
 * Callees:
 *     ?vAddRoundEndCap@WIDEPENOBJ@pathwide@@QEAAXAEAVWIDENER@2@AEAVLINEDATA@2@HH@Z
 *     ?vDetermineDrawVertex@WIDEPENOBJ@pathwide@@QEAAXAEAVEVECTORFX@@AEAVLINEDATA@2@@Z
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vVecPerpCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 *     ?vVecSquareCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 */

void __fastcall pathwide::WIDENER::vAddStartCap(pathwide::WIDENER *this)
{
  int v2; // ecx
  int *v3; // rbx
  int v4; // ecx
  int *v5; // rdx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // rbx
  pathwide::WIDEPATHOBJ *v11; // rsi
  _DWORD *v12; // rcx
  _DWORD *v13; // r14
  _DWORD *v14; // rdx
  int v15; // ecx
  int v16; // ecx
  struct pathwide::LINEDATA *v17; // rdx
  __int64 v18; // rbx
  _DWORD *v19; // rcx
  const struct _POINTFIX *v20; // rdi
  unsigned __int64 v21; // rbx
  _DWORD *v22; // rdx
  struct pathwide::LINEDATA *v23; // rdx
  __int64 v24; // rdx
  int v25; // ebx
  unsigned int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // r14d
  unsigned int v30; // esi
  __int64 v31; // rax
  pathwide::WIDEPATHOBJ *v32; // rbx
  const struct _POINTFIX *v33; // rdi
  _DWORD *v34; // r8
  __int64 v35; // rax
  int v36; // ecx
  int v37; // edx
  _DWORD *v38; // rdx
  const struct _POINTFIX *v39; // rdx
  pathwide::WIDEPATHOBJ *v40; // rcx
  unsigned __int64 v41; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 v42; // [rsp+68h] [rbp+38h] BYREF

  v2 = *((_DWORD *)this + 321);
  if ( !v2 )
  {
    v3 = (int *)*((_QWORD *)this + 89);
    v4 = *v3;
    if ( (*((_DWORD *)this + 10) & 0x10) != 0 )
    {
      if ( (v4 & 8) == 0 )
      {
        pathwide::WIDEPENOBJ::vDetermineDrawVertex(
          (pathwide::WIDENER *)((char *)this + 816),
          (struct EVECTORFX *)(v3 + 12),
          *((struct pathwide::LINEDATA **)this + 89));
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
      v10 = *(_QWORD *)(*((_QWORD *)this + 89) + 72LL);
    }
    else
    {
      if ( (v4 & 4) == 0 )
      {
        pathwide::WIDENER::vVecPerpCompute(this, *((struct pathwide::LINEDATA **)this + 89));
      }
      v10 = *(_QWORD *)(*((_QWORD *)this + 89) + 64LL);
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
        1);
    }
    else
    {
      *v12 = *v13 - v10;
      *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = *((_DWORD *)this + 174) - HIDWORD(v10);
      *((_QWORD *)this + 157) += 8LL;
    }
    pathwide::WIDEPENOBJ::vAddRoundEndCap(
      (pathwide::WIDENER *)((char *)this + 816),
      this,
      *((struct pathwide::LINEDATA **)this + 89),
      1,
      *((_DWORD *)this + 10) & 0x10);
    v14 = (_DWORD *)*((_QWORD *)this + 157);
    if ( (unsigned __int64)v14 < *((_QWORD *)this + 158) )
    {
      *v14 = v10 + *v13;
      v15 = HIDWORD(v10) + *((_DWORD *)this + 174);
LABEL_14:
      *(_DWORD *)(*((_QWORD *)v11 + 16) + 4LL) = v15;
      *((_QWORD *)v11 + 16) += 8LL;
      return;
    }
    v39 = (const struct _POINTFIX *)((char *)this + 692);
LABEL_40:
    v40 = v11;
LABEL_41:
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(v40, v39, (struct EVECTORFX *)&v41, 0);
    return;
  }
  v16 = v2 - 1;
  if ( !v16 )
  {
    v23 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
    if ( (*(_DWORD *)v23 & 2) == 0 )
    {
      pathwide::WIDENER::vVecSquareCompute(this, v23);
    }
    v24 = *((_QWORD *)this + 89);
    v25 = -(int)*(_QWORD *)(v24 + 56);
    v26 = -HIDWORD(*(_QWORD *)(v24 + 56));
    v41 = __PAIR64__(v26, v25);
    v42 = __PAIR64__(v26, v25);
    if ( (*(_DWORD *)v24 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v24);
    }
    v27 = *((_QWORD *)this + 89);
    v28 = *(_QWORD *)(v27 + 64);
    v29 = v25 + v28;
    v30 = HIDWORD(v28) + v26;
    LODWORD(v41) = v25 + v28;
    LODWORD(v28) = *(_DWORD *)v27;
    HIDWORD(v41) = v30;
    if ( (v28 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v27);
    }
    v31 = *((_QWORD *)this + 89);
    v32 = (pathwide::WIDENER *)((char *)this + 1128);
    v33 = (const struct _POINTFIX *)((char *)this + 692);
    v34 = (_DWORD *)*((_QWORD *)v32 + 16);
    v35 = *(_QWORD *)(v31 + 64);
    v36 = v42 - v35;
    v37 = HIDWORD(v42) - HIDWORD(v35);
    LODWORD(v42) = v42 - v35;
    HIDWORD(v42) -= HIDWORD(v35);
    if ( (unsigned __int64)v34 >= *((_QWORD *)v32 + 17) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(v32, v33, (struct EVECTORFX *)&v42, 0);
    }
    else
    {
      *v34 = v33->x + v36;
      *(_DWORD *)(*((_QWORD *)v32 + 16) + 4LL) = v37 + v33->y;
      *((_QWORD *)v32 + 16) += 8LL;
    }
    v38 = (_DWORD *)*((_QWORD *)v32 + 16);
    if ( (unsigned __int64)v38 < *((_QWORD *)v32 + 17) )
    {
      *v38 = v29 + v33->x;
      *(_DWORD *)(*((_QWORD *)v32 + 16) + 4LL) = v30 + v33->y;
      *((_QWORD *)v32 + 16) += 8LL;
      return;
    }
    v39 = v33;
    v40 = v32;
    goto LABEL_41;
  }
  if ( v16 == 1 )
  {
    v17 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
    if ( (*(_DWORD *)v17 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, v17);
    }
    v18 = *((_QWORD *)this + 89);
    v11 = (pathwide::WIDENER *)((char *)this + 1128);
    v19 = (_DWORD *)*((_QWORD *)this + 157);
    v20 = (const struct _POINTFIX *)((char *)this + 692);
    v21 = *(_QWORD *)(v18 + 64);
    v41 = v21;
    if ( (unsigned __int64)v19 >= *((_QWORD *)v11 + 17) )
    {
      pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(v11, v20, (struct EVECTORFX *)&v41, 1);
    }
    else
    {
      *v19 = v20->x - v21;
      *(_DWORD *)(*((_QWORD *)v11 + 16) + 4LL) = v20->y - HIDWORD(v21);
      *((_QWORD *)v11 + 16) += 8LL;
    }
    v22 = (_DWORD *)*((_QWORD *)v11 + 16);
    if ( (unsigned __int64)v22 < *((_QWORD *)v11 + 17) )
    {
      *v22 = v21 + v20->x;
      v15 = HIDWORD(v21) + v20->y;
      goto LABEL_14;
    }
    v39 = v20;
    goto LABEL_40;
  }
}
