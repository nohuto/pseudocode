/*
 * XREFs of ?vInit@MULTISURF@@AEAAXPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 */

void __fastcall MULTISURF::vInit(MULTISURF *this, struct _SURFOBJ *a2, struct _RECTL *a3)
{
  DHPDEV dhpdev; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11

  *((_QWORD *)this + 11) = a2;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 12) = (char *)this + 8;
  *((_QWORD *)this + 10) = 0LL;
  if ( a2 )
  {
    *(struct _RECTL *)((char *)this + 8) = *a3;
    dhpdev = a2->dhpdev;
    *((_QWORD *)this + 3) = dhpdev;
    if ( dhpdev )
    {
      *(_QWORD *)this = (char *)a2 - 24;
      *((_QWORD *)this + 4) = a2->dhsurf;
      *((_DWORD *)this + 19) = a2[1].hsurf;
      if ( IsMetaDevBitmapForMirroring(a2) && (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 40LL) & 0x20000) != 0 )
      {
        *(_QWORD *)(v6 + 80) = v7;
        *(_DWORD *)(v6 + 72) = 1;
        *(_WORD *)(v5 + 100) = v8;
        *(_QWORD *)(*(_QWORD *)v6 + 24LL) = v8;
        *(_QWORD *)(*(_QWORD *)v6 + 40LL) = v8;
        *(_DWORD *)(*(_QWORD *)v6 + 112LL) = v8;
      }
      else if ( *(_WORD *)(v5 + 100) != (_WORD)v8 || (*(_BYTE *)(v4 + 78) & 0x20) != 0 )
      {
        *(_DWORD *)(v6 + 72) = 2;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 3) = 0LL;
  }
}
