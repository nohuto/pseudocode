/*
 * XREFs of ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     OffBitBlt
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     OffBitBlt
 */

__int64 __fastcall SpBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _SURFOBJ *v11; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  HDEV v14; // rax
  int v15; // r14d
  struct _SURFOBJ *v17; // r13
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  PVOID *v20; // rsi
  int v21; // eax
  CLIPOBJ *v22; // r15
  HDEV v23; // rax
  struct _POINTL v24; // rbx
  LONG v25; // r12d
  LONG v26; // eax
  LONG x; // r13d
  int v28; // r12d
  int v29; // ebx
  CLIPOBJ *v30; // r15
  HDEV hdev; // rax
  BOOL (__stdcall *v32)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rax
  struct _POINTL *v33; // r9
  struct _POINTL *v34; // r10
  struct _POINTL *v35; // r8
  LONG y; // r12d
  struct _POINTL *v37; // rdx
  struct _POINTL v38; // rbx
  int v39; // eax
  int v40; // r12d
  int v41; // ebx
  int v42; // r13d
  BOOL (__stdcall *v43)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  HDEV v44; // rax
  __int64 (__fastcall *v45)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r10
  CLIPOBJ *v46; // rbx
  __int64 *v47; // r15
  int v48; // edx
  int v49; // r8d
  __int64 *v50; // r14
  HDEV v51; // rax
  BOOL (__stdcall *v52)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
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
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  struct _POINTL *v122; // [rsp+30h] [rbp-D0h]
  __int64 (__fastcall *v123)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-90h] BYREF
  int v124; // [rsp+78h] [rbp-88h]
  int v125; // [rsp+7Ch] [rbp-84h]
  struct _SURFOBJ *v126; // [rsp+80h] [rbp-80h]
  CLIPOBJ *ppco; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v128; // [rsp+90h] [rbp-70h] BYREF
  struct _XLATEOBJ *v129; // [rsp+98h] [rbp-68h]
  __int64 v130; // [rsp+A0h] [rbp-60h] BYREF
  struct _POINTL v131; // [rsp+A8h] [rbp-58h] BYREF
  struct _POINTL *v132; // [rsp+B0h] [rbp-50h]
  struct _POINTL v133; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v134; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v135; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v136; // [rsp+D0h] [rbp-30h] BYREF
  struct _POINTL *v137; // [rsp+D8h] [rbp-28h]
  __int64 v138; // [rsp+E0h] [rbp-20h] BYREF
  struct _POINTL *v139; // [rsp+E8h] [rbp-18h]
  struct _BRUSHOBJ *v140; // [rsp+F0h] [rbp-10h]
  struct _SURFOBJ *v141; // [rsp+F8h] [rbp-8h]
  struct _SURFOBJ *v142; // [rsp+100h] [rbp+0h] BYREF
  struct _POINTL v143; // [rsp+108h] [rbp+8h] BYREF
  struct _POINTL *v144; // [rsp+110h] [rbp+10h]
  struct _POINTL *v145; // [rsp+118h] [rbp+18h]
  struct _RECTL v146; // [rsp+120h] [rbp+20h] BYREF
  struct _RECTL v147; // [rsp+130h] [rbp+30h] BYREF
  struct _RECTL v148; // [rsp+140h] [rbp+40h] BYREF
  struct _RECTL v149; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v150[912]; // [rsp+160h] [rbp+60h] BYREF

  v11 = a2;
  v141 = a3;
  v126 = a2;
  ppco = a4;
  v12 = 1;
  v13 = 0;
  v125 = 1;
  v142 = a1;
  v129 = a5;
  v132 = a7;
  v137 = a8;
  v140 = a9;
  v139 = a10;
  v124 = 0;
  v128 = 0LL;
  v136 = 0LL;
  v138 = 0LL;
  v146 = 0LL;
  v149 = 0LL;
  if ( !a2 || (v14 = a2->hdev) == 0LL || a2 != *((struct _SURFOBJ **)v14 + 14) )
  {
    v146 = *a6;
    ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v150, a1, a4, a6);
    v15 = 0;
    v130 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v150, &v142, &v128, &ppco) )
        {
          return v12;
        }
        v17 = v142;
        p_pvScan0 = 0LL;
        if ( v142 )
        {
          hsurf = (int)v142[1].hsurf;
          if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v142[-1].pvScan0;
            GreLockDisplayDevice((__int64)v142->hdev);
          }
        }
        v20 = 0LL;
        if ( v11 )
        {
          v21 = (int)v11[1].hsurf;
          if ( (v21 & 0x80004000) != 0 && (v21 & 0x200) == 0 )
          {
            v20 = &v11[-1].pvScan0;
            GreLockDisplayDevice((__int64)v11->hdev);
          }
        }
        if ( !p_pvScan0 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface((SURFOBJ *)(p_pvScan0 + 3), &ppco) )
        {
          break;
        }
        if ( v20 )
        {
          GreUnlockDisplayDevice((__int64)v20[6]);
        }
