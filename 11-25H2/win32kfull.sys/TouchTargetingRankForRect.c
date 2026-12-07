/*
 * XREFs of TouchTargetingRankForRect
 * Callers:
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     TouchTargetingRankForRegion
 * Callees:
 *     ?_TTUpdateRankWithSegment@@YAXJJJJ_NPEAUtagPOINT@@PEAGUtagRECT@@3PEBUtagTOUCHTARGETINGCONTACT@@@Z
 *     _TTPixelsToHm
 *     IntersectRect
 */

__int64 __fastcall TouchTargetingRankForRect(
        RECT *lprcSrc2,
        RECT *lprcSrc1,
        const RECT *a3,
        RECT *a4,
        int *a5,
        unsigned int a6)
{
  LONG right; // r10d
  LONG left; // r12d
  LONG top; // eax
  LONG bottom; // r11d
  struct tagRECT v15; // xmm1
  LONG v16; // r13d
  LONG v17; // r9d
  LONG v18; // edx
  LONG v19; // ecx
  tagRECT v20; // xmm1
  tagRECT v21; // xmm1
  tagRECT v22; // xmm1
  LONG x; // r10d
  LONG y; // r12d
  int v25; // eax
  LONG v26; // r11d
  int v27; // r11d
  int v28; // ecx
  int v29; // eax
  int v30; // r10d
  int v31; // ecx
  int v32; // eax
  int v33; // r10d
  signed int v34; // esi
  int v35; // ecx
  int v36; // ecx
  LONG v37; // edx
  BOOL v38; // r8d
  LONG v39; // r11d
  LONG v40; // eax
  LONG v41; // ecx
  int v42; // eax
  LONG v43; // ecx
  int v44; // ecx
  int v45; // edx
  int v46; // eax
  LONG *p_right; // r9
  LONG v48; // eax
  LONG v49; // r8d
  LONG v50; // esi
  int v51; // edx
  int v52; // ecx
  int v53; // r8d
  LONG v54; // esi
  int v55; // edx
  int v56; // eax
  int v57; // edx
  int v58; // r10d
  int v59; // ecx
  int v60; // r12d
  bool v61; // [rsp+28h] [rbp-49h]
  struct tagRECT *v62; // [rsp+40h] [rbp-31h]
  struct tagRECT *p_rcDst; // [rsp+48h] [rbp-29h]
  struct tagTOUCHTARGETINGCONTACT *v64; // [rsp+50h] [rbp-21h]
  unsigned __int16 v65[2]; // [rsp+58h] [rbp-19h] BYREF
  int v66; // [rsp+5Ch] [rbp-15h]
  LONG v67; // [rsp+60h] [rbp-11h]
  LONG v68; // [rsp+64h] [rbp-Dh]
  struct tagPOINT v69; // [rsp+68h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp+7h] BYREF
  struct tagRECT v71; // [rsp+88h] [rbp+17h] BYREF
  bool v72; // [rsp+D8h] [rbp+67h]

  v69 = 0LL;
  v65[0] = 4094;
  rcDst = 0LL;
  if ( !a3[11].top )
  {
    return 4094LL;
  }
  if ( a6 == 4 )
  {
    v72 = 1;
  }
  else
  {
    v72 = 0;
    if ( !IntersectRect(&rcDst, lprcSrc2, a3) )
    {
      return 4094LL;
    }
  }
  if ( a4 && !IntersectRect(lprcSrc2, lprcSrc2, a4) )
  {
    return 4094LL;
  }
  if ( !IntersectRect(lprcSrc2, lprcSrc1, lprcSrc2) )
  {
    return 4094LL;
  }
  right = lprcSrc2->right;
  left = lprcSrc2->left;
  v67 = right;
  if ( left == right )
  {
    return 4094LL;
  }
  top = lprcSrc2->top;
  bottom = lprcSrc2->bottom;
  v66 = top;
  v68 = bottom;
  if ( top == bottom )
  {
    return 4094LL;
  }
  if ( a5 )
  {
    *a5 = 0;
    a5[1] = 0;
  }
  if ( !a6 )
  {
    rcDst = *lprcSrc1;
    if ( a4 && !IntersectRect(&rcDst, &rcDst, a4) )
    {
      return 4094LL;
    }
    if ( (int)TTPixelsToHm(rcDst.right - rcDst.left, a3[11].right) > 1400
      && (int)TTPixelsToHm(rcDst.bottom - rcDst.top, a3[11].bottom) > 1400 )
    {
      return 4093LL;
    }
    top = v66;
  }
  v15 = *lprcSrc1;
  v16 = bottom - 1;
  v64 = (struct tagTOUCHTARGETINGCONTACT *)a3;
  v17 = bottom - 1;
  if ( left == right - 1 )
  {
    rcDst = *lprcSrc2;
    p_rcDst = &rcDst;
    v18 = top;
    v71 = v15;
    v62 = &v71;
    v61 = v72;
    v19 = left;
LABEL_24:
    _TTUpdateRankWithSegment(v19, v18, left, v17, v61, &v69, v65, v62, p_rcDst, v64);
    goto LABEL_25;
  }
  v71 = *lprcSrc2;
  rcDst = v15;
  if ( top != v16 )
  {
    _TTUpdateRankWithSegment(
      left,
      top,
      left,
      v17,
      v72,
      &v69,
      v65,
      &rcDst,
      &v71,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v20 = *lprcSrc1;
    v71 = *lprcSrc2;
    rcDst = v20;
    _TTUpdateRankWithSegment(
      v67 - 1,
      v16,
      v67 - 1,
      v66,
      v72,
      &v69,
      v65,
      &rcDst,
      &v71,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v21 = *lprcSrc1;
    v71 = *lprcSrc2;
    rcDst = v21;
    _TTUpdateRankWithSegment(
      left,
      v16,
      v67 - 1,
      v16,
      v72,
      &v69,
      v65,
      &rcDst,
      &v71,
      (const struct tagTOUCHTARGETINGCONTACT *)a3);
    v22 = *lprcSrc1;
    v17 = v66;
    v19 = v67 - 1;
    v64 = (struct tagTOUCHTARGETINGCONTACT *)a3;
    v18 = v66;
    p_rcDst = &v71;
    v62 = &rcDst;
    v61 = v72;
    v71 = *lprcSrc2;
    rcDst = v22;
    goto LABEL_24;
  }
  _TTUpdateRankWithSegment(
    left,
    v16,
    right - 1,
    v17,
    v72,
    &v69,
    v65,
    &rcDst,
    &v71,
    (const struct tagTOUCHTARGETINGCONTACT *)a3);
LABEL_25:
  if ( v65[0] == 4094 || !a5 )
  {
    return v65[0];
  }
  x = v69.x;
  y = v69.y;
  v25 = v69.x - a3[2].left;
  v26 = v69.y;
  *a5 = v25;
  v27 = v26 - a3[2].top;
  a5[1] = v27;
  if ( !a6 || (_WORD)a6 == 3 )
  {
    v34 = 200;
    if ( (_WORD)a6 == 3 )
    {
      v34 = HIWORD(a6);
    }
    if ( v25 )
    {
      v35 = -v25;
      if ( v25 > 0 )
      {
        v35 = v25;
      }
      if ( (int)TTPixelsToHm(v35, a3[11].right) > v34 )
      {
        return 4094LL;
      }
    }
    if ( v27 )
    {
      v36 = -v27;
      if ( v27 > 0 )
      {
        v36 = v27;
      }
      if ( (int)TTPixelsToHm(v36, a3[11].bottom) > v34 )
      {
        return 4094LL;
      }
    }
    if ( a6 )
    {
      return v65[0];
    }
    v37 = a3[2].left;
    v38 = 0;
    v39 = lprcSrc1->left;
    if ( v37 >= lprcSrc1->left )
    {
      p_right = &lprcSrc1->right;
      v48 = lprcSrc1->right;
      if ( v37 >= v48 )
      {
        v49 = a3[2].top;
        v50 = lprcSrc1->top;
        if ( v49 >= v50 )
        {
          v54 = lprcSrc1->bottom;
          if ( v49 < v54 )
          {
            goto LABEL_74;
          }
          v55 = v37 - v48 + 1;
          v52 = -v55;
          if ( v55 > 0 )
          {
            v52 = v55;
          }
          v53 = v49 - v54 + 1;
        }
        else
        {
          v51 = v37 - v48 + 1;
          v52 = -v51;
          if ( v51 > 0 )
          {
            v52 = v51;
          }
          v53 = v49 - v50;
        }
        v56 = -v53;
        if ( v53 > 0 )
        {
          v56 = v53;
        }
        v38 = v52 > v56;
      }
LABEL_73:
      if ( !v38 )
      {
        v57 = a3[11].bottom;
        v60 = y - (lprcSrc1->top + lprcSrc1->bottom) / 2;
        v59 = -v60;
        if ( v60 > 0 )
        {
          v59 = v60;
        }
        goto LABEL_79;
      }
LABEL_74:
      v57 = a3[11].right;
      v58 = x - (v39 + *p_right) / 2;
      v59 = -v58;
      if ( v58 > 0 )
      {
        v59 = v58;
      }
LABEL_79:
      v32 = TTPixelsToHm(v59, v57);
      v33 = 700;
      goto LABEL_80;
    }
    v40 = a3[2].top;
    v41 = lprcSrc1->top;
    if ( v40 >= v41 )
    {
      v43 = lprcSrc1->bottom;
      if ( v40 < v43 )
      {
        v38 = 1;
LABEL_60:
        p_right = &lprcSrc1->right;
        goto LABEL_73;
      }
      v42 = v40 - v43 + 1;
    }
    else
    {
      v42 = v40 - v41;
    }
    v44 = -v42;
    if ( v42 > 0 )
    {
      v44 = v42;
    }
    v45 = v37 - v39;
    v46 = -v45;
    if ( v45 > 0 )
    {
      v46 = v45;
    }
    LOBYTE(v38) = v46 > v44;
    goto LABEL_60;
  }
  if ( a6 != 4 )
  {
    return v65[0];
  }
  if ( v25 )
  {
    v28 = -v25;
    if ( v25 > 0 )
    {
      v28 = v25;
    }
    v29 = TTPixelsToHm(v28, a3[11].right);
    if ( v29 > v30 )
    {
      return 4094LL;
    }
  }
  if ( !v27 )
  {
    return v65[0];
  }
  v31 = -v27;
  if ( v27 > 0 )
  {
    v31 = v27;
  }
  v32 = TTPixelsToHm(v31, a3[11].bottom);
LABEL_80:
  if ( v32 <= v33 )
  {
    return v65[0];
  }
  return 4094LL;
}
