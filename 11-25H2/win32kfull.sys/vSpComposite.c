/*
 * XREFs of ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bSpPtInSprite@@YAHPEAVSPRITE@@HH@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bIgnoreMirrorUpdate@@YAHPEAVSPRITE@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpDeletePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAE@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     __security_check_cookie
 *     OffAlphaBlend
 *     OffBitBlt
 *     OffTransparentBlt
 */

void __fastcall vSpComposite(struct SPRITE *a1, struct _POINTL *a2, struct _SURFOBJ *a3, struct _RECTL *a4)
{
  struct Gre::Base::SESSION_GLOBALS *v7; // r15
  int v8; // ecx
  struct REGION *v9; // rbx
  __int64 v10; // r9
  struct REGION *v11; // r8
  int v12; // edx
  struct REGION *v13; // rsi
  struct _SPRITESTATE *v14; // rcx
  int v15; // eax
  __int64 v16; // r9
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // r14
  unsigned int v20; // edx
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // rsi
  struct _XLATEOBJ *v24; // r15
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdi
  int v30; // ecx
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  __int64 v33; // rdx
  __int64 v34; // rax
  LONG v35; // ecx
  LONG v36; // ecx
  int v37; // ecx
  int v38; // eax
  int v39; // esi
  __int64 v40; // r14
  BOOL (__stdcall *v41)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rcx
  __int64 v42; // rcx
  struct _BRUSHOBJ *v43; // rdi
  PVOID *v44; // rbx
  int v45; // eax
  struct _BRUSHOBJ *v46; // rdi
  BOOL (__stdcall *v47)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  __int64 v48; // rdx
  int v49; // eax
  struct _RECTL v50; // xmm6
  __int64 v51; // rax
  __int64 v52; // rdi
  int v53; // ecx
  PVOID *v54; // rbx
  int v55; // eax
  __int64 v56; // rsi
  BOOL (__stdcall *v57)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rcx
  int v58; // edx
  struct _SURFOBJ *v59; // rcx
  struct REGION *v60; // [rsp+78h] [rbp-90h] BYREF
  struct _POINTL v61; // [rsp+80h] [rbp-88h] BYREF
  struct _RECTL *v62; // [rsp+88h] [rbp-80h]
  struct _CLIPOBJ *v63; // [rsp+90h] [rbp-78h]
  struct _POINTL *v64; // [rsp+98h] [rbp-70h]
  __int64 v65; // [rsp+A0h] [rbp-68h] BYREF
  struct _XLATEOBJ *v66; // [rsp+A8h] [rbp-60h] BYREF
  struct REGION *v67; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int8 *v68; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-48h]
  Gre::Base *v70; // [rsp+C8h] [rbp-40h] BYREF
  Gre::Base *v71; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v72[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct REGION *v73; // [rsp+E8h] [rbp-20h]
  __int64 v74[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v75; // [rsp+100h] [rbp-8h]
  struct _RECTL v76; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v77[4]; // [rsp+128h] [rbp+20h] BYREF
  int v78; // [rsp+12Ch] [rbp+24h]
  int v79; // [rsp+130h] [rbp+28h]
  int v80; // [rsp+134h] [rbp+2Ch]
  int v81; // [rsp+138h] [rbp+30h]
  __int64 v82; // [rsp+160h] [rbp+58h]
  __int64 v83; // [rsp+178h] [rbp+70h]
  int v84; // [rsp+180h] [rbp+78h]
  int v85; // [rsp+1A8h] [rbp+A0h]
  __int64 v86; // [rsp+1B8h] [rbp+B0h]
  int v87; // [rsp+1C0h] [rbp+B8h]

  v62 = a4;
  v64 = a2;
  v83 = 0LL;
  v85 = 1;
  v7 = Gre::Base::Globals(a1);
  v84 = 0;
  v86 = 0LL;
  v82 = 0LL;
  v87 = 0;
  if ( !(unsigned int)bIgnoreMirrorUpdate(a1) )
  {
    v8 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 0x400) != 0 || (v8 & 0xC0) == 0x40 || (v8 & 0x21) != 0x20 )
    {
      goto LABEL_149;
    }
    v63 = 0LL;
    v9 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
    v73 = v9;
    v67 = 0LL;
    if ( *((_QWORD *)a1 + 23) && v9 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v60);
      if ( v60
        && (LOBYTE(v10) = 8,
            v66 = (struct _XLATEOBJ *)*((_QWORD *)a1 + 23),
            v68 = (unsigned __int8 *)v9,
            (unsigned int)RGNOBJ::bMerge((__int64)&v60, (__int64)&v66, (__int64)&v68, v10)) )
      {
        if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v60) == 1 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v60);
          goto LABEL_23;
        }
        v11 = v60;
        v67 = v60;
      }
      else
      {
        v11 = v67;
      }
      if ( v11 )
      {
        v63 = (struct _CLIPOBJ *)v77;
        v12 = 0;
        goto LABEL_20;
      }
    }
    if ( (*(_DWORD *)a1 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
    if ( !v9 )
    {
      goto LABEL_149;
    }
    if ( *((_QWORD *)a1 + 23) )
    {
LABEL_18:
      v13 = (struct REGION *)*((_QWORD *)a1 + 23);
      if ( !v13 )
      {
LABEL_24:
        v16 = *((_QWORD *)a1 + 2);
        v17 = *(_DWORD *)a1;
        v18 = *((_DWORD *)a1 + 1);
        v19 = *((_QWORD *)a1 + 18);
        if ( (*(_DWORD *)a1 & 8) != 0 )
        {
          v18 = 4;
        }
        v69 = *((_QWORD *)a1 + 2);
        v20 = v18 & 0xEFFFFFFF;
        if ( (v17 & 0x100) == 0 )
        {
          v20 = v18;
        }
        v61.x = a4->left + *((_DWORD *)a1 + 24) - *((_DWORD *)a1 + 28);
        v61.y = a4->top + *((_DWORD *)a1 + 25) - *((_DWORD *)a1 + 29);
        v21 = *(_QWORD *)(v16 + 32);
        v22 = *((_QWORD *)v7 + 471);
        v23 = *((_QWORD *)v7 + 472);
        v24 = 0LL;
        LODWORD(v60) = v20;
        v25 = *(_QWORD *)(v21 + 104);
        v72[0] = 0LL;
        v26 = *(_DWORD *)(v16 + 108);
        v66 = 0LL;
        if ( *((_DWORD *)a1 + 38) != v26 || *((_DWORD *)a1 + 39) != *(_DWORD *)(v16 + 112) || (v17 & 0x40) != 0 )
        {
          if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v66, 0LL, 0, v19, v25, v22, v22, 0, 0, 0, 0) )
          {
            goto LABEL_146;
          }
          v24 = v66;
          v20 = (unsigned int)v60;
          v16 = v69;
        }
        if ( v20 != 2 )
        {
          switch ( v20 )
          {
            case 4u:
              v27 = *((_QWORD *)a1 + 16);
              if ( v27 && (unsigned int)SURFREFVIEW::bMap((__int64)v72, v27) )
              {
                v28 = *((_QWORD *)a1 + 16);
                v29 = 0LL;
                if ( v28 )
                {
                  v30 = *(_DWORD *)(v28 + 88);
                  if ( (v30 & 0x80004000) != 0 && (v30 & 0x200) == 0 )
                  {
                    v29 = v28 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v28 - 24 + 48));
                  }
                }
                p_pvScan0 = 0LL;
                if ( a3 )
                {
                  hsurf = (int)a3[1].hsurf;
                  if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
                  {
                    p_pvScan0 = &a3[-1].pvScan0;
                    GreLockDisplayDevice((__int64)a3->hdev);
                  }
                }
                INVOKEOFFCOPYBITS(
                  v64,
                  a3,
                  (struct _POINTL *)a1 + 17,
                  *((struct _SURFOBJ **)a1 + 16),
                  v63,
                  v24,
                  v62,
                  &v61);
                goto LABEL_75;
              }
LABEL_146:
              RGNOBJ::vDeleteRGNOBJ((__int64)&v67);
              if ( v73 )
              {
                vSpAddAndCompactDirtyRegion(a1, v73);
              }
              SURFREFVIEW::bUnMap((__int64)v72);
              EXLATEOBJ::vAltUnlock((Gre::Base **)&v66);
              goto LABEL_149;
            case 1u:
              v33 = *((_QWORD *)a1 + 16);
              if ( !v33 || !(unsigned int)SURFREFVIEW::bMap((__int64)v72, v33) )
              {
                goto LABEL_146;
              }
              v29 = 0LL;
              v34 = *((_QWORD *)a1 + 16);
              v35 = v61.x + v62->right - v62->left;
              v76.left = v61.x;
              v76.right = v35;
              v36 = v61.y + v62->bottom - v62->top;
              v76.top = v61.y;
              v76.bottom = v36;
              if ( v34 )
              {
                v37 = *(_DWORD *)(v34 + 88);
                if ( (v37 & 0x80004000) != 0 && (v37 & 0x200) == 0 )
                {
                  v29 = v34 - 24;
                  GreLockDisplayDevice(*(_QWORD *)(v34 - 24 + 48));
                }
              }
              p_pvScan0 = 0LL;
              if ( a3 )
              {
                v38 = (int)a3[1].hsurf;
                if ( (v38 & 0x80004000) != 0 && (v38 & 0x200) == 0 )
                {
                  p_pvScan0 = &a3[-1].pvScan0;
                  GreLockDisplayDevice((__int64)a3->hdev);
                }
              }
              v39 = *((_DWORD *)a1 + 51);
              v40 = *((_QWORD *)a1 + 16);
              if ( a3->iType != 1 )
              {
                goto LABEL_71;
              }
              if ( bAllowShareAccess(a3)
                && GreGetCurrentThread()
                && *((_QWORD *)GreGetCurrentThread() + 34)
                && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
                && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x8000) != 0 )
              {
                v41 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 112LL);
LABEL_74:
                OffTransparentBlt(
                  (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, int, int))v41,
                  (int *)v64,
                  (__int64)a3,
                  (int *)a1 + 34,
                  v40,
                  v63,
                  (__int64)v24,
                  (__int128 *)&v62->left,
                  (__int128 *)&v76.left,
                  v39,
                  0);