LABEL_43:
        GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
      }
      if ( a11 == 52428 )
      {
        break;
      }
      if ( (unsigned __int8)a11 == a11 >> 8 )
      {
        v30 = ppco;
        if ( v17->iType == 1
          && (v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v17->hdev,
              (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v123))
          && GreGetCurrentThread(v73, v72)
          && *((_QWORD *)GreGetCurrentThread(v75, v74) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v77, v76) + 87) || *((_DWORD *)GreGetCurrentThread(v79, v78) + 88))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread(v79, v78) + 34) + 20LL) & 1) != 0 )
        {
          v32 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread(1LL, v80) + 34) + 72LL);
        }
        else if ( v17->iType == 1
               && (v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v17->hdev,
                   (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v123))
               && GreGetCurrentThread(v65, v64)
               && *((_QWORD *)GreGetCurrentThread(v67, v66) + 34)
               && (*((_DWORD *)GreGetCurrentThread(v69, v68) + 87) || *((_DWORD *)GreGetCurrentThread(v71, v70) + 88))
               || ((__int64)v17[1].hsurf & 1) == 0 )
        {
          v32 = EngBitBlt;
        }
        else
        {
          hdev = v17->hdev;
          v124 = v13 | 1;
          v32 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)hdev + 164);
        }
        v33 = v132;
        v34 = v139;
        v35 = v132;
        y = v128.y;
        v37 = v139;
        v131 = 0LL;
        v38 = v128;
        v144 = v139;
        v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v32;
        v145 = v132;
        if ( v30 && (v128.x || v128.y) )
        {
          v30->rclBounds.left += v128.x;
          v30->rclBounds.right += v38.x;
          v30->rclBounds.top += y;
          v30->rclBounds.bottom += y;
          if ( v30->iDComplexity )
          {
            v131 = v38;
            RGNOBJ::bOffset((__int64)&v30[2].rclBounds.top, (__int64)&v131);
            v37 = v144;
            v35 = v145;
            v34 = v144;
            v33 = v145;
          }
        }
        v134 = 0LL;
        v148.left = v38.x + v146.left;
        v148.right = v38.x + v146.right;
        v148.top = y + v146.top;
        v148.bottom = y + v146.bottom;
        if ( v33 )
        {
          v35 = (struct _POINTL *)&v134;
          LODWORD(v134) = v15 + v33->x;
          HIDWORD(v134) = HIDWORD(v130) + v33->y;
        }
        v135 = 0LL;
        if ( v34 )
        {
          v37 = (struct _POINTL *)&v135;
          LODWORD(v135) = v38.x + v34->x;
          HIDWORD(v135) = y + v34->y;
        }
        if ( (char *)v123 == (char *)SpBitBlt )
        {
          v39 = SpBitBlt(v17, v126, v141, v30, v129, &v148, v35, v137, v140, v37, a11);
        }
        else
        {
          v39 = v123(v17, v126, v141, v30, v129, &v148, v35, v137, v140);
        }
        v123 = 0LL;
        v40 = -y;
        v41 = -v38.x;
        v42 = v39;
        if ( v30 && (v41 || v40) )
        {
          v30->rclBounds.left += v41;
          v30->rclBounds.right += v41;
          v30->rclBounds.top += v40;
          v30->rclBounds.bottom += v40;
          if ( v30->iDComplexity )
          {
            v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))__PAIR64__(v40, v41);
            RGNOBJ::bOffset((__int64)&v30[2].rclBounds.top, (__int64)&v123);
          }
        }
        v13 = v124;
        v12 = v42 & v125;
        v11 = v126;
        v125 &= v42;
        if ( (v124 & 1) == 0 )
        {
          goto LABEL_40;
        }
        v13 = v124 & 0xFFFFFFFE;
        goto LABEL_63;
      }
      v46 = ppco;
      v149 = v146;
      if ( !ppco )
      {
        goto LABEL_76;
      }
      if ( (unsigned int)bIntersect((__int64)&ppco->rclBounds, (__int64)&v146, (__int64)&v149) )
      {
        v46 = ppco;
LABEL_76:
        v47 = 0LL;
        v48 = v149.left - v146.left;
        v49 = v149.top - v146.top;
        if ( v132 )
        {
          v47 = &v136;
          LODWORD(v136) = v48 + v132->x;
          HIDWORD(v136) = v49 + v132->y;
        }
        v50 = 0LL;
        if ( v137 )
        {
          v50 = &v138;
          LODWORD(v138) = v48 + v137->x;
          HIDWORD(v138) = v49 + v137->y;
        }
        if ( v17->iType == 1 )
        {
          if ( !bAllowShareAccess(v17)
            || !GreGetCurrentThread(v106, v105)
            || !*((_QWORD *)GreGetCurrentThread(v108, v107) + 34)
            || !*((_DWORD *)GreGetCurrentThread(v110, v109) + 87) && !*((_DWORD *)GreGetCurrentThread(v112, v111) + 88)
            || (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread(v112, v111) + 34) + 20LL) & 1) == 0 )
          {
            if ( v17->iType != 1
              || !bAllowShareAccess(v17)
              || !GreGetCurrentThread(v115, v114)
              || !*((_QWORD *)GreGetCurrentThread(v117, v116) + 34)
              || !*((_DWORD *)GreGetCurrentThread(v119, v118) + 87)
              && !*((_DWORD *)GreGetCurrentThread(v121, v120) + 88) )
            {
              goto LABEL_81;
            }
            goto LABEL_152;
          }
          v52 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread(1LL, v113) + 34) + 72LL);
        }
        else
        {
LABEL_81:
          if ( ((__int64)v17[1].hsurf & 1) != 0 )
          {
            v51 = v17->hdev;
            v13 |= 2u;
            v124 = v13;
            v52 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)v51 + 164);
            goto LABEL_83;
          }
