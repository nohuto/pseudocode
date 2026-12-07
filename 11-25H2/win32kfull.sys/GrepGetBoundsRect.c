/*
 * XREFs of ?GrepGetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 * Callers:
 *     NtGdiGetBoundsRect
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GrepGetBoundsRect(struct XDCOBJ *this, struct tagRECT *a2, __int16 a3)
{
  char v3; // bl
  __int64 v5; // rcx
  char v6; // r12
  unsigned int v8; // esi
  LONG *v9; // rdi
  __m128i v11; // xmm1
  __int64 v12; // rcx
  int v13; // eax
  LONG v14; // edx
  LONG v15; // r9d
  int v16; // eax
  LONG v17; // ecx
  LONG v18; // r10d
  LONG v19; // eax
  __int64 y; // rdx
  __int128 v21; // xmm0
  LONG x; // ecx
  LONG v23; // eax
  LONG v24; // edx
  LONG v25; // r8d
  LONG v26; // eax
  LONG v27; // r9d
  LONG v28; // eax
  LONG v29; // eax
  LONG v30; // eax
  LONG v31; // eax
  LONG v32; // eax
  int v33; // r8d
  int v34; // ecx
  LONG v35; // eax
  LONG v36; // eax
  LONG v37; // r9d
  LONG v38; // eax
  LONG v39; // eax
  int v40; // eax
  LONG v41; // eax
  int v42; // eax
  __int64 v43; // [rsp+28h] [rbp-91h] BYREF
  _BYTE v44[144]; // [rsp+30h] [rbp-89h] BYREF
  struct _POINTL v45[2]; // [rsp+C0h] [rbp+7h] BYREF
  LONG left; // [rsp+D0h] [rbp+17h]
  LONG bottom; // [rsp+D4h] [rbp+1Bh]
  LONG right; // [rsp+D8h] [rbp+1Fh]
  LONG top; // [rsp+DCh] [rbp+23h]

  v3 = 0;
  v5 = *(_QWORD *)this;
  v6 = a3;
  v8 = 3;
  v9 = 0LL;
  if ( a3 < 0 )
  {
    v9 = (LONG *)(v5 + 1064);
    if ( *(_DWORD *)(v5 + 1064) < *(_DWORD *)(v5 + 1072) && *(_DWORD *)(v5 + 1068) < *(_DWORD *)(v5 + 1076) )
    {
      goto LABEL_6;
    }
    return 1;
  }
  if ( (a3 & 0x4000) == 0 )
  {
    if ( IsRectEmptyInl((const struct tagRECT *)(v5 + 1096)) )
    {
      return 1;
    }
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v44);
    if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v44, (__int64)this, 0LL) )
    {
      v8 = XDCOBJ::bFullScreen(this) != 0;
      goto LABEL_25;
    }
    v11 = *(__m128i *)((char *)XDCOBJ::prgnEffRao((DC **)this) + 52);
    v9 = (LONG *)(*(_QWORD *)this + 1096LL);
    v12 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 1;
    v13 = *(_DWORD *)(*(_QWORD *)this + 8 * v12 + 1016);
    v14 = _mm_cvtsi128_si32(v11) - v13;
    v15 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) - v13;
    v16 = *(_DWORD *)(*(_QWORD *)this + 8 * v12 + 1020);
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)) - v16;
    v18 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) - v16;
    v19 = *v9;
    if ( *v9 <= v14 )
    {
      v19 = v14;
    }
    a2->left = v19;
    if ( v9[2] < v15 )
    {
      v15 = v9[2];
    }
    a2->right = v15;
    if ( v9[1] > v17 )
    {
      v17 = v9[1];
    }
    a2->top = v17;
    if ( v9[3] < v18 )
    {
      v18 = v9[3];
    }
    a2->bottom = v18;
    DC::QuickInitXform(*(_QWORD *)this, (__int64)&v43, 1026LL);
    if ( v43 )
    {
      if ( (*(_BYTE *)(v43 + 32) & 1) != 0 )
      {
        if ( (*(_BYTE *)(v43 + 32) & 0x43) == 0x43 || (unsigned int)bCvtPts1(v43, (__int64)a2, 2LL) )
        {
          v3 = 1;
        }
        v8 = v3 != 0 ? 3 : 0;
        goto LABEL_25;
      }
      v21 = (__int128)*a2;
      left = a2->left;
      bottom = a2->bottom;
      right = a2->right;
      top = a2->top;
      *(_OWORD *)&v45[0].x = v21;
      if ( EXFORMOBJ::bXform((EXFORMOBJ *)&v43, v45, 4LL) )
      {
        x = v45[1].x;
        v23 = v45[1].x;
        v24 = v45[0].x;
        v25 = left;
        if ( v45[0].x < v45[1].x )
        {
          v23 = v45[0].x;
        }
        if ( v23 >= left )
        {
          v26 = left;
        }
        else
        {
          v26 = v45[1].x;
          if ( v45[0].x < v45[1].x )
          {
            v26 = v45[0].x;
          }
        }
        v27 = right;
        if ( v26 >= right )
        {
          v29 = right;
        }
        else
        {
          v28 = v45[1].x;
          if ( v45[0].x < v45[1].x )
          {
            v28 = v45[0].x;
          }
          if ( v28 >= left )
          {
            v29 = left;
          }
          else
          {
            v29 = v45[1].x;
            if ( v45[0].x < v45[1].x )
            {
              v29 = v45[0].x;
            }
          }
        }
        a2->left = v29;
        v30 = x;
        if ( v24 > x )
        {
          v30 = v24;
        }
        if ( v30 <= v25 )
        {
          v31 = v25;
        }
        else
        {
          v31 = x;
          if ( v24 > x )
          {
            v31 = v24;
          }
        }
        if ( v31 <= v27 )
        {
          x = v27;
        }
        else
        {
          v32 = x;
          if ( v24 > x )
          {
            v32 = v24;
          }
          if ( v32 <= v25 )
          {
            x = v25;
          }
          else if ( v24 > x )
          {
            x = v24;
          }
        }
        y = (unsigned int)v45[0].y;
        v33 = bottom;
        a2->right = x;
        v34 = v45[1].y;
        v35 = v45[1].y;
        if ( (int)y < v45[1].y )
        {
          v35 = y;
        }
        if ( v35 >= v33 )
        {
          v36 = v33;
        }
        else
        {
          v36 = v45[1].y;
          if ( (int)y < v45[1].y )
          {
            v36 = y;
          }
        }
        v37 = top;
        if ( v36 >= top )
        {
          v39 = top;
        }
        else
        {
          v38 = v45[1].y;
          if ( (int)y < v45[1].y )
          {
            v38 = y;
          }
          if ( v38 >= v33 )
          {
            v39 = v33;
          }
          else
          {
            v39 = v45[1].y;
            if ( (int)y < v45[1].y )
            {
              v39 = y;
            }
          }
        }
        a2->top = v39;
        v40 = v34;
        if ( (int)y > v34 )
        {
          v40 = y;
        }
        if ( v40 <= v33 )
        {
          v41 = v33;
        }
        else
        {
          v41 = v34;
          if ( (int)y > v34 )
          {
            v41 = y;
          }
        }
        if ( v41 <= v37 )
        {
          v34 = v37;
        }
        else
        {
          v42 = v34;
          if ( (int)y > v34 )
          {
            v42 = y;
          }
          if ( v42 <= v33 )
          {
            v34 = v33;
          }
          else if ( (int)y > v34 )
          {
            v34 = y;
          }
        }
        a2->bottom = v34;
LABEL_25:
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v44, y);
        if ( v8 != 3 )
        {
          return v8;
        }
        goto LABEL_7;
      }
    }
    v8 = 0;
    goto LABEL_25;
  }
  v9 = (LONG *)(v5 + 1080);
  if ( IsRectEmptyInl((const struct tagRECT *)(v5 + 1080)) )
  {
    return 1;
  }
LABEL_6:
  *a2 = *(struct tagRECT *)v9;
LABEL_7:
  if ( (v6 & 1) != 0 )
  {
    v9[1] = 0x7FFFFFFF;
    *v9 = 0x7FFFFFFF;
    v9[3] = 0x80000000;
    v9[2] = 0x80000000;
  }
  return v8;
}
