/*
 * XREFs of ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callers:
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     ?cptAddRound@WIDEPENOBJ@pathwide@@QEAAKAEAVWIDENER@2@AEAVLINEDATA@2@1HHH@Z
 *     ?vAddLeft@WIDENER@pathwide@@IEAAXAEAVEVECTORFX@@H@Z
 *     ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEBU_POINTFIX@@H@Z
 *     ?vecInDraw@WIDENER@pathwide@@IEAA?AVEVECTORFX@@XZ
 *     ?vecOutDraw@WIDENER@pathwide@@IEAA?AVEVECTORFX@@XZ
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 *     ?vVecPerpCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 */

void __fastcall pathwide::WIDENER::vAddRoundJoin(pathwide::WIDENER *this, int a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r10
  __int64 v8; // r9
  int v9; // r14d
  __int64 v10; // r12
  __int64 *v11; // rax
  __int64 v12; // r13
  _DWORD *v13; // rdx
  _DWORD *v14; // rsi
  int v15; // edx
  _DWORD *v16; // rcx
  struct pathwide::LINEDATA *v17; // r9
  pathwide::WIDEPENOBJ *v18; // rcx
  struct pathwide::LINEDATA *v19; // r8
  int v20; // r12d
  _DWORD *v21; // rdx
  int v22; // edx
  _DWORD *v23; // rcx
  struct pathwide::LINEDATA *v24; // rdx
  int v25; // eax
  pathwide::WIDEPATHOBJ *v26; // rcx
  int v27; // r14d
  _DWORD *v28; // rdx
  _DWORD *v29; // rdx
  __int64 v30; // [rsp+40h] [rbp-10h]
  __int64 v31; // [rsp+48h] [rbp-8h] BYREF
  int v32; // [rsp+90h] [rbp+40h]
  int v33; // [rsp+90h] [rbp+40h]
  __int64 v34; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+58h]

  v2 = *((_QWORD *)this + 88);
  v4 = *((_QWORD *)this + 89);
  v5 = *(int *)(v2 + 48);
  v6 = *(int *)(v4 + 52);
  v7 = *(int *)(v4 + 48);
  v8 = *(int *)(v2 + 52);
  if ( (int)(v8 ^ v6 ^ v7 ^ *(_DWORD *)(v2 + 48)) < 0 )
  {
    v9 = ((unsigned int)v6 ^ (unsigned int)v5) >> 31;
  }
  else
  {
    v9 = v6 * v5 < v8 * v7;
  }
  if ( (*((_DWORD *)this + 10) & 0x10) != 0 || a2 )
  {
    v32 = 0;
    v10 = *pathwide::WIDENER::vecInDraw((__int64)this, &v34);
    v35 = v10;
    v34 = v10;
    v11 = pathwide::WIDENER::vecOutDraw((__int64)this, &v31);
  }
  else
  {
    if ( (*(_DWORD *)v2 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, (struct pathwide::LINEDATA *)v2);
    }
    v24 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
    v10 = *(_QWORD *)(*((_QWORD *)this + 88) + 64LL);
    v25 = *(_DWORD *)v24;
    v35 = v10;
    v34 = v10;
    if ( (v25 & 4) == 0 )
    {
      pathwide::WIDENER::vVecPerpCompute(this, v24);
    }
    v11 = (__int64 *)(*((_QWORD *)this + 89) + 64LL);
    v32 = 1;
  }
  v12 = *v11;
  v13 = (_DWORD *)*((_QWORD *)this + 157);
  v14 = (_DWORD *)((char *)this + 692);
  v30 = *v11;
  v31 = *v11;
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 158) )
  {
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
      (pathwide::WIDENER *)((char *)this + 1128),
      (const struct _POINTFIX *)((char *)this + 692),
      (struct EVECTORFX *)&v34,
      0);
    v15 = HIDWORD(v35);
  }
  else
  {
    *v13 = v10 + *v14;
    v15 = HIDWORD(v35);
    *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = HIDWORD(v35) + *((_DWORD *)this + 174);
    *((_QWORD *)this + 157) += 8LL;
  }
  v16 = (_DWORD *)*((_QWORD *)this + 138);
  if ( (unsigned __int64)v16 >= *((_QWORD *)this + 139) )
  {
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
      (pathwide::WIDENER *)((char *)this + 976),
      (const struct _POINTFIX *)((char *)this + 692),
      (struct EVECTORFX *)&v34,
      1);
    v15 = HIDWORD(v35);
  }
  else
  {
    *v16 = *v14 - v10;
    *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - v15;
    *((_QWORD *)this + 138) += 8LL;
  }
  if ( (_DWORD)v10 != (_DWORD)v12 || v15 != HIDWORD(v30) )
  {
    v17 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 89);
    v18 = (pathwide::WIDENER *)((char *)this + 816);
    v19 = (struct pathwide::LINEDATA *)*((_QWORD *)this + 88);
    if ( v9 )
    {
      v20 = v32;
      v33 = pathwide::WIDEPENOBJ::cptAddRound(v18, this, v19, v17, v9, v32, v32);
      pathwide::WIDEPATHOBJ::vAddPoint(
        (pathwide::WIDENER *)((char *)this + 976),
        (const struct _POINTFIX *)((char *)this + 692));
      if ( (*((_DWORD *)this + 10) & 0x10) != 0 )
      {
LABEL_12:
        v21 = (_DWORD *)*((_QWORD *)this + 157);
        if ( (unsigned __int64)v21 >= *((_QWORD *)this + 158) )
        {
          pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
            (pathwide::WIDENER *)((char *)this + 1128),
            (const struct _POINTFIX *)((char *)this + 692),
            (struct EVECTORFX *)&v31,
            0);
          v22 = HIDWORD(v30);
        }
        else
        {
          *v21 = v12 + *v14;
          v22 = HIDWORD(v30);
          *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = HIDWORD(v30) + *((_DWORD *)this + 174);
          *((_QWORD *)this + 157) += 8LL;
        }
        v23 = (_DWORD *)*((_QWORD *)this + 138);
        if ( (unsigned __int64)v23 >= *((_QWORD *)this + 139) )
        {
          pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
            (pathwide::WIDENER *)((char *)this + 976),
            (const struct _POINTFIX *)((char *)this + 692),
            (struct EVECTORFX *)&v31,
            1);
        }
        else
        {
          *v23 = *v14 - v12;
          *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - v22;
          *((_QWORD *)this + 138) += 8LL;
        }
        return;
      }
      pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)&v31);
      if ( v33 )
      {
        pathwide::WIDEPENOBJ::cptAddRound(
          (pathwide::WIDENER *)((char *)this + 816),
          this,
          *((struct pathwide::LINEDATA **)this + 89),
          *((struct pathwide::LINEDATA **)this + 88),
          v9 ^ 1,
          v20,
          v20);
      }
      pathwide::WIDENER::vAddLeft(this, (struct EVECTORFX *)&v34);
      v26 = (pathwide::WIDENER *)((char *)this + 976);
    }
    else
    {
      v27 = pathwide::WIDEPENOBJ::cptAddRound(v18, this, v19, v17, 0, v32, v32);
      pathwide::WIDEPATHOBJ::vAddPoint(
        (pathwide::WIDENER *)((char *)this + 1128),
        (const struct _POINTFIX *)((char *)this + 692));
      if ( (*((_DWORD *)this + 10) & 0x10) != 0 )
      {
        goto LABEL_12;
      }
      v28 = (_DWORD *)*((_QWORD *)this + 157);
      if ( (unsigned __int64)v28 >= *((_QWORD *)this + 158) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 1128),
          (const struct _POINTFIX *)((char *)this + 692),
          (struct EVECTORFX *)&v31,
          0);
      }
      else
      {
        *v28 = v12 + *v14;
        *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = *((_DWORD *)this + 174) + HIDWORD(v30);
        *((_QWORD *)this + 157) += 8LL;
      }
      if ( v27 )
      {
        pathwide::WIDEPENOBJ::cptAddRound(
          (pathwide::WIDENER *)((char *)this + 816),
          this,
          *((struct pathwide::LINEDATA **)this + 89),
          *((struct pathwide::LINEDATA **)this + 88),
          1,
          v32,
          v32);
      }
      v29 = (_DWORD *)*((_QWORD *)this + 157);
      if ( (unsigned __int64)v29 >= *((_QWORD *)this + 158) )
      {
        pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
          (pathwide::WIDENER *)((char *)this + 1128),
          (const struct _POINTFIX *)((char *)this + 692),
          (struct EVECTORFX *)&v34,
          0);
      }
      else
      {
        *v29 = v10 + *v14;
        *(_DWORD *)(*((_QWORD *)this + 157) + 4LL) = *((_DWORD *)this + 174) + HIDWORD(v35);
        *((_QWORD *)this + 157) += 8LL;
      }
      v26 = (pathwide::WIDENER *)((char *)this + 1128);
    }
    pathwide::WIDEPATHOBJ::vAddPoint(v26, (const struct _POINTFIX *)((char *)this + 692));
    goto LABEL_12;
  }
}