LABEL_152:
          v52 = EngBitBlt;
        }
LABEL_83:
        v122 = (struct _POINTL *)v46;
        v11 = v126;
        v53 = OffBitBlt(v52, &v128, v17, &v130, v126, v141, v122, v129, &v149, v47, v50, v140, v139, a11);
        v15 = v130;
        v12 = v53 & v125;
        v125 &= v53;
        if ( (v13 & 2) == 0 )
        {
          goto LABEL_40;
        }
        v13 &= ~2u;
LABEL_63:
        v124 = v13;
        goto LABEL_40;
      }
LABEL_39:
      v11 = v126;
LABEL_40:
      if ( v20 )
      {
        GreUnlockDisplayDevice((__int64)v20[6]);
      }
      if ( p_pvScan0 )
      {
        goto LABEL_43;
      }
    }
    v22 = ppco;
    if ( ((__int64)v17[1].hsurf & 0x400) != 0 || !v11->hdev )
    {
      if ( v17->iType != 1
        || !bAllowShareAccess(v17)
        || !GreGetCurrentThread(v90, v89)
        || !*((_QWORD *)GreGetCurrentThread(v92, v91) + 34)
        || !*((_DWORD *)GreGetCurrentThread(v94, v93) + 87) && !*((_DWORD *)GreGetCurrentThread(v96, v95) + 88)
        || (v63 = *((_QWORD *)GreGetCurrentThread(v96, v95) + 34), (*(_DWORD *)(v63 + 20) & 0x400) == 0) )
      {
        if ( (v17->iType != 1
           || !bAllowShareAccess(v17)
           || !GreGetCurrentThread(v98, v97)
           || !*((_QWORD *)GreGetCurrentThread(v100, v99) + 34)
           || !*((_DWORD *)GreGetCurrentThread(v102, v101) + 87) && !*((_DWORD *)GreGetCurrentThread(v104, v103) + 88))
          && ((__int64)v17[1].hsurf & 0x400) != 0 )
        {
          v23 = v17->hdev;
          v124 = v13 | 8;
          v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)v23 + 165);
LABEL_24:
          v24 = v128;
          v25 = v128.y;
          if ( v22 )
          {
            v143 = 0LL;
            if ( v128.x || v128.y )
            {
              v22->rclBounds.left += v128.x;
              v22->rclBounds.right += v24.x;
              v22->rclBounds.top += v25;
              v22->rclBounds.bottom += v25;
              if ( v22->iDComplexity )
              {
                v143 = v24;
                RGNOBJ::bOffset((__int64)&v22[2].rclBounds.top, (__int64)&v143);
              }
            }
          }
          v131.x = 0;
          v147.left = v24.x + v146.left;
          v147.right = v24.x + v146.right;
          v147.top = v25 + v146.top;
          v147.bottom = v25 + v146.bottom;
          v133.x = v15 + v132->x;
          v133.y = HIDWORD(v130) + v132->y;
          if ( v123 )
          {
            if ( (char *)v123 == (char *)SpCopyBits )
            {
              v26 = SpCopyBits(v17, v126, v22, v129, &v147, &v133);
            }
            else
            {
              v26 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))v123)(
                      v17,
                      v126,
                      v22,
                      v129,
                      &v147,
                      &v133);
            }
            x = v26;
          }
          else
          {
            x = v131.x;
          }
          if ( v22 )
          {
            v28 = -v25;
            v123 = 0LL;
            v29 = -v24.x;
            if ( v29 || v28 )
            {
              v22->rclBounds.left += v29;
              v22->rclBounds.right += v29;
              v22->rclBounds.top += v28;
              v22->rclBounds.bottom += v28;
              if ( v22->iDComplexity )
              {
                v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))__PAIR64__(v28, v29);
                RGNOBJ::bOffset((__int64)&v22[2].rclBounds.top, (__int64)&v123);
              }
            }
          }
          v13 = v124;
          if ( (v124 & 8) != 0 )
          {
            v13 = v124 & 0xFFFFFFF7;
            v124 &= ~8u;
          }
          if ( (v13 & 4) != 0 )
          {
            v13 &= ~4u;
            v124 = v13;
          }
          v12 = x & v125;
          v125 &= x;
          goto LABEL_39;
        }
        goto LABEL_64;
      }
    }
    else
    {
      if ( v11->iType != 1 )
      {
LABEL_68:
        if ( ((__int64)v11[1].hsurf & 0x400) != 0 )
        {
          v44 = v11->hdev;
          v124 = v13 | 4;
          v43 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v44 + 165);
          goto LABEL_65;
        }
LABEL_64:
        v43 = EngCopyBits;
LABEL_65:
        v123 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v43;
        goto LABEL_24;
      }
      if ( !bAllowShareAccess(v11)
        || !GreGetCurrentThread(v55, v54)
        || !*((_QWORD *)GreGetCurrentThread(v57, v56) + 34)
        || !*((_DWORD *)GreGetCurrentThread(v59, v58) + 87) && !*((_DWORD *)GreGetCurrentThread(v61, v60) + 88)
        || (v63 = *((_QWORD *)GreGetCurrentThread(v61, v60) + 34), (*(_DWORD *)(v63 + 20) & 0x400) == 0) )
      {
        if ( v11->iType == 1
          && bAllowShareAccess(v11)
          && GreGetCurrentThread(v82, v81)
          && *((_QWORD *)GreGetCurrentThread(v84, v83) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v86, v85) + 87) || *((_DWORD *)GreGetCurrentThread(v88, v87) + 88)) )
        {
          goto LABEL_64;
        }
        goto LABEL_68;
      }
    }
    v43 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread(v63, v62)
                                                                                                 + 34)
                                                                                               + 80LL);
    goto LABEL_65;
  }
  v45 = (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))bSpBltFromScreen;
  if ( a1 == a2 )
  {
    v45 = bSpBltScreenToScreen;
  }
  return (unsigned int)v45(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