LABEL_75:
                if ( p_pvScan0 )
                {
                  GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
                }
                if ( !v29 )
                {
                  goto LABEL_146;
                }
                v42 = *(_QWORD *)(v29 + 48);
                goto LABEL_104;
              }
              if ( a3->iType != 1
                || !bAllowShareAccess(a3)
                || !GreGetCurrentThread()
                || !*((_QWORD *)GreGetCurrentThread() + 34)
                || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88) )
              {
LABEL_71:
                if ( ((__int64)a3[1].hsurf & 0x8000) != 0 )
                {
                  v41 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))*((_QWORD *)a3->hdev + 169);
                  goto LABEL_74;
                }
              }
              v41 = EngTransparentBlt;
              goto LABEL_74;
            case 0x1000000u:
              vSpDrawCursor(a1, v64, a3, v62, &v61);
              goto LABEL_146;
          }
          v43 = *(struct _BRUSHOBJ **)v16;
          v44 = 0LL;
          if ( a3 )
          {
            v45 = (int)a3[1].hsurf;
            if ( (v45 & 0x80004000) != 0 && (v45 & 0x200) == 0 )
            {
              v44 = &a3[-1].pvScan0;
              GreLockDisplayDevice((__int64)a3->hdev);
            }
          }
          v65 = 0LL;
          v46 = v43 + 65;
          if ( a3->iType == 1 )
          {
            if ( bAllowShareAccess(a3)
              && GreGetCurrentThread()
              && *((_QWORD *)GreGetCurrentThread() + 34)
              && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
              && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
            {
              v47 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
              goto LABEL_102;
            }
            if ( a3->iType == 1
              && bAllowShareAccess(a3)
              && GreGetCurrentThread()
              && *((_QWORD *)GreGetCurrentThread() + 34)
              && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88)) )
            {
              goto LABEL_101;
            }
          }
          if ( ((__int64)a3[1].hsurf & 1) == 0 )
          {
LABEL_101:
            v47 = EngBitBlt;
          }
          else
          {
            v47 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a3->hdev + 164);
          }
