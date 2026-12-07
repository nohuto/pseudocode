/*
 * XREFs of ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bConvertDfbDcToDib@@YA_NPEAVXDCOBJ@@@Z
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?bSpUpdateAlpha@@YAHPEAVSPRITE@@PEAU_BLENDFUNCTION@@H@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?pConvertDfbSurfaceToDibPostNKAPC@@YAHPEAUHSURF__@@@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     XLATEOBJ_iXlate
 */

_BOOL8 __fastcall bSpUpdateShape(
        struct SPRITE *a1,
        int a2,
        struct Gre::Base::SESSION_GLOBALS **a3,
        struct OPTAPIDCOBJ *a4,
        unsigned int a5,
        struct _BLENDFUNCTION *a6,
        struct _POINTL *a7,
        struct tagSIZE *a8,
        struct _RECTL *a9)
{
  struct PALETTE *v13; // rax
  __int64 v14; // r8
  BOOL v15; // r12d
  __int64 v16; // rdx
  struct _BLENDFUNCTION *v17; // rax
  struct _POINTL *v18; // r14
  _QWORD *v19; // rcx
  struct SURFACE *v20; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // r13
  struct _SPRITESTATE *v25; // rbx
  __int64 v26; // rcx
  int x; // ecx
  LONG y; // edx
  __int64 v29; // r13
  LONG v30; // r8d
  LONG v31; // r9d
  LONG v32; // eax
  SPRITERANGELOCK *v33; // r14
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdi
  struct _BLENDFUNCTION *v38; // rcx
  ULONG NearestIndexFromColorref; // ebx
  __int64 v40; // rcx
  struct PALETTE *v41; // rax
  __int64 v42; // rdx
  Gre::Base *v43; // rcx
  int v44; // edi
  int v45; // eax
  __int64 v46; // rcx
  int v47; // r15d
  bool v48; // zf
  struct _RECTL *v49; // rdi
  struct _SURFOBJ *v50; // rcx
  struct tagSIZE *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // ecx
  int v55; // eax
  struct _BLENDFUNCTION v56; // eax
  ULONG v57; // eax
  ULONG v58; // eax
  struct _BLENDFUNCTION v59; // [rsp+60h] [rbp-A0h] BYREF
  struct _BLENDFUNCTION *v60; // [rsp+68h] [rbp-98h]
  struct PALETTE *v61; // [rsp+70h] [rbp-90h]
  int v62; // [rsp+78h] [rbp-88h]
  int v63; // [rsp+7Ch] [rbp-84h]
  unsigned int v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  XLATEOBJ *pxlo; // [rsp+90h] [rbp-70h] BYREF
  int v67; // [rsp+98h] [rbp-68h]
  int v68; // [rsp+9Ch] [rbp-64h]
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  int v70; // [rsp+A8h] [rbp-58h]
  LONG v71; // [rsp+ACh] [rbp-54h]
  struct _SPRITESTATE *v72; // [rsp+B0h] [rbp-50h]
  struct _RECTL v73; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-38h]
  _QWORD *v75; // [rsp+D0h] [rbp-30h] BYREF
  int v76; // [rsp+D8h] [rbp-28h]
  __int64 v77; // [rsp+E0h] [rbp-20h]
  __int64 v78; // [rsp+E8h] [rbp-18h]
  int v79; // [rsp+F0h] [rbp-10h]
  _OWORD v80[2]; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v81[2]; // [rsp+118h] [rbp+18h] BYREF
  char v82; // [rsp+138h] [rbp+38h]
  _QWORD v83[20]; // [rsp+140h] [rbp+40h] BYREF
  struct _POINTL v84; // [rsp+1F0h] [rbp+F0h] BYREF
  int v85; // [rsp+1F8h] [rbp+F8h]

  v13 = Gre::Base::Globals(a1);
  v14 = *((_QWORD *)a1 + 2);
  v61 = v13;
  v15 = 0;
  v73.bottom = 0;
  v59 = 0;
  v16 = *(_QWORD *)v14;
  v65 = *(_QWORD *)v14;
  v72 = (struct _SPRITESTATE *)v14;
  if ( a2 == 0x2000000 )
  {
    v51 = a8;
    *((_DWORD *)a1 + 1) = 0x2000000;
    *((_DWORD *)a1 + 24) = 0;
    *((_DWORD *)a1 + 26) = v51->cx;
    *((_DWORD *)a1 + 25) = 0;
    *((_DWORD *)a1 + 27) = v51->cy;
    *((_DWORD *)a1 + 38) = *(_DWORD *)(v14 + 108);
    *((_DWORD *)a1 + 39) = *(_DWORD *)(v14 + 112);
    return 1LL;
  }
  if ( a2 )
  {
    v17 = a6;
  }
  else
  {
    a2 = *((_DWORD *)a1 + 1);
    v17 = (struct _BLENDFUNCTION *)((char *)a1 + 200);
  }
  v18 = a7;
  v60 = v17;
  if ( !a7 || !a8 || !v17 && (a2 & 2) != 0 || !OPTAPIDCOBJ::bValid(a4, v16, v14) )
  {
    return 0LL;
  }
  v77 = *((_QWORD *)a4 + 2);
  v78 = 0LL;
  v75 = 0LL;
  v76 = 0;
  v79 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v80);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v81);
  v19 = *(_QWORD **)a4;
  v82 = 0;
  v75 = v19;
  if ( !v19[62] || DC::bInFullScreen((DC *)v19) )
  {
    goto LABEL_10;
  }
  if ( !(unsigned int)SrcSurfaceAccessCheck(v20)
    || (v24 = v75, v25 = v72, v26 = v75[6], v26 != *(_QWORD *)v72) && v26 != *(_QWORD *)(v65 + 24) )
  {
    if ( v82 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v75);
    }
