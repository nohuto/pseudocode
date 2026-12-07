/*
 * XREFs of ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callers:
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     STROBJ_bEnum
 */

__int64 __fastcall ESTROBJ::bTextToPathWorkhorse(STROBJ *pstro, struct EPATHOBJ *a2)
{
  unsigned int v2; // ebx
  _DWORD *p_pwszOrg; // r13
  STROBJ *v4; // r15
  PGLYPHPOS v5; // rsi
  ULONG ulCharInc; // r14d
  int v7; // r14d
  ULONG v8; // edi
  unsigned int GlyphData; // r12d
  unsigned int v10; // r13d
  _DWORD *v11; // r15
  LONG v12; // ecx
  LONG v13; // edx
  bool v14; // zf
  LONG x; // ecx
  LONG y; // edx
  BOOL v18; // [rsp+20h] [rbp-28h]
  __int64 v19; // [rsp+28h] [rbp-20h] BYREF
  PGLYPHPOS ppgpos; // [rsp+30h] [rbp-18h] BYREF
  _DWORD *v21; // [rsp+38h] [rbp-10h]
  ULONG pc; // [rsp+A0h] [rbp+58h] BYREF
  ULONG v25; // [rsp+A8h] [rbp+60h]

  v2 = 0;
  p_pwszOrg = &pstro[4].pwszOrg;
  pc = 0;
  v19 = 0LL;
  v4 = pstro;
  ppgpos = 0LL;
  *(_QWORD *)&pstro[1].cGlyphs = 0LL;
  do
  {
    v21 = p_pwszOrg;
    v18 = STROBJ_bEnum(v4, &pc, &ppgpos);
    if ( !pc )
    {
      break;
    }
    v5 = ppgpos;
    if ( !ppgpos )
    {
      break;
    }
    ulCharInc = v4->ulCharInc;
    if ( ulCharInc )
    {
      v14 = (*p_pwszOrg & 0x100) == 0;
      x = ppgpos->ptl.x;
      LODWORD(v19) = x;
      y = ppgpos->ptl.y;
      HIDWORD(v19) = y;
      if ( v14 )
      {
        HIDWORD(v19) = 16 * y;
        LODWORD(v19) = 16 * x;
      }
      v7 = 16 * ulCharInc;
      LODWORD(v19) = v19 - v7;
    }
    else
    {
      v7 = 0;
    }
    v8 = pc;
    GlyphData = pc;
    v25 = pc;
    do
    {
      if ( (*p_pwszOrg & 2) == 0 )
      {
        GlyphData = RFONTOBJ::cGetGlyphData(*(struct _FONTOBJ ***)&v4[1].ulCharInc, v8, v5);
        if ( !GlyphData )
        {
          break;
        }
      }
      v10 = 0;
      if ( GlyphData )
      {
        v11 = v21;
        do
        {
          if ( v7 )
          {
            LODWORD(v19) = v7 + v19;
          }
          else
          {
            v14 = (*v11 & 0x100) == 0;
            v12 = v5->ptl.x;
            LODWORD(v19) = v12;
            v13 = v5->ptl.y;
            HIDWORD(v19) = v13;
            if ( v14 )
            {
              HIDWORD(v19) = 16 * v13;
              LODWORD(v19) = 16 * v12;
            }
          }
          if ( !(unsigned __int8)EPATHOBJ::bAppend((__int64)a2, (__int64)v5->pgdf->pgb, (__int64)&v19) )
          {
            break;
          }
          ++v10;
          ++v5;
        }
        while ( v10 < GlyphData );
        v8 = v25;
        v4 = pstro;
        ppgpos = v5;
        if ( v10 < GlyphData )
        {
          p_pwszOrg = v21;
          break;
        }
      }
      p_pwszOrg = v21;
      v8 -= GlyphData;
      v25 = v8;
    }
    while ( v8 );
    v14 = v8 == 0;
    if ( v8 )
    {
      goto LABEL_20;
    }
  }
  while ( v18 );
  v14 = 1;
LABEL_20:
  LOBYTE(v2) = v14;
  return v2;
}
