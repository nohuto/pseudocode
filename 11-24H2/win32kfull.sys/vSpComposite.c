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
  __int64 v8; // rdx
  int v9; // ecx
  struct REGION *v10; // rbx
  __int64 v11; // r9
  struct REGION *v12; // r8
  int v13; // edx
  struct REGION *v14; // rsi
  struct _SPRITESTATE *v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // r14
  unsigned int v21; // edx
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rsi
  struct _XLATEOBJ *v25; // r15
  __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rdi
  int v31; // ecx
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  __int64 v34; // rdx
  __int64 v35; // rax
  LONG v36; // ecx
  LONG v37; // ecx
  int v38; // ecx
  int v39; // eax
  int v40; // esi
  __int64 v41; // r14
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  BOOL (__stdcall *v52)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  struct _BRUSHOBJ *v62; // rdi
  PVOID *v63; // rbx
  int v64; // eax
  struct _BRUSHOBJ *v65; // rdi
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  BOOL (__stdcall *v76)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  int v86; // eax
  struct _RECTL v87; // xmm6
  __int64 v88; // rax
  __int64 v89; // rdi
  int v90; // ecx
  PVOID *v91; // rbx
  int v92; // eax
  __int64 v93; // rsi
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rcx
  BOOL (__stdcall *v104)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  int v113; // edx
  struct _SURFOBJ *v114; // rcx
  struct REGION *v115; // [rsp+78h] [rbp-90h] BYREF
  struct _POINTL v116; // [rsp+80h] [rbp-88h] BYREF
  struct _RECTL *v117; // [rsp+88h] [rbp-80h]
  struct _CLIPOBJ *v118; // [rsp+90h] [rbp-78h]
  struct _POINTL *v119; // [rsp+98h] [rbp-70h]
  __int64 v120; // [rsp+A0h] [rbp-68h] BYREF
  struct _XLATEOBJ *v121; // [rsp+A8h] [rbp-60h] BYREF
  struct REGION *v122; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int8 *v123; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v124; // [rsp+C0h] [rbp-48h]
  Gre::Base *v125; // [rsp+C8h] [rbp-40h] BYREF
  Gre::Base *v126; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v127[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct REGION *v128; // [rsp+E8h] [rbp-20h]
  __int64 v129[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v130; // [rsp+100h] [rbp-8h]
  struct _RECTL v131; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v132[4]; // [rsp+128h] [rbp+20h] BYREF
  int v133; // [rsp+12Ch] [rbp+24h]
  int v134; // [rsp+130h] [rbp+28h]
  int v135; // [rsp+134h] [rbp+2Ch]
  int v136; // [rsp+138h] [rbp+30h]
  __int64 v137; // [rsp+160h] [rbp+58h]
  __int64 v138; // [rsp+178h] [rbp+70h]
  int v139; // [rsp+180h] [rbp+78h]
  int v140; // [rsp+1A8h] [rbp+A0h]
  __int64 v141; // [rsp+1B8h] [rbp+B0h]
  int v142; // [rsp+1C0h] [rbp+B8h]

  v117 = a4;
  v119 = a2;
  v138 = 0LL;
  v140 = 1;
  v7 = Gre::Base::Globals(a1);
  v139 = 0;
  v141 = 0LL;
  v137 = 0LL;
  v142 = 0;
  if ( !(unsigned int)bIgnoreMirrorUpdate(a1) )
  {
    v9 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 0x400) != 0 || (v9 & 0xC0) == 0x40 || (v9 & 0x21) != 0x20 )
    {
      goto LABEL_149;
    }
    v118 = 0LL;
    v10 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
    v128 = v10;
    v122 = 0LL;
    if ( *((_QWORD *)a1 + 23) && v10 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v115);
      if ( v115
        && (LOBYTE(v11) = 8,
            v121 = (struct _XLATEOBJ *)*((_QWORD *)a1 + 23),
            v123 = (unsigned __int8 *)v10,
            (unsigned int)RGNOBJ::bMerge((__int64)&v115, (__int64)&v121, (__int64)&v123, v11)) )
      {
        if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v115) == 1 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v115);
          goto LABEL_23;
        }
        v12 = v115;
        v122 = v115;
      }
      else
      {
        v12 = v122;
      }
      if ( v12 )
      {
        v118 = (struct _CLIPOBJ *)v132;
        v13 = 0;
        goto LABEL_20;
      }
    }
    if ( (*(_DWORD *)a1 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
    if ( !v10 )
    {
      goto LABEL_149;
    }
    if ( *((_QWORD *)a1 + 23) )
    {
LABEL_18:
      v14 = (struct REGION *)*((_QWORD *)a1 + 23);
      if ( !v14 )
      {
LABEL_24:
        v17 = *((_QWORD *)a1 + 2);
        v18 = *(_DWORD *)a1;
        v19 = *((_DWORD *)a1 + 1);
        v20 = *((_QWORD *)a1 + 18);
        if ( (*(_DWORD *)a1 & 8) != 0 )
        {
          v19 = 4;
        }
        v124 = *((_QWORD *)a1 + 2);
        v21 = v19 & 0xEFFFFFFF;
        if ( (v18 & 0x100) == 0 )
        {
          v21 = v19;
        }
        v116.x = a4->left + *((_DWORD *)a1 + 24) - *((_DWORD *)a1 + 28);
        v116.y = a4->top + *((_DWORD *)a1 + 25) - *((_DWORD *)a1 + 29);
        v22 = *(_QWORD *)(v17 + 32);
        v23 = *((_QWORD *)v7 + 471);
        v24 = *((_QWORD *)v7 + 472);
        v25 = 0LL;
        LODWORD(v115) = v21;
        v26 = *(_QWORD *)(v22 + 104);
        v127[0] = 0LL;
        v27 = *(_DWORD *)(v17 + 108);
        v121 = 0LL;
        if ( *((_DWORD *)a1 + 38) != v27 || *((_DWORD *)a1 + 39) != *(_DWORD *)(v17 + 112) || (v18 & 0x40) != 0 )
        {
          if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v121, 0LL, 0, v20, v26, v23, v23, 0, 0, 0, 0) )
          {
            goto LABEL_146;
          }
          v25 = v121;
          v21 = (unsigned int)v115;
          v17 = v124;
        }
        if ( v21 != 2 )
        {
          switch ( v21 )
          {
            case 4u:
              v28 = *((_QWORD *)a1 + 16);
              if ( v28 && (unsigned int)SURFREFVIEW::bMap((__int64)v127, v28) )
              {
                v29 = *((_QWORD *)a1 + 16);
                v30 = 0LL;
                if ( v29 )
                {
                  v31 = *(_DWORD *)(v29 + 88);
                  if ( (v31 & 0x80004000) != 0 && (v31 & 0x200) == 0 )
                  {
                    v30 = v29 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v29 - 24 + 48));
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
                  v119,
                  a3,
                  (struct _POINTL *)a1 + 17,
                  *((struct _SURFOBJ **)a1 + 16),
                  v118,
                  v25,
                  v117,
                  &v116);
                goto LABEL_75;
              }
LABEL_146:
              RGNOBJ::vDeleteRGNOBJ((__int64)&v122);
              if ( v128 )
              {
                vSpAddAndCompactDirtyRegion(a1, v128);
              }
              SURFREFVIEW::bUnMap((__int64)v127);
              EXLATEOBJ::vAltUnlock((Gre::Base **)&v121);
              goto LABEL_149;
            case 1u:
              v34 = *((_QWORD *)a1 + 16);
              if ( !v34 || !(unsigned int)SURFREFVIEW::bMap((__int64)v127, v34) )
              {
                goto LABEL_146;
              }
              v30 = 0LL;
              v35 = *((_QWORD *)a1 + 16);
              v36 = v116.x + v117->right - v117->left;
              v131.left = v116.x;
              v131.right = v36;
              v37 = v116.y + v117->bottom - v117->top;
              v131.top = v116.y;
              v131.bottom = v37;
              if ( v35 )
              {
                v38 = *(_DWORD *)(v35 + 88);
                if ( (v38 & 0x80004000) != 0 && (v38 & 0x200) == 0 )
                {
                  v30 = v35 - 24;
                  GreLockDisplayDevice(*(_QWORD *)(v35 - 24 + 48));
                }
              }
              p_pvScan0 = 0LL;
              if ( a3 )
              {
                v39 = (int)a3[1].hsurf;
                if ( (v39 & 0x80004000) != 0 && (v39 & 0x200) == 0 )
                {
                  p_pvScan0 = &a3[-1].pvScan0;
                  GreLockDisplayDevice((__int64)a3->hdev);
                }
              }
              v40 = *((_DWORD *)a1 + 51);
              v41 = *((_QWORD *)a1 + 16);
              if ( a3->iType != 1 )
              {
                goto LABEL_71;
              }
              if ( bAllowShareAccess(a3)
                && GreGetCurrentThread(v43, v42)
                && *((_QWORD *)GreGetCurrentThread(v45, v44) + 34)
                && (*((_DWORD *)GreGetCurrentThread(v47, v46) + 87) || *((_DWORD *)GreGetCurrentThread(v49, v48) + 88)) )
              {
                v51 = *((_QWORD *)GreGetCurrentThread(v49, v48) + 34);
                if ( (*(_DWORD *)(v51 + 20) & 0x8000) != 0 )
                {
                  v52 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*((_QWORD *)GreGetCurrentThread(v51, v50) + 34) + 112LL);
LABEL_74:
                  OffTransparentBlt(
                    (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, int, int))v52,
                    (int *)v119,
                    (__int64)a3,
                    (int *)a1 + 34,
                    v41,
                    v118,
                    (__int64)v25,
                    (__int128 *)&v117->left,
                    (__int128 *)&v131.left,
                    v40,
                    0);
LABEL_75:
                  if ( p_pvScan0 )
                  {
                    GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
                  }
                  if ( !v30 )
                  {
                    goto LABEL_146;
                  }
                  v61 = *(_QWORD *)(v30 + 48);
                  goto LABEL_104;
                }
              }
              if ( a3->iType != 1
                || !bAllowShareAccess(a3)
                || !GreGetCurrentThread(v54, v53)
                || !*((_QWORD *)GreGetCurrentThread(v56, v55) + 34)
                || !*((_DWORD *)GreGetCurrentThread(v58, v57) + 87) && !*((_DWORD *)GreGetCurrentThread(v60, v59) + 88) )
              {
LABEL_71:
                if ( ((__int64)a3[1].hsurf & 0x8000) != 0 )
                {
                  v52 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))*((_QWORD *)a3->hdev + 169);
                  goto LABEL_74;
                }
              }
              v52 = EngTransparentBlt;
              goto LABEL_74;
            case 0x1000000u:
              vSpDrawCursor(a1, v119, a3, v117, &v116);
              goto LABEL_146;
          }
          v62 = *(struct _BRUSHOBJ **)v17;
          v63 = 0LL;
          if ( a3 )
          {
            v64 = (int)a3[1].hsurf;
            if ( (v64 & 0x80004000) != 0 && (v64 & 0x200) == 0 )
            {
              v63 = &a3[-1].pvScan0;
              GreLockDisplayDevice((__int64)a3->hdev);
            }
          }
          v120 = 0LL;
          v65 = v62 + 65;
          if ( a3->iType == 1 )
          {
            if ( bAllowShareAccess(a3)
              && GreGetCurrentThread(v67, v66)
              && *((_QWORD *)GreGetCurrentThread(v69, v68) + 34)
              && (*((_DWORD *)GreGetCurrentThread(v71, v70) + 87) || *((_DWORD *)GreGetCurrentThread(v73, v72) + 88)) )
            {
              v75 = *((_QWORD *)GreGetCurrentThread(v73, v72) + 34);
              if ( (*(_DWORD *)(v75 + 20) & 1) != 0 )
              {
                v76 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread(v75, v74) + 34) + 72LL);
                goto LABEL_102;
              }
            }
            if ( a3->iType == 1
              && bAllowShareAccess(a3)
              && GreGetCurrentThread(v78, v77)
              && *((_QWORD *)GreGetCurrentThread(v80, v79) + 34)
              && (*((_DWORD *)GreGetCurrentThread(v82, v81) + 87) || *((_DWORD *)GreGetCurrentThread(v84, v83) + 88)) )
            {
              goto LABEL_101;
            }
          }
          if ( ((__int64)a3[1].hsurf & 1) == 0 )
          {
LABEL_101:
            v76 = EngBitBlt;
          }
          else
          {
            v76 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a3->hdev + 164);
          }
