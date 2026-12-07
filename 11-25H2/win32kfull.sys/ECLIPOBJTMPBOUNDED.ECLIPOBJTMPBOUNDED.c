/*
 * XREFs of ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bContain@ERECTL@@QEBAHAEBU_RECTL@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXAEAIW4UnsupportedReason@@_K222@Z
 *     __security_check_cookie
 */

ECLIPOBJTMPBOUNDED *__fastcall ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED(
        ECLIPOBJTMPBOUNDED *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4)
{
  __int64 *v4; // rdi
  LONG cx; // eax
  int v10; // edx
  LONG cy; // r8d
  __int64 v12; // rcx
  unsigned int v13; // eax
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v15; // r9
  struct _RECTL v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+4Ch] [rbp-14h]

  v4 = (__int64 *)((char *)this + 152);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 32) = 1;
  *((_QWORD *)this + 18) = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((ECLIPOBJTMPBOUNDED *)((char *)this + 152));
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  if ( !(unsigned __int8)SURFACE::bClipEngRenderingsToSurfaceBounds((__int64)&a2[-1].pvScan0) )
  {
    goto LABEL_21;
  }
  cx = a2->sizlBitmap.cx;
  v10 = 0x7FFFFFF;
  cy = a2->sizlBitmap.cy;
  v12 = 0x7FFFFFFLL;
  v18 = 0LL;
  if ( cy < 0x7FFFFFF )
  {
    v12 = (unsigned int)cy;
  }
  v20 = v12;
  if ( cx < 0x7FFFFFF )
  {
    v10 = cx;
  }
  v19 = v10;
  v13 = cx & 0xF8000000;
  if ( v13 != 0 && v13 != -134217728 || (((cy & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
  {
    LOBYTE(v12) = v13 != 0;
    v14 = Gre::Base::Globals((Gre::Base *)v12);
    TraceLoggingWriteUnsupportedGdiUsage((_DWORD *)v14 + 1437, 27, 0LL, 0LL, a2->sizlBitmap.cx, a2->sizlBitmap.cy);
  }
  if ( a3 && a3->iDComplexity )
  {
    v17 = *(struct _RECTL *)(*(_QWORD *)&a3[2].rclBounds.top + 52LL);
    if ( !ERECTL::bContain((ERECTL *)&v18, &v17) )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v17);
      if ( *v4 )
      {
        if ( *(_QWORD *)&v17.left )
        {
          RGNOBJ::vSet((__int64)&v17, (__int64)&v18);
          LOBYTE(v15) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)v4, (__int64)&a3[2].rclBounds.top, (__int64)&v17, v15) )
          {
            XCLIPOBJ::vSetup((__int64)this, *v4, (__int64)&v18, 1LL);
            *((_QWORD *)this + 20) = this;
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v17);
      return this;
    }
LABEL_21:
    *((_QWORD *)this + 20) = a3;
    *((_BYTE *)this + 168) = 1;
    return this;
  }
  if ( *v4 )
  {
    if ( a4 )
    {
      ERECTL::operator*=((int *)&v18, &a4->left);
    }
    RGNOBJ::vSet((__int64)v4, (__int64)&v18);
    XCLIPOBJ::vSetup((__int64)this, *v4, (__int64)&v18, 1LL);
    *((_QWORD *)this + 20) = this;
  }
  return this;
}
