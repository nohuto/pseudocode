/*
 * XREFs of ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCopyBits
 */

__int64 __fastcall bSpDwmUpdateSpriteShape(
        Gre::Base *a1,
        struct DWMSPRITE *a2,
        struct SFMLOGICALSURFACE *a3,
        struct _SURFOBJ *a4,
        struct _RECTL *a5,
        struct PALETTE *a6,
        unsigned int *a7,
        struct _RECTL *a8,
        struct SFMLOGICALSURFACE **a9)
{
  struct Gre::Base::SESSION_GLOBALS *v12; // r12
  unsigned int v13; // ebx
  LONG left; // ecx
  int top; // edx
  LONG right; // r9d
  LONG bottom; // r10d
  struct SFMLOGICALSURFACE *v18; // rsi
  __int64 v19; // rdx
  LONG v20; // r10d
  LONG v21; // r9d
  LONG v22; // r11d
  LONG v23; // ecx
  LONG v24; // r8d
  LONG v25; // edx
  XLATEOBJ *v26; // r14
  Gre::Base *v27; // rcx
  __int64 v28; // rax
  unsigned int inited; // eax
  struct Gre::Base::SESSION_GLOBALS *v30; // rax
  __int64 v31; // rcx
  BOOL (__stdcall *v32)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  SURFOBJ *v33; // rcx
  unsigned int v34; // eax
  int v36; // eax
  LONG v37; // eax
  LONG v38; // eax
  unsigned int v39; // eax
  POINTL pptlSrc; // [rsp+60h] [rbp-71h] BYREF
  struct tagSIZE v41; // [rsp+68h] [rbp-69h] BYREF
  struct _RECTL *v42; // [rsp+70h] [rbp-61h] BYREF
  Gre::Base *v43; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v44[2]; // [rsp+80h] [rbp-51h] BYREF
  _QWORD v45[2]; // [rsp+90h] [rbp-41h] BYREF
  RECTL prclDest; // [rsp+A0h] [rbp-31h] BYREF
  RECTL v47; // [rsp+B0h] [rbp-21h] BYREF

