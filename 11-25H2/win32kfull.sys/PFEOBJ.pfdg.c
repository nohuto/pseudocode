/*
 * XREFs of ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 * Callers:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVUDCOBJ@@PEAUtagGLYPHSET@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BM@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bExtendGlyphSet@@YA_NPEAPEAU_FD_GLYPHSET@@0@Z
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 */

struct _FD_GLYPHSET *__fastcall PFEOBJ::pfdg(PFEOBJ *this, __int64 a2)
{
  struct _FD_GLYPHSET *v2; // rsi
  int v4; // r15d
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rdi
  struct _GRETHREAD *v10; // rax
  bool v11; // zf
  int v13; // r14d
  char v14; // al
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-20h] BYREF
  struct _FD_GLYPHSET *v17; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int64 v18; // [rsp+A8h] [rbp+50h] BYREF
  struct _FD_GLYPHSET *v19; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+60h] BYREF

  v2 = 0LL;
  v4 = 0;
  v5 = **(_QWORD **)this;
  v16[0] = v5;
  v6 = *(_QWORD *)(v5 + 96);
  v18 = 0LL;
  v20 = v6;
  v7 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 4872LL;
  SEMOBJ<28>::SEMOBJ<28>(&v15, v7);
  if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v13 = *(_DWORD *)(v6 + 40) & 0x8000;
    if ( v13 )
    {
      GreReleaseSemaphoreExclusive<28,>(v7);
    }
    v17 = (struct _FD_GLYPHSET *)PFFOBJ::QueryFontTree(
                                   (PFFOBJ *)v16,
                                   *(struct DHPDEV__ **)(v5 + 104),
                                   *(_QWORD *)(v5 + 88),
                                   *(_DWORD *)(*(_QWORD *)this + 8LL),
                                   3u,
                                   &v18);
    v2 = v17;
    if ( v13 )
    {
      GreAcquireSemaphore<28,>(v7);
    }
    if ( v2 )
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
LABEL_21:
        v4 = 1;
        goto LABEL_2;
      }
      *(_QWORD *)(*(_QWORD *)this + 16LL) = v2;
      *(_QWORD *)(*(_QWORD *)this + 24LL) = v18;
      if ( v13 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 32LL) + 44LL) == 2 )
        {
          v19 = 0LL;
          v14 = bExtendGlyphSet(&v17, &v19);
          v2 = v17;
          if ( v14 )
          {
            *(_QWORD *)(*(_QWORD *)this + 16LL) = v19;
            goto LABEL_21;
          }
        }
      }
    }
  }
LABEL_2:
  if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    ++*(_DWORD *)(*(_QWORD *)this + 136LL);
  }
  if ( v4 && *(_QWORD *)(v6 + 3016) )
  {
    PDEVOBJ::Free((PDEVOBJ *)&v20, v2, v18);
  }
  v8 = v15;
  v9 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v15 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v15);
    v10 = GreGetCurrentThreadCrossSessionCheck();
    if ( v10 )
    {
      v11 = (*(_QWORD *)v10 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
      *(_QWORD *)v10 &= ~0x10000000uLL;
      if ( v11 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v8);
  }
  return (struct _FD_GLYPHSET *)v9;
}