LABEL_102:
          OffBitBlt(
            (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v47,
            (int *)v64,
            a3,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            &v62->left,
            0LL,
            0LL,
            v46,
            (struct _POINTL *)&v65,
            0x5A5Au);
          if ( v44 )
          {
            v42 = (__int64)v44[6];
LABEL_104:
            GreUnlockDisplayDevice(v42);
            goto LABEL_146;
          }
          goto LABEL_146;
        }
        v48 = *((_QWORD *)a1 + 16);
        if ( !v48 || !(unsigned int)SURFREFVIEW::bMap((__int64)v72, v48) )
        {
          goto LABEL_146;
        }
        v76.right = v61.x + v62->right - v62->left;
        v76.bottom = v61.y + v62->bottom - v62->top;
        v76.left = v61.x;
        v76.top = v61.y;
        *(_OWORD *)v74 = 0LL;
        v65 = 0LL;
        v75 = 0LL;
        v71 = 0LL;
        v70 = 0LL;
        if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v65, 0LL, 0, v19, v23, v22, v22, 0, 0, 0, 0)
          || !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v71, 0LL, 0, v25, v23, v22, v22, 0, 0, 0, 0)
          || !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v70, 0LL, 0, v23, v25, v22, v22, 0, 0, 0, 0) )
        {
LABEL_145:
          EXLATEOBJ::vAltUnlock(&v70);
          EXLATEOBJ::vAltUnlock(&v71);
          EXLATEOBJ::vAltUnlock((Gre::Base **)&v65);
          goto LABEL_146;
        }
        v49 = *((_DWORD *)a1 + 50);
        v50 = 0LL;
        LODWORD(v60) = 0;
        v68 = 0LL;
        LODWORD(v74[0]) = v49;
        v74[1] = v65;
        *(_QWORD *)&v75 = v71;
        *((_QWORD *)&v75 + 1) = v70;
        if ( (*((_DWORD *)a1 + 56) & 0xEFFFFFFF) == 3 && !*((_BYTE *)a1 + 231) && (*(_DWORD *)a1 & 0x40) != 0 )
        {
          GreAcquireSemaphore<21,_SPRITESTATE *>(v69);
          vSpUpdatePerPixelAlphaFromColorKey(*((struct _SURFOBJ **)a1 + 16), *((_DWORD *)a1 + 51), &v76, &v68);
          v50 = v76;
          LODWORD(v60) = 1;
        }
        v51 = *((_QWORD *)a1 + 16);
        v52 = 0LL;
        if ( v51 )
        {
          v53 = *(_DWORD *)(v51 + 88);
          if ( (v53 & 0x80004000) != 0 && (v53 & 0x200) == 0 )
          {
            v52 = v51 - 24;
            GreLockDisplayDevice(*(_QWORD *)(v51 - 24 + 48));
          }
        }
        v54 = 0LL;
        if ( a3 )
        {
          v55 = (int)a3[1].hsurf;
          if ( (v55 & 0x80004000) != 0 && (v55 & 0x200) == 0 )
          {
            v54 = &a3[-1].pvScan0;
            GreLockDisplayDevice((__int64)a3->hdev);
          }
        }
        v56 = *((_QWORD *)a1 + 16);
        if ( a3->iType != 1 )
        {
          goto LABEL_136;
        }
        if ( bAllowShareAccess(a3)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x10000) != 0 )
        {
          v57 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*((_QWORD *)GreGetCurrentThread() + 34) + 120LL);
