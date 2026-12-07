/*
 * XREFs of ?bPreComputeFast@PRECOMPUTE@@SAHAEAVEPATHOBJ@@0PEAU_RECTL@@K@Z
 * Callers:
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 * Callees:
 *     ?bAddPreComputedFastFillRects@PRECOMPUTE@@SAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     ?bAddPreComputedFastStrokeRects@PRECOMPUTE@@SAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     PALLOCNOZ
 */

__int64 __fastcall PRECOMPUTE::bPreComputeFast(struct EPATHOBJ *a1, struct EPATHOBJ *a2, struct _RECTL *a3, char a4)
{
  unsigned int v6; // ebx
  char *v7; // r12
  unsigned __int64 v8; // rcx
  struct _RECTL *v9; // r15
  unsigned int v10; // r14d
  __int128 v11; // xmm0
  BOOL v12; // edi
  _QWORD *v13; // rsi
  unsigned int v14; // r13d
  __int64 v15; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  LONG v19; // edx
  LONG v20; // ecx
  int v21; // eax
  int v24; // [rsp+24h] [rbp-DCh]
  __int128 v26; // [rsp+38h] [rbp-C8h]
  _QWORD v28[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v29[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-30h]
  struct _RECTL v31; // [rsp+E0h] [rbp-20h] BYREF
  char v32; // [rsp+220h] [rbp+120h] BYREF

  memset_0(v28, 0, sizeof(v28));
  memset_0(v29, 0, sizeof(v29));
  if ( *((_DWORD *)a1 + 1) > 0x14u )
  {
    v8 = (unsigned __int64)*((unsigned int *)a1 + 1) << 6;
    if ( v8 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v6 = 0;
    v7 = (char *)PALLOCNOZ(v8, 1734632775LL);
    if ( !v7 )
    {
      return 0LL;
    }
    v24 = 1;
  }
  else
  {
    v6 = 0;
    v7 = &v32;
    v24 = 0;
  }
  v9 = &v31;
  v10 = 0;
  v26 = 0LL;
  v30 = 0LL;
  if ( a3 )
  {
    v11 = (__int128)*a3;
    DWORD1(v30) = 16 * a3->top;
    HIDWORD(v30) = 16 * a3->bottom;
    v26 = v11;
  }
  if ( (unsigned int)bConstructGET((__int64)a1, (__int64)v29, (__int64)v7) )
  {
    v13 = v28;
    *(_QWORD *)((char *)&v28[1] + 4) = 0x7FFFFFFFLL;
    v28[0] = v28;
    v12 = 0;
    v14 = 0x80000000;
LABEL_11:
    if ( v13 == v28 || (vAdvanceAETEdges((__int64)v28), v13 = (_QWORD *)v28[0], (_QWORD *)v28[0] == v28) )
    {
      v15 = v29[0];
      if ( (_QWORD *)v29[0] == v29 )
      {
        if ( v10 )
        {
          if ( (a4 & 2) != 0 )
          {
            if ( !(unsigned int)PRECOMPUTE::bAddPreComputedFastStrokeRects(a2, &v31, v10) )
            {
LABEL_46:
              v12 = 1;
            }
          }
          else
          {
            v12 = PRECOMPUTE::bAddPreComputedFastFillRects(a2, &v31, v10) == 0;
          }
        }
        goto LABEL_48;
      }
      v14 = *(_DWORD *)(v29[0] + 16LL);
    }
    else
    {
      if ( *(_QWORD **)v28[0] != v28 )
      {
        vXSortAETEdges((__int64)v28);
        v13 = (_QWORD *)v28[0];
      }
      v15 = v29[0];
    }
    if ( *(_DWORD *)(v15 + 16) == v14 )
    {
      vMoveNewEdges((__int64)v29, (__int64)v28, v14);
      v13 = (_QWORD *)v28[0];
    }
    while ( 1 )
    {
      v16 = *((_DWORD *)v13 + 3);
      if ( (a4 & 2) != 0 )
      {
        v17 = *((_DWORD *)v13 + 14);
        do
        {
          v13 = (_QWORD *)*v13;
          v17 += *((_DWORD *)v13 + 14);
        }
        while ( v17 );
      }
      else
      {
        v13 = (_QWORD *)*v13;
      }
      v18 = *((_DWORD *)v13 + 3);
      if ( v16 < v18 )
      {
        break;
      }
LABEL_41:
      v13 = (_QWORD *)*v13;
      if ( v13 == v28 )
      {
        v12 = 0;
        v13 = (_QWORD *)v28[0];
        ++v14;
        goto LABEL_11;
      }
    }
    v9->top = v14;
    if ( a3 )
    {
      v19 = v26;
      if ( v16 >= (int)v26 )
      {
        v19 = v16;
      }
      v20 = DWORD2(v26);
      v9->left = v19;
      if ( v18 <= SDWORD2(v26) )
      {
        v20 = v18;
      }
      v9->bottom = v14 + 1;
      v9->right = v20;
      if ( v19 >= v20 )
      {
LABEL_35:
        if ( v10 == 20 )
        {
          if ( (a4 & 2) != 0 )
          {
            v21 = PRECOMPUTE::bAddPreComputedFastStrokeRects(a2, &v31, 0x14u);
          }
          else
          {
            v21 = PRECOMPUTE::bAddPreComputedFastFillRects(a2, &v31, 0x14u);
          }
          if ( !v21 )
          {
            goto LABEL_46;
          }
          v9 = &v31;
          v10 = 0;
        }
        goto LABEL_41;
      }
    }
    else
    {
      v9->right = v18;
      v9->bottom = v14 + 1;
      v9->left = v16;
    }
    ++v10;
    ++v9;
    goto LABEL_35;
  }
  v12 = 1;
LABEL_48:
  if ( v24 )
  {
    Win32FreePool(v7);
  }
  LOBYTE(v6) = !v12;
  return v6;
}
