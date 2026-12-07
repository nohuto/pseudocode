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
  __int64 v12; // r8
  CLIPOBJ *Clip; // rax
  __int64 v15; // rcx
  BYTE *v16; // r12
  struct _CLIPOBJ *v17; // rax
  RECTL *v18; // r14
  struct _RECTL *v19; // r15
  __int64 *i; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // cl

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
      v12 = *(_QWORD *)(*((_QWORD *)dhsurf + 1) + 8LL * *((unsigned int *)v11 + 4));
      if ( v12 )
      {
        *((_QWORD *)this + 8) = v12;
        *((_QWORD *)this + 10) = *(_QWORD *)(W32GetSessionState() + 96) + 696LL;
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
      v15 = *(_QWORD *)this;
      *((_DWORD *)this + 13) = 1;
      Clip->rclBounds = *(RECTL *)(v15 + 72);
      RGNOBJ::vSet((__int64)&(*v9)[2].rclBounds.top, (__int64)&(*v9)->rclBounds);
      v16 = (BYTE *)this + 88;
      v17 = a3;
      *((_BYTE *)this + 88) = 0;
      if ( !a3 )
      {
        v17 = *v9;
      }
      v18 = (RECTL *)((char *)this + 8);
      v19 = (struct _RECTL *)((char *)this + 32);
      *(RECTL *)((char *)this + 8) = v17->rclBounds;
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
        *v19 = *a4;
      }
      goto LABEL_20;
    }
    return 0LL;
  }
  v18 = (RECTL *)((char *)this + 8);
  v9 = (CLIPOBJ **)((char *)this + 72);
  *((_QWORD *)this + 9) = a3;
  v16 = (BYTE *)this + 88;
  v19 = (struct _RECTL *)((char *)this + 32);
  *((_BYTE *)this + 88) = a3->iDComplexity;
  *(RECTL *)((char *)this + 8) = a3->rclBounds;
  if ( !(unsigned int)bIntersect((__int64)a4, (__int64)this + 8, (__int64)this + 32) )
  {
    return 0LL;
  }
LABEL_20:
  for ( i = *(__int64 **)this; ; i = (__int64 *)*((_QWORD *)this + 7) )
  {
    v21 = *i;
    *((_QWORD *)this + 7) = *i;
    if ( !v21 )
    {
      (*v9)->rclBounds = *v18;
      (*v9)->iDComplexity = *v16;
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 56) + 40LL) & 0x400) == 0 )
    {
      break;
    }
LABEL_35:
    ;
  }
  if ( !*v16
    && v19->left >= *(_DWORD *)(v21 + 28)
    && *((_DWORD *)this + 9) >= *(_DWORD *)(v21 + 32)
    && *((_DWORD *)this + 10) <= *(_DWORD *)(v21 + 36)
    && *((_DWORD *)this + 11) <= *(_DWORD *)(v21 + 40) )
  {
    (*v9)->iDComplexity = 0;
    (*v9)->rclBounds = *v19;
    goto LABEL_29;
  }
  if ( !(unsigned int)bIntersect((__int64)v19, v21 + 28, (__int64)&(*v9)->rclBounds) )
  {
    (*v9)->rclBounds = *v18;
    goto LABEL_35;
  }
  v23 = 1;
  if ( *v16 )
  {
    v23 = *v16;
  }
  (*v9)->iDComplexity = v23;
LABEL_29:
  v22 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 8) = *(_QWORD *)(v22 + 64);
  *((_QWORD *)this + 10) = v22 + 72;
  return 1LL;
}
