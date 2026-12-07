/*
 * XREFs of ?bNextSurface@MSURF@@QEAAHXZ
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

__int64 __fastcall MSURF::bNextSurface(MSURF *this)
{
  __int64 v1; // r9
  __int64 **i; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 *v6; // rax
  __int64 v7; // rdx
  _QWORD *v9; // rax
  char v10; // cl
  __int64 v11; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 8) + 92LL) & 4) != 0
      && !_bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)this + 7) + 56LL) + 2112LL), 0xFu) )
    {
      *((_DWORD *)this + 12) |= 1u;
    }
    for ( i = (__int64 **)**((_QWORD **)this + 7); ; i = (__int64 **)*i )
    {
      *((_QWORD *)this + 7) = i;
      if ( !i )
      {
        break;
      }
      v4 = *((unsigned int *)i + 4);
      v5 = *(_QWORD *)(*(_QWORD *)(v1 + 8) + 8 * v4);
      if ( v5 && (_bittest((const signed __int32 *)i[7] + 528, 0xFu) || (*((_DWORD *)this + 12) & 1) == 0) )
      {
        *((_QWORD *)this + 8) = v5;
        *((_QWORD *)this + 10) = *(_QWORD *)(W32GetSessionState(v4, (_DWORD)i) + 96) + 696LL;
        return 1LL;
      }
    }
LABEL_14:
    if ( *((_DWORD *)this + 13) == 1 )
    {
      EngDeleteClip(*((CLIPOBJ **)this + 9));
    }
    return 0LL;
  }
  v6 = (__int64 *)*((_QWORD *)this + 7);
  v7 = *v6;
  for ( *((_QWORD *)this + 7) = *v6; ; *((_QWORD *)this + 7) = *v9 )
  {
    if ( !v7 )
    {
      *(_OWORD *)(*((_QWORD *)this + 9) + 4LL) = *(_OWORD *)((char *)this + 8);
      *(_BYTE *)(*((_QWORD *)this + 9) + 20LL) = *((_BYTE *)this + 88);
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 56) + 40LL) & 0x400) == 0 )
    {
      break;
    }
LABEL_23:
    v9 = (_QWORD *)*((_QWORD *)this + 7);
    v7 = *v9;
  }
  if ( !*((_BYTE *)this + 88)
    && *((_DWORD *)this + 8) >= *(_DWORD *)(v7 + 28)
    && *((_DWORD *)this + 9) >= *(_DWORD *)(v7 + 32)
    && *((_DWORD *)this + 10) <= *(_DWORD *)(v7 + 36)
    && *((_DWORD *)this + 11) <= *(_DWORD *)(v7 + 40) )
  {
    *(_BYTE *)(*((_QWORD *)this + 9) + 20LL) = 0;
    *(_OWORD *)(*((_QWORD *)this + 9) + 4LL) = *((_OWORD *)this + 2);
    goto LABEL_32;
  }
  if ( !(unsigned int)bIntersect((__int64)this + 32, v7 + 28, *((_QWORD *)this + 9) + 4LL) )
  {
    *(_OWORD *)(*((_QWORD *)this + 9) + 4LL) = *(_OWORD *)((char *)this + 8);
    goto LABEL_23;
  }
  v10 = 1;
  if ( *((_BYTE *)this + 88) )
  {
    v10 = *((_BYTE *)this + 88);
  }
  *(_BYTE *)(*((_QWORD *)this + 9) + 20LL) = v10;
LABEL_32:
  v11 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 8) = *(_QWORD *)(v11 + 64);
  *((_QWORD *)this + 10) = v11 + 72;
  return 1LL;
}
