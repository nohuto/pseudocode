/*
 * XREFs of ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 *     DxgkEngAcquireStableVisRgn
 *     DxgkEngWatchVisRgnChange
 *     GreBeginGdiRenderingToDxSurface
 *     GreDPtoLP
 *     GreEllipse
 *     GreExcludeClipRect
 *     GreGetCharSet
 *     GreGetDCObject
 *     GreGetDIBColorTable
 *     GreGetLayout
 *     GreGradientFill
 *     GrePatBlt
 *     GrePolyBezierTo
 *     GrePolyPatBlt
 *     GrePolyPolygon
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetBrushOrg
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     NtGdiBeginPath
 *     NtGdiCloseFigure
 *     NtGdiEndPath
 *     NtGdiExtSelectClipRgn
 *     NtGdiGetDCObject
 *     NtGdiGetDeviceWidth
 *     NtGdiGetPixel
 *     NtGdiLineTo
 *     NtGdiModifyWorldTransform
 *     NtGdiPatBlt
 *     NtGdiRectangle
 *     NtGdiRestoreDC
 *     NtGdiSaveDC
 *     NtGdiSelectBitmap
 *     NtGdiSelectFont
 *     NtGdiSetFontXform
 *     NtGdiSetIcmMode
 *     NtGdiSetPixel
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall XDCOBJ::vLock(XDCOBJ *this, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rdi
  __int64 v5; // rax
  __int64 UserAttr; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // edi

  v3 = (_DWORD *)((char *)this + 32);
  LOBYTE(a3) = 1;
  v5 = HmgLockEx2(*((_QWORD *)this + 2), a2, a3, *((unsigned int *)this + 8));
  *(_QWORD *)this = v5;
  if ( v5 )
  {
    if ( (*v3 & 2) == 0 )
    {
      if ( *(_DWORD *)(v5 + 2112) )
      {
        *(_DWORD *)(v5 + 2112) = 0;
      }
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 40LL) & 0x8000) != 0 )
    {
      v13 = *(_DWORD *)(v5 + 2112);
      if ( v13 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
LABEL_5:
        v3 = (_DWORD *)((char *)this + 32);
        goto LABEL_6;
      }
      v3 = (_DWORD *)((char *)this + 32);
    }
    OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
    *(_QWORD *)this = 0LL;
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
LABEL_6:
  if ( !*(_QWORD *)this )
  {
    return;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) == 0 )
  {
    if ( (*v3 & 2) == 0 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)this);
      if ( UserAttr )
      {
        if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
          *(_QWORD *)this = 0LL;
          return;
        }
      }
    }
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
    *((_DWORD *)this + 2) = 1;
  }
  v7 = *(_QWORD *)this;
  v8 = *(_DWORD *)(*(_QWORD *)this + 520LL);
  if ( (v8 & 4) != 0 )
  {
    v9 = *(_QWORD *)(v7 + 976);
    v10 = v8 & 0xFFFFFFFB;
    *(_DWORD *)(v7 + 520) = v10;
    v11 = *(_DWORD *)(v9 + 340);
    if ( (v10 & 1) != 0 )
    {
      v12 = v11 | 0x16090;
    }
    else
    {
      v12 = v11 | 0x6090;
    }
    *(_DWORD *)(v9 + 340) = v12;
  }
}