LABEL_102:
          OffBitBlt(
            (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v76,
            (int *)v119,
            a3,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            &v117->left,
            0LL,
            0LL,
            v65,
            (struct _POINTL *)&v120,
            0x5A5Au);
          if ( v63 )
          {
            v61 = (__int64)v63[6];
LABEL_104:
            GreUnlockDisplayDevice(v61);
            goto LABEL_146;
          }
          goto LABEL_146;
        }
        v85 = *((_QWORD *)a1 + 16);
        if ( !v85 || !(unsigned int)SURFREFVIEW::bMap((__int64)v127, v85) )
        {
          goto LABEL_146;
        }
        v131.right = v116.x + v117->right - v117->left;
        v131.bottom = v116.y + v117->bottom - v117->top;
        v131.left = v116.x;
        v131.top = v116.y;
        *(_OWORD *)v129 = 0LL;
        v120 = 0LL;
        v130 = 0LL;
        v126 = 0LL;
        v125 = 0LL;
        if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v120, 0LL, 0, v20, v24, v23, v23, 0, 0, 0, 0)
          || !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v126, 0LL, 0, v26, v24, v23, v23, 0, 0, 0, 0)
          || !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v125, 0LL, 0, v24, v26, v23, v23, 0, 0, 0, 0) )
        {
LABEL_145:
          EXLATEOBJ::vAltUnlock(&v125);
          EXLATEOBJ::vAltUnlock(&v126);
          EXLATEOBJ::vAltUnlock((Gre::Base **)&v120);
          goto LABEL_146;
        }
        v86 = *((_DWORD *)a1 + 50);
        v87 = 0LL;
        LODWORD(v115) = 0;
        v123 = 0LL;
        LODWORD(v129[0]) = v86;
        v129[1] = v120;
        *(_QWORD *)&v130 = v126;
        *((_QWORD *)&v130 + 1) = v125;
        if ( (*((_DWORD *)a1 + 56) & 0xEFFFFFFF) == 3 && !*((_BYTE *)a1 + 231) && (*(_DWORD *)a1 & 0x40) != 0 )
        {
          GreAcquireSemaphore<21,_SPRITESTATE *>(v124);
          vSpUpdatePerPixelAlphaFromColorKey(*((struct _SURFOBJ **)a1 + 16), *((_DWORD *)a1 + 51), &v131, &v123);
          v87 = v131;
          LODWORD(v115) = 1;
        }
        v88 = *((_QWORD *)a1 + 16);
        v89 = 0LL;
        if ( v88 )
        {
          v90 = *(_DWORD *)(v88 + 88);
          if ( (v90 & 0x80004000) != 0 && (v90 & 0x200) == 0 )
          {
            v89 = v88 - 24;
            GreLockDisplayDevice(*(_QWORD *)(v88 - 24 + 48));
          }
        }
        v91 = 0LL;
        if ( a3 )
        {
          v92 = (int)a3[1].hsurf;
          if ( (v92 & 0x80004000) != 0 && (v92 & 0x200) == 0 )
          {
            v91 = &a3[-1].pvScan0;
            GreLockDisplayDevice((__int64)a3->hdev);
          }
        }
        v93 = *((_QWORD *)a1 + 16);
        if ( a3->iType != 1 )
        {
          goto LABEL_136;
        }
        if ( bAllowShareAccess(a3)
          && GreGetCurrentThread(v95, v94)
          && *((_QWORD *)GreGetCurrentThread(v97, v96) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v99, v98) + 87) || *((_DWORD *)GreGetCurrentThread(v101, v100) + 88)) )
        {
          v103 = *((_QWORD *)GreGetCurrentThread(v101, v100) + 34);
          if ( (*(_DWORD *)(v103 + 20) & 0x10000) != 0 )
          {
            v104 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*((_QWORD *)GreGetCurrentThread(v103, v102) + 34) + 120LL);
LABEL_139:
            OffAlphaBlend(
              (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, __int64))v104,
              (int *)v119,
              (__int64)a3,
              (int *)a1 + 34,
              v93,
              v118,
              (__int64)v25,
              (__int128 *)&v117->left,
              (__int128 *)&v131.left,
              (__int64)v129);
            if ( v91 )
            {
              GreUnlockDisplayDevice((__int64)v91[6]);
            }
            if ( v89 )
            {
              GreUnlockDisplayDevice(*(_QWORD *)(v89 + 48));
            }
            if ( (_DWORD)v115 )
            {
              v113 = *((_DWORD *)a1 + 51);
              v114 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
              v131 = v87;
              vSpDeletePerPixelAlphaFromColorKey(v114, v113, &v131, v123);
              GreReleaseSemaphoreExclusive<21,_SPRITESTATE *>(v124);
            }
            goto LABEL_145;
          }
        }
        if ( a3->iType != 1
          || !bAllowShareAccess(a3)
          || !GreGetCurrentThread(v106, v105)
          || !*((_QWORD *)GreGetCurrentThread(v108, v107) + 34)
          || !*((_DWORD *)GreGetCurrentThread(v110, v109) + 87) && !*((_DWORD *)GreGetCurrentThread(v112, v111) + 88) )
        {
LABEL_136:
          if ( ((__int64)a3[1].hsurf & 0x10000) != 0 )
          {
            v104 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))*((_QWORD *)a3->hdev + 170);
            goto LABEL_139;
          }
        }
        v104 = EngAlphaBlend;
        goto LABEL_139;
      }
      v15 = (struct _SPRITESTATE *)*((_QWORD *)a1 + 2);
      v118 = (struct _CLIPOBJ *)v132;
      v16 = bConcurrent(v15, v8);
      v12 = v14;
      v13 = v16;
LABEL_20:
      ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v132, v13, v12, (struct ERECTL *)a4, 0);
      if ( v133 >= v135 || v134 >= v136 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v122);
        if ( v10 )
        {
          goto LABEL_23;
        }
LABEL_149:
        ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v132);
        return;
      }
      goto LABEL_24;
    }
LABEL_23:
    vSpAddAndCompactDirtyRegion(a1, v10);
    goto LABEL_149;
  }
}
