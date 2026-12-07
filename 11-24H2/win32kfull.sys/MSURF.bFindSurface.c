/*
 * XREFs of ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?MulFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?MulLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?MulStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?MulTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MSURF::bFindSurface(MSURF *this, struct _SURFOBJ *a2, struct _CLIPOBJ *a3, struct _RECTL *a4)
{
  USHORT iType; // ax
  DHPDEV dhpdev; // rax
  CLIPOBJ **v9; // rdi
  DHSURF dhsurf; // r9
  __int64 **v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  CLIPOBJ *Clip; // rax
  __int64 v16; // rcx
  BYTE *v17; // r12
  struct _CLIPOBJ *v18; // rax
  RECTL *v19; // r14
  struct _RECTL *v20; // r15
  __int64 *i; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // cl

  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  iType = a2->iType;
  if ( iType == 3 )
  {
    dhpdev = a2->dhpdev;
    v9 = (CLIPOBJ **)((char *)this + 72);
    *(_QWORD *)this = dhpdev;
    *((_QWORD *)this + 9) = a3;
    dhsurf = a2->dhsurf;
    *((_QWORD *)this + 3) = a2->dhsurf;
    v11 = *(__int64 ***)dhpdev;
    *((_QWORD *)this + 7) = *(_QWORD *)dhpdev;
    while ( v11 )
    {
      v12 = *((unsigned int *)v11 + 4);
      v13 = *(_QWORD *)(*((_QWORD *)dhsurf + 1) + 8 * v12);
      if ( v13 )
      {
        *((_QWORD *)this + 8) = v13;
        *((_QWORD *)this + 10) = *(_QWORD *)(W32GetSessionState(v12, (_DWORD)v11) + 96) + 696LL;
        return 1LL;
      }
      v11 = (__int64 **)*v11;
      *((_QWORD *)this + 7) = v11;
    }
    goto LABEL_17;
  }
  if ( iType == 1 && ((_DWORD)a2->hdev[10] & 0x20000) == 0 )
  {
    return 0LL;
  }
  *(_QWORD *)this = a2->dhpdev;
  if ( !a3 || !a3->iDComplexity )
  {
    Clip = EngCreateClip();
    v9 = (CLIPOBJ **)((char *)this + 72);
    *((_QWORD *)this + 9) = Clip;
    if ( Clip )
    {
      v16 = *(_QWORD *)this;
      *((_DWORD *)this + 13) = 1;
      Clip->rclBounds = *(RECTL *)(v16 + 72);
      RGNOBJ::vSet((__int64)&(*v9)[2].rclBounds.top, (__int64)&(*v9)->rclBounds);
      v17 = (BYTE *)this + 88;
      v18 = a3;
      *((_BYTE *)this + 88) = 0;
      if ( !a3 )
      {
        v18 = *v9;
      }
      v19 = (RECTL *)((char *)this + 8);
      v20 = (struct _RECTL *)((char *)this + 32);
      *(RECTL *)((char *)this + 8) = v18->rclBounds;
      if ( a3 )
      {
        if ( !(unsigned int)bIntersect((__int64)a4, (__int64)this + 8, (__int64)this + 32) )
        {
LABEL_17:
          if ( *((_DWORD *)this + 13) == 1 )
          {
            EngDeleteClip(*v9);
          }
          return 0LL;
        }
      }
      else
      {
        *v20 = *a4;
      }
      goto LABEL_20;
    }
    return 0LL;
  }
  v19 = (RECTL *)((char *)this + 8);
  v9 = (CLIPOBJ **)((char *)this + 72);
  *((_QWORD *)this + 9) = a3;
  v17 = (BYTE *)this + 88;
  v20 = (struct _RECTL *)((char *)this + 32);
  *((_BYTE *)this + 88) = a3->iDComplexity;
  *(RECTL *)((char *)this + 8) = a3->rclBounds;
  if ( !(unsigned int)bIntersect((__int64)a4, (__int64)this + 8, (__int64)this + 32) )
  {
    return 0LL;
  }
LABEL_20:
  for ( i = *(__int64 **)this; ; i = (__int64 *)*((_QWORD *)this + 7) )
  {
    v22 = *i;
    *((_QWORD *)this + 7) = *i;
    if ( !v22 )
    {
      (*v9)->rclBounds = *v19;
      (*v9)->iDComplexity = *v17;
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 56) + 40LL) & 0x400) == 0 )
    {
      break;
    }
LABEL_35:
    ;
  }
  if ( !*v17
    && v20->left >= *(_DWORD *)(v22 + 28)
    && *((_DWORD *)this + 9) >= *(_DWORD *)(v22 + 32)
    && *((_DWORD *)this + 10) <= *(_DWORD *)(v22 + 36)
    && *((_DWORD *)this + 11) <= *(_DWORD *)(v22 + 40) )
  {
    (*v9)->iDComplexity = 0;
    (*v9)->rclBounds = *v20;
    goto LABEL_29;
  }
  if ( !(unsigned int)bIntersect((__int64)v20, v22 + 28, (__int64)&(*v9)->rclBounds) )
  {
    (*v9)->rclBounds = *v19;
    goto LABEL_35;
  }
  v24 = 1;
  if ( *v17 )
  {
    v24 = *v17;
  }
  (*v9)->iDComplexity = v24;
LABEL_29:
  v23 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 8) = *(_QWORD *)(v23 + 64);
  *((_QWORD *)this + 10) = v23 + 72;
  return 1LL;
}
