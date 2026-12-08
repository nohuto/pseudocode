/*
 * XREFs of ?GetTempTextBufferMetrics@@YAXPEAU_STROBJ@@PEAVERECTL@@@Z
 * Callers:
 *     EngTextOut
 * Callees:
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     vGetPosInfo
 */

void __fastcall GetTempTextBufferMetrics(struct _STROBJ *a1, struct ERECTL *a2)
{
  struct _GLYPHPOS *pgp; // rsi
  int v5; // edx
  unsigned int cGlyphs; // r9d
  __int64 i; // r8
  GLYPHBITS *pgb; // r15
  int v9; // r11d
  int v10; // r10d
  int v11; // r14d
  int v12; // ecx
  int v13; // r13d
  int v14; // eax
  int v15; // r15d
  int pwszOrg; // eax
  int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // r9d
  struct _GLYPHPOS *v20; // r14
  struct _FONTOBJ **v21; // rcx
  ULONG v22; // edx
  bool v23; // cf
  unsigned int v24; // [rsp+60h] [rbp+40h] BYREF
  struct _GLYPHPOS *v25; // [rsp+68h] [rbp+48h] BYREF

  *(RECTL *)a2 = a1->rclBkGround;
  if ( !a1->ulCharInc )
  {
    pgp = a1->pgp;
    v5 = 0;
    cGlyphs = a1->cGlyphs;
    v25 = pgp;
    v24 = cGlyphs;
    if ( !pgp )
    {
      a1[1].cGlyphs = 0;
      a1[1].flAccel = 0;
      v5 = 1;
    }
    if ( v5 )
    {
      goto LABEL_22;
    }
    while ( 1 )
    {
      for ( i = 0LL; (unsigned int)i < cGlyphs; i = (unsigned int)(i + 1) )
      {
        pgb = pgp[i].pgdf->pgb;
        if ( !pgb )
        {
          return;
        }
        v9 = pgb->ptlOrigin.x + pgp[i].ptl.x;
        v10 = pgb->ptlOrigin.y + pgp[i].ptl.y;
        v11 = v9 + pgb->sizlBitmap.cx;
        v12 = v10 + pgb->sizlBitmap.cy;
        v13 = *((_DWORD *)a2 + 2);
        if ( *(_DWORD *)a2 == v13 || (v14 = *((_DWORD *)a2 + 1), v15 = *((_DWORD *)a2 + 3), v14 == v15) )
        {
          *(_DWORD *)a2 = v9;
          *((_DWORD *)a2 + 1) = v10;
          *((_DWORD *)a2 + 2) = v11;
LABEL_19:
          *((_DWORD *)a2 + 3) = v12;
          continue;
        }
        if ( v9 < *(_DWORD *)a2 )
        {
          *(_DWORD *)a2 = v9;
        }
        if ( v10 < v14 )
        {
          *((_DWORD *)a2 + 1) = v10;
        }
        if ( v11 > v13 )
        {
          *((_DWORD *)a2 + 2) = v11;
        }
        if ( v12 > v15 )
        {
          goto LABEL_19;
        }
      }
      if ( !v5 )
      {
        return;
      }
LABEL_22:
      pwszOrg = (int)a1[4].pwszOrg;
      if ( (pwszOrg & 0x1400) != 0 )
      {
        v17 = STROBJ_bEnumLinked((struct ESTROBJ *)a1, &v24, &v25);
        cGlyphs = v24;
        v5 = v17;
        pgp = v25;
        continue;
      }
      cGlyphs = a1->cGlyphs;
      if ( (pwszOrg & 2) != 0 )
      {
        pgp = *(struct _GLYPHPOS **)&a1[1].rclBkGround.top;
        v25 = pgp;
        goto LABEL_26;
      }
      v18 = a1[1].cGlyphs;
      v19 = cGlyphs - v18;
      if ( v19
        && (v20 = (struct _GLYPHPOS *)(*(_QWORD *)&a1[1].rclBkGround.top + 24 * v18),
            (v21 = *(struct _FONTOBJ ***)&a1[1].ulCharInc) != 0LL)
        && (cGlyphs = RFONTOBJ::cGetGlyphData(v21, v19, v20)) != 0 )
      {
        v22 = a1[1].cGlyphs;
        if ( v22 && a1->ulCharInc )
        {
          vGetPosInfo((__int64)a1, v22, &v20->ptl);
        }
        a1[1].cGlyphs += cGlyphs;
        pgp = v20;
        v23 = a1[1].cGlyphs < a1->cGlyphs;
        v25 = v20;
        v5 = v23;
      }
      else
      {
        cGlyphs = 0;
LABEL_26:
        v5 = 0;
      }
      v24 = cGlyphs;
    }
  }
}
