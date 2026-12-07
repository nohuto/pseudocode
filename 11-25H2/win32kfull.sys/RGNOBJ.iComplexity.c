/*
 * XREFs of ?iComplexity@RGNOBJ@@QEBAJXZ
 * Callers:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSetMetaRgn@DC@@QEAAHXZ
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     EngFillPath
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     GreFillRgn
 *     GreFrameRgn
 *     NtGdiExtFloodFill
 *     NtGdiExtSelectClipRgn
 *     NtGdiOffsetClipRgn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::iComplexity(RGNOBJ *this)
{
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  __int64 v3; // rbp
  int v4; // esi
  __int64 result; // rax
  unsigned int v6; // edi
  unsigned __int64 *v7; // rdi
  unsigned __int64 *v8; // rbx
  unsigned __int64 *v9; // rdi
  unsigned __int64 *v10; // rbx

  BaseRustGlobals = GetBaseRustGlobals();
  v3 = *(_QWORD *)this;
  v4 = 0;
  if ( BaseRustGlobals )
  {
    v7 = (unsigned __int64 *)GetBaseRustGlobals();
    v8 = v7 + 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v7 + 1, 2u);
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64))(*v7 + 72))((v3 + 24) & -(__int64)(v3 != 0));
    ExReleasePushLockSharedEx(v8, 2u);
    KeLeaveCriticalRegion();
    return (unsigned int)v7;
  }
  else
  {
    result = 1LL;
    if ( *(_DWORD *)(v3 + 48) != 1 )
    {
      if ( GetBaseRustGlobals() )
      {
        v9 = (unsigned __int64 *)GetBaseRustGlobals();
        v10 = v9 + 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v9 + 1, 2u);
        v6 = (*(__int64 (__fastcall **)(__int64))(*v9 + 216))(v3 + 24);
        ExReleasePushLockSharedEx(v10, 2u);
        KeLeaveCriticalRegion();
      }
      else
      {
        v6 = *(_DWORD *)(v3 + 40);
      }
      LOBYTE(v4) = v6 > 0x38;
      return (unsigned int)(v4 + 2);
    }
  }
  return result;
}