  v42 = a8;
  pptlSrc = (POINTL)a3;
  v43 = a1;
  v12 = Gre::Base::Globals(a1);
  v13 = 1;
  if ( a4 )
  {
    left = a5->left;
    if ( a5->left >= 0 )
    {
      top = a5->top;
      if ( top >= 0 )
      {
        right = a5->right;
        if ( right <= a4->sizlBitmap.cx )
        {
          bottom = a5->bottom;
          if ( bottom <= a4->sizlBitmap.cy && top <= bottom && left <= right )
          {
            v45[0] = 0LL;
            prclDest.left = left;
            v41.cx = right - left;
            prclDest.top = top;
            prclDest.right = right;
            v41.cy = bottom - top;
            prclDest.bottom = bottom;
            SURFREFVIEW::bMap((__int64)v45, (__int64)a4);
            if ( !v45[0] )
            {
              goto LABEL_29;
            }
            v13 = bSpDwmCreateLogicalSurface(a1, a2, *(struct SFMLOGICALSURFACE **)&pptlSrc, &v41, a9);
            if ( !v13 )
            {
              goto LABEL_29;
            }
            v18 = *a9;
            v19 = *((_QWORD *)*a9 + 23);
            v44[0] = 0LL;
            SURFREFVIEW::bMap((__int64)v44, v19);
            if ( !v44[0] )
            {
              goto LABEL_28;
            }
            v20 = prclDest.left;
            v21 = 0;
            v22 = prclDest.top;
            v23 = 0;
            v24 = prclDest.right - prclDest.left;
            v25 = prclDest.bottom - prclDest.top;
            pptlSrc.x = prclDest.left;
            pptlSrc.y = prclDest.top;
            if ( v42 )
            {
              if ( v42->left > 0 )
              {
                v21 = v42->left;
              }
              v36 = v42->top;
              prclDest.left = v21;
              if ( v36 > 0 )
              {
                v23 = v36;
              }
              v37 = v42->right;
              prclDest.top = v23;
              if ( v37 < v24 )
              {
                v24 = v37;
              }
              v38 = v42->bottom;
              prclDest.right = v24;
              if ( v38 < v25 )
              {
                v25 = v38;
              }
              prclDest.bottom = v25;
              if ( v24 < v21 )
              {
                v21 = v24;
                prclDest.left = v24;
              }
              else
              {
                if ( v25 < v23 )
                {
                  v23 = v25;
                }
                prclDest.top = v23;
              }
              pptlSrc.x = v21 + v20;
              pptlSrc.y = v23 + v22;
            }
            else
            {
              *(_QWORD *)&prclDest.left = 0LL;
              prclDest.right = v24;
              prclDest.bottom = v25;
            }
            if ( v23 == v25 || v21 == v24 )
            {
LABEL_28:
              SURFREFVIEW::bUnMap((__int64)v44);
LABEL_29:
              SURFREFVIEW::bUnMap((__int64)v45);
              return v13;
            }
            v26 = (XLATEOBJ *)((char *)v12 + 4552);
            v27 = (Gre::Base *)*((_QWORD *)v12 + 472);
            v28 = *((_QWORD *)v12 + 471);
            v41 = 0LL;
            if ( !a6
              || (inited = EXLATEOBJ::bInitXlateObj(
                             (Gre::Base *)&v41,
                             0LL,
                             0,
                             (__int64)a6,
                             (__int64)v27,
                             v28,
                             v28,
                             0,
                             0,
                             0,
                             0),
                  v26 = (XLATEOBJ *)v41,
                  (v13 = inited) != 0) )
            {
              if ( (*((_DWORD *)a2 + 37) & 0x20) != 0 )
              {
                v47 = prclDest;
                ERECTL::vScale((ERECTL *)&prclDest, (struct DWMSPRITE *)((char *)a2 + 140));
                if ( (HIDWORD(a4[1].hsurf) & 0x800) != 0 )
                {
                  v42 = *(struct _RECTL **)&a4[7].iType;
                  ERECTL::vScale((ERECTL *)&v47, (const struct POINTFL *)&v42);
                }
                if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v43) )
                {
                  v39 = RedirStretchBlt(
                          *((struct _SURFOBJ **)v18 + 23),
                          a4,
                          0LL,
                          0LL,
                          v26,
                          0LL,
                          0LL,
                          &prclDest,
                          &v47,
                          0LL,
                          3);
                }
                else if ( (*(_DWORD *)(*((_QWORD *)v18 + 23) + 88LL) & 2) != 0 )
                {
                  v39 = (*((__int64 (__fastcall **)(_QWORD, struct _SURFOBJ *, _QWORD, _QWORD, XLATEOBJ *, _QWORD, _QWORD, RECTL *, RECTL *, _QWORD, int))a1
                         + 355))(
                          *((_QWORD *)v18 + 23),
                          a4,
                          0LL,
                          0LL,
                          v26,
                          0LL,
                          0LL,
                          &prclDest,
                          &v47,
                          0LL,
                          3);
                }
                else
                {
                  v39 = ((__int64 (__fastcall *)(_QWORD, struct _SURFOBJ *, _QWORD, _QWORD, XLATEOBJ *, _QWORD, _QWORD, RECTL *, RECTL *, _QWORD, int))EngStretchBlt)(
                          *((_QWORD *)v18 + 23),
                          a4,
                          0LL,
                          0LL,
                          v26,
                          0LL,
                          0LL,
                          &prclDest,
                          &v47,
                          0LL,
                          3);
                }
                v13 = v39;
                if ( !v39 )
                {
                  goto LABEL_27;
                }
              }
              else
              {
                v30 = Gre::Base::Globals(v27);
                if ( !*((_QWORD *)a1 + 428)
                  || (*((_DWORD *)a1 + 528) & 0x400) == 0
                  || *((_QWORD *)v30 + 17) && (unsigned int)UserIsRemoteAndNotDisconnectConnection(v31, EngCopyBits) )
                {
                  if ( (*(_DWORD *)(*((_QWORD *)v18 + 23) + 88LL) & 0x400) != 0 )
                  {
                    v32 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)a1 + 354);
                  }
                  else
                  {
                    v32 = EngCopyBits;
                  }
                }
                else
                {
                  v32 = RedirCopyBits;
                }
                v33 = (SURFOBJ *)*((_QWORD *)v18 + 23);
                if ( v32 == EngCopyBits )
                {
                  v34 = EngCopyBits(v33, a4, 0LL, v26, &prclDest, &pptlSrc);
                }
                else
                {
                  v34 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))v32)(
                          v33,
                          a4,
                          0LL,
                          v26,
                          &prclDest,
                          &pptlSrc);
                }
                v13 = v34;
                if ( !v34 )
                {
                  goto LABEL_27;
                }
                vSpUpdateDirtyRgn(a2, v18, 0LL, (struct tagRECT *)&prclDest, a7, 0);
              }
              vSpUpdateDirtyRgn(a2, v18, 0LL, (struct tagRECT *)&prclDest, a7, 0);
            }
LABEL_27:
            EXLATEOBJ::vAltUnlock((Gre::Base **)&v41);
            goto LABEL_28;
          }
        }
      }
    }
  }
  return v13;
}