LABEL_139:
          OffAlphaBlend(
            (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, __int64))v57,
            (int *)v64,
            (__int64)a3,
            (int *)a1 + 34,
            v56,
            v63,
            (__int64)v24,
            (__int128 *)&v62->left,
            (__int128 *)&v76.left,
            (__int64)v74);
          if ( v54 )
          {
            GreUnlockDisplayDevice((__int64)v54[6]);
          }
          if ( v52 )
          {
            GreUnlockDisplayDevice(*(_QWORD *)(v52 + 48));
          }
          if ( (_DWORD)v60 )
          {
            v58 = *((_DWORD *)a1 + 51);
            v59 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
            v76 = v50;
            vSpDeletePerPixelAlphaFromColorKey(v59, v58, &v76, v68);
            GreReleaseSemaphoreExclusive<21,_SPRITESTATE *>(v69);
          }
          goto LABEL_145;
        }
        if ( a3->iType != 1
          || !bAllowShareAccess(a3)
          || !GreGetCurrentThread()
          || !*((_QWORD *)GreGetCurrentThread() + 34)
          || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88) )
        {
LABEL_136:
          if ( ((__int64)a3[1].hsurf & 0x10000) != 0 )
          {
            v57 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))*((_QWORD *)a3->hdev + 170);
            goto LABEL_139;
          }
        }
        v57 = EngAlphaBlend;
        goto LABEL_139;
      }
      v14 = (struct _SPRITESTATE *)*((_QWORD *)a1 + 2);
      v63 = (struct _CLIPOBJ *)v77;
      v15 = bConcurrent(v14);
      v11 = v13;
      v12 = v15;
LABEL_20:
      ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v77, v12, v11, (struct ERECTL *)a4, 0);
      if ( v78 >= v80 || v79 >= v81 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v67);
        if ( v9 )
        {
          goto LABEL_23;
        }
LABEL_149:
        ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v77);
        return;
      }
      goto LABEL_24;
    }
LABEL_23:
    vSpAddAndCompactDirtyRegion(a1, v9);
    goto LABEL_149;
  }
}