LABEL_10:
    v75 = 0LL;
    PopThreadGuardedObject((__int64)v81);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v75);
    PopThreadGuardedObject((__int64)v80);
    return 0LL;
  }
  if ( a3[13] )
  {
    if ( OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)a3, v22, v23) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v83, a3);
      v52 = *(_QWORD *)(v83[0] + 48LL);
      if ( v52 == v75[6] && (v52 == *(_QWORD *)v72 || v52 == *(_QWORD *)(v65 + 24)) )
      {
        v74 = *(_QWORD *)(v83[0] + 88LL);
        v53 = *(_QWORD *)(v83[0] + 976LL);
        v54 = *(_DWORD *)(v53 + 184);
        v84.x = *(_DWORD *)(v53 + 176);
        LODWORD(v53) = *(_DWORD *)(v83[0] + 120LL);
        v62 = v54;
        v63 = v53;
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v83);
        v24 = v75;
        goto LABEL_21;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v83);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v75);
    return 0LL;
  }
  v62 = 0xFFFFFF;
  v74 = *((_QWORD *)v61 + 471);
  v84.x = 0;
  v63 = 0;
LABEL_21:
  x = v18->x;
  y = v18->y;
  v29 = v24[62];
  v30 = v18->x + a8->cx;
  v31 = y + a8->cy;
  v73.left = v18->x;
  v73.right = v30;
  v73.top = y;
  v73.bottom = v31;
  if ( v29 )
  {
    if ( x >= 0 && y >= 0 && x < v30 && y < v31 && v30 <= *(_DWORD *)(v29 + 56) )
    {
      v32 = *(_DWORD *)(v29 + 60);
      if ( v31 <= v32 )
      {
        if ( a9 )
        {
          v70 = *(_DWORD *)(v29 + 56);
          v69 = 0LL;
          v71 = v32;
          ERECTL::operator*=(&a9->left, (int *)&v69);
        }
        v33 = (struct _SPRITESTATE *)((char *)v25 + 120);
        SPRITERANGELOCK::vLockShared((struct _SPRITESTATE *)((char *)v25 + 120));
        v34 = *((_QWORD *)a1 + 16);
        if ( v34 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v34 - 24)) )
        {
          W32PIDLOCK::vLockSingleThread(v34 + 248);
          if ( (*(_DWORD *)a1 & 0x200) != 0 )
          {
            v55 = *(_DWORD *)(v34 + 32);
            pxlo = 0LL;
            v67 = v55;
            v68 = *(_DWORD *)(v34 + 36);
            ERECTL::operator*=(&v73.left, (int *)&pxlo);
          }
          W32PIDLOCK::vUnlockSingleThread(v34 + 248);
        }
        v35 = *(_QWORD *)(v29 + 128);
        pxlo = 0LL;
        v36 = *((_QWORD *)v61 + 472);
        v37 = v75[11];
        v69 = v35;
        if ( v35 )
        {
          INC_SHARE_REF_CNT(v35);
        }
        SPRITERANGELOCK::vUnlockShared(v33);
        v38 = v60;
        if ( a2 != 3 || v60->AlphaFormat )
        {
          v85 = 0;
          NearestIndexFromColorref = 0;
          if ( a2 != 2 )
          {
            v85 = 0;
            goto LABEL_40;
          }
        }
        else
        {
          v56 = *v60;
          v60 = &v59;
          a2 = 2;
          v59 = v56;
          v59.AlphaFormat = 1;
          v85 = 1;
          v57 = rgbFromColorref(v36, v37, a5);
          v38 = &v59;
          NearestIndexFromColorref = v57;
        }
        if ( (v38->AlphaFormat & 1) != 0 )
        {
          v64 = 6;
          v41 = (struct PALETTE *)*((_QWORD *)v61 + 472);
          v40 = *((_QWORD *)v61 + 471);
LABEL_41:
          v61 = v41;
          if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                (Gre::Base *)&pxlo,
                                0LL,
                                v63,
                                v69,
                                (__int64)v41,
                                v37,
                                v40,
                                v62,
                                v84.x,
                                0,
                                0) )
          {
LABEL_13:
            XEPALOBJ::vUnrefPalette((__int64)&v69);
            EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
            goto LABEL_14;
          }
          *((_DWORD *)a1 + 1) = a2;
          v15 = 1;
          *((struct _RECTL *)a1 + 6) = v73;
          if ( a2 == 4 )
          {
            *(_DWORD *)a1 |= 8u;
            v44 = 1;
          }
          else
          {
            if ( a2 == 1 )
            {
              NearestIndexFromColorref = ulGetNearestIndexFromColorref(v69, v37, a5, 1LL);
              v58 = XLATEOBJ_iXlate(pxlo, NearestIndexFromColorref);
              *(_DWORD *)a1 &= ~8u;
              *((_DWORD *)a1 + 51) = v58;
              v44 = *(_DWORD *)(v65 + 44) & 4;
            }
            else
            {
              if ( a2 != 2 )
              {
                goto LABEL_58;
              }
              if ( (unsigned int)bSpUpdateAlpha(a1, v60, 0) )
              {
                if ( (*(_BYTE *)(v42 + 3) & 1) != 0 && !(unsigned int)bIsSourceBGRA((struct SURFACE *)v29) )
                {
                  v43 = (Gre::Base *)(unsigned int)-(v85 != 0);
                  v15 = v85 != 0;
                }
              }
              else
              {
                v15 = 0;
              }
              v44 = 0;
              if ( !v15 )
              {
LABEL_58:
                vSpDeleteShape(a1);
                *((_DWORD *)a1 + 1) = 4;
                v15 = 0;
                goto LABEL_13;
              }
            }
            if ( !v44 && (*(_WORD *)(v29 + 100) || (*(_BYTE *)(v29 + 102) & 0x20) != 0) )
            {
              Gre::Base::Globals(v43);
              if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v65) )
              {
                v45 = *(_DWORD *)(v29 + 116);
                if ( (v45 & 0x20) == 0 )
                {
                  v46 = *(_QWORD *)(v29 + 32);
                  *(_DWORD *)(v29 + 116) = v45 | 0x20;
                  pConvertDfbSurfaceToDibPostNKAPC(v46);
                }
              }
              else
              {
                bConvertDfbDcToDib((struct XDCOBJ *)&v75);
              }
              v29 = v75[62];
            }
          }
          v47 = v85;
          vSpDirectDriverAccess(v72, 0LL);
          v84 = 0LL;
          v48 = v44 == 0;
          v49 = a9;
          bSpCreateShape(
            a1,
            &v84,
            (struct _SURFOBJ *)((v29 + 24) & -(__int64)(v29 != 0)),
            pxlo,
            &v73,
            v61,
            v64,
            v48,
            a9);
          vSpDirectDriverAccess(v72, 1LL);
          v50 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
          if ( v50 )
          {
            if ( v47 )
            {
              if ( (*(_DWORD *)a1 & 0x40) != 0 )
              {
                *((_DWORD *)a1 + 51) = NearestIndexFromColorref;
              }
              else
              {
                vSpUpdatePerPixelAlphaFromColorKey(v50, NearestIndexFromColorref, v49, 0LL);
              }
            }
            goto LABEL_13;
          }
          goto LABEL_58;
        }
LABEL_40:
        v40 = v74;
        v64 = 0;
        v41 = *(struct PALETTE **)(v65 + 1792);
        goto LABEL_41;
      }
    }
  }
LABEL_14:
  if ( v82 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v75);
  }
  v75 = 0LL;
  PopThreadGuardedObject((__int64)v81);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v75);
  PopThreadGuardedObject((__int64)v80);
  return v15;
}
