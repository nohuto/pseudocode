/*
 * XREFs of ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 * Callers:
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 *     GrePatBlt
 *     NtGdiGetPixel
 *     NtGdiPatBlt
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bContain@RGNOBJ@@QEAAHAEAU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 __fastcall bSpDwmValidateSurface(struct XDCOBJ *a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // rdi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r10
  unsigned int v14; // r12d
  __int64 v15; // rbx
  LONG *v16; // rax
  LONG v17; // ecx
  LONG v18; // eax
  __int64 v19; // r14
  __int64 v20; // rax
  LONG v21; // ecx
  __int64 v22; // rcx
  int v23; // r15d
  Gre::Base *v24; // rcx
  LONG *v25; // r13
  __int64 v26; // r14
  LONG v27; // ecx
  LONG v28; // eax
  LONG v29; // eax
  __int64 v30; // rax
  LONG x; // ecx
  LONG y; // edx
  LONG v33; // eax
  __int64 v34; // r14
  struct _POINTL *v35; // rdx
  __int64 v36; // rdx
  int v37; // r8d
  int v38; // ecx
  LONG left; // r12d
  LONG top; // r13d
  struct _POINTL *v42; // rdx
  HSURF v43; // r15
  __int64 v44; // rdx
  __int64 v45; // r14
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rax
  struct _POINTL v49; // [rsp+50h] [rbp-B0h] BYREF
  int v50; // [rsp+58h] [rbp-A8h]
  struct _POINTL v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+68h] [rbp-98h]
  int v53; // [rsp+6Ch] [rbp-94h]
  __int64 v54; // [rsp+70h] [rbp-90h] BYREF
  int v55; // [rsp+78h] [rbp-88h]
  int v56; // [rsp+7Ch] [rbp-84h]
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  struct _POINTL v58; // [rsp+88h] [rbp-78h] BYREF
  int v59; // [rsp+90h] [rbp-70h]
  __int64 v60; // [rsp+98h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v62; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v63[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-30h]
  _BYTE v65[144]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v66[144]; // [rsp+170h] [rbp+70h] BYREF
  struct tagRECT v67; // [rsp+200h] [rbp+100h] BYREF
  struct tagRECT v68; // [rsp+210h] [rbp+110h] BYREF

  v58 = 0LL;
  v5 = 0LL;
  v59 = 0;
  v62 = 0LL;
  v7 = *(_QWORD *)a1;
  v8 = a4;
  v9 = a3;
  v10 = a2;
  v50 = 8;
  if ( !v7 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x200) == 0 )
  {
    return 0LL;
  }
  if ( !IsDwmActive(a1) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4001) != 0x4001
    || !*(_QWORD *)(v11 + 472)
    || !*(_QWORD *)(v11 + 496)
    || !*(_DWORD *)(v11 + 488) && !*(_DWORD *)(v11 + 492) )
  {
    return 0LL;
  }
  if ( KeAreApcsDisabled() )
  {
    return 0LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v66);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v66, (__int64)a1, 0LL) )
  {
    goto LABEL_59;
  }
  v13 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 504LL) )
  {
    v14 = 1;
LABEL_60:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66, v12);
    return v14;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 24LL);
  if ( !*(_DWORD *)(v13 + 492) )
  {
    v16 = (LONG *)DC::prgnVisSnap(*(DC **)a1);
    if ( !v16 )
    {
      goto LABEL_59;
    }
    v67.left = v16[13];
    v67.top = v16[14];
    v17 = v16[15];
    v18 = v16[16];
    v67.right = v17;
    v67.bottom = v18;
    if ( IsRectEmptyInl(&v67) )
    {
      goto LABEL_59;
    }
  }
  if ( !(_DWORD)v8 )
  {
    goto LABEL_59;
  }
  if ( !a5 )
  {
    goto LABEL_59;
  }
  v12 = 0xFFFFFFFFLL;
  if ( (unsigned __int64)(v10 + v8 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_59;
  }
  if ( (unsigned __int64)(a5 + v9 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_59;
  }
  DC::QuickInitXform(v13, (__int64)&v61, 516LL);
  if ( (*(_DWORD *)(v61 + 32) & 2) == 0 )
  {
    goto LABEL_59;
  }
  v49.x = v10;
  v49.y = v9;
  EXFORMOBJ::bXform((EXFORMOBJ *)&v61, &v49, 1LL);
  v19 = *(_QWORD *)a1;
  v20 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1LL;
  v21 = *(_DWORD *)(*(_QWORD *)a1 + 8 * v20 + 1020) + v49.y;
  v67.left = *(_DWORD *)(*(_QWORD *)a1 + 8 * v20 + 1016) + v49.x;
  v67.top = v21;
  v67.right = v67.left + v8;
  v67.bottom = v21 + a5;
  v68 = v67;
  ERECTL::vOrder((ERECTL *)&v68);
  v22 = *(_QWORD *)(v19 + 496);
  v67.left = 0;
  v67.top = 0;
  v67.right = *(_DWORD *)(v22 + 56);
  v67.bottom = *(_DWORD *)(v22 + 60);
  ERECTL::operator*=(&v68.left, &v67.left);
  if ( IsRectEmptyInl(&v68) )
  {
    goto LABEL_59;
  }
  if ( !*(_DWORD *)(v19 + 492) )
  {
    if ( (*(_DWORD *)(v19 + 36) & 0x4000) != 0 )
    {
      SURFACE::bUnMap(*(_QWORD *)(v19 + 496));
    }
    v23 = 0;
    SEMOBJ<7>::SEMOBJ<7>(&v54, *((_QWORD **)a1 + 2));
    if ( !IsDwmActive(v24) )
    {
LABEL_48:
      v12 = v54;
      if ( v54 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v54);
      }
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0
        && (unsigned int)SURFACE::Map(*(_QWORD *)(*(_QWORD *)a1 + 496LL)) == 2 )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 44LL) |= 1u;
LABEL_57:
        if ( v5 )
        {
          v54 = v5;
          RGNOBJ::vDeleteRGNOBJ((__int64)&v54);
        }
        goto LABEL_59;
      }
      if ( v23 )
      {
        goto LABEL_54;
      }
LABEL_59:
      v14 = 0;
      goto LABEL_60;
    }
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v63, *(Gre::Base **)(*(_QWORD *)a1 + 472LL));
    v25 = (LONG *)v64;
    if ( v64 )
    {
      v26 = *(_QWORD *)(v64 + 152);
      if ( (*(_DWORD *)(v26 + 252) & 0x80u) == 0
        && *(_QWORD *)(v26 + 184) == ((*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) != 0LL)) )
      {
        if ( *(_QWORD *)(v26 + 80) )
        {
          v60 = *(_QWORD *)(v26 + 80);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v57);
          if ( v60 )
          {
            if ( v57 )
            {
              if ( !(unsigned int)RGNOBJ::bContain((RGNOBJ *)&v60, (struct _RECTL *)&v68) )
              {
                RGNMEMOBJ::RGNMEMOBJ((__int64)&v49);
                if ( v49 )
                {
                  v27 = v25[15];
                  v28 = v25[16];
                  v67.left = v25[14];
                  v67.top = v27;
                  v67.right = v28;
                  v29 = v25[17];
                  v51.x = v67.left;
                  v51.y = v27;
                  v67.bottom = v29;
                  ERECTL::bOffsetSubtract((ERECTL *)&v67, &v51, 0);
                  RGNOBJ::vSet((__int64)&v57, (__int64)&v67);
                  if ( (unsigned int)RGNOBJ::iCombine((__int64)&v49, (__int64)&v57, (__int64)&v60, 4LL) )
                  {
                    v5 = (__int64)v49;
                    v23 = 1;
                  }
                  else if ( v49 )
                  {
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v49);
                  }
                }
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v57);
          if ( !v23 )
          {
            goto LABEL_47;
          }
        }
        else
        {
          v23 = 1;
        }
        v51 = 0LL;
        v30 = *(_QWORD *)(v26 + 184);
        if ( v30 )
        {
          x = *(_DWORD *)(v30 + 32);
          y = *(_DWORD *)(v30 + 36);
        }
        else
        {
          y = v51.y;
          x = v51.x;
        }
        v58.x = v25[14];
        v33 = v25[15];
        v68.top = 0;
        v68.left = 0;
        v68.right = x;
        v68.bottom = y;
        *(_DWORD *)(v26 + 252) |= 0x80u;
        v58.y = v33;
        if ( v5 )
        {
          v51 = *(struct _POINTL *)(v5 + 52);
          v52 = *(_DWORD *)(v5 + 60);
          v53 = *(_DWORD *)(v5 + 64);
          ERECTL::operator*=(&v68.left, (int *)&v51);
          if ( ERECTL::bEmpty((ERECTL *)&v68) )
          {
            v51 = (struct _POINTL)v5;
            RGNOBJ::vDeleteRGNOBJ((__int64)&v51);
            *(_DWORD *)(v26 + 252) |= 0x80u;
            v23 = 0;
          }
        }
      }
    }
LABEL_47:
    DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v63);
    goto LABEL_48;
  }
LABEL_54:
  v34 = *(_QWORD *)a1;
  v35 = (struct _POINTL *)(v15 + 2576);
  if ( !*(_DWORD *)(*(_QWORD *)a1 + 492LL) )
  {
    v35 = &v58;
  }
  ERECTL::bOffsetAdd((ERECTL *)&v68, v35, 0);
  v36 = *(_QWORD *)(v15 + 2544);
  v37 = *(_DWORD *)(v15 + 2580);
  LODWORD(v54) = *(_DWORD *)(v15 + 2576);
  v55 = *(_DWORD *)(v36 + 56) + v54;
  v38 = *(_DWORD *)(v36 + 60);
  HIDWORD(v54) = v37;
  v56 = v37 + v38;
  ERECTL::operator*=(&v68.left, (int *)&v54);
  if ( IsRectEmptyInl(&v68) )
  {
    goto LABEL_57;
  }
  left = v68.left;
  top = v68.top;
  v42 = (struct _POINTL *)(v15 + 2576);
  if ( !*(_DWORD *)(v34 + 492) )
  {
    v42 = &v58;
  }
  ERECTL::bOffsetSubtract((ERECTL *)&v68, v42, 0);
  v43 = *(HSURF *)(*(_QWORD *)(v34 + 496) + 32LL);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v66, v44);
  v45 = *((_QWORD *)a1 + 2);
  v46 = v59;
  while ( 1 )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v65);
    if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v65, (__int64)a1, 0LL) )
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v65, v47);
      goto LABEL_76;
    }
    v48 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( v48 )
    {
      if ( *(_QWORD *)(v48 + 3456) )
      {
        v46 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(v48 + 3456))(*(_QWORD *)(v48 + 1784), &v62);
        if ( v46 == 258 )
        {
          KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v45 + 2192));
          --v50;
        }
      }
    }
    else
    {
      v46 = -1073741823;
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v65, v47);
    if ( v46 != 258 )
    {
      break;
    }
    if ( !v50 )
    {
      goto LABEL_76;
    }
  }
  if ( v46 >= 0 )
  {
    return bSpDwmUpdateSurface(0LL, v62, a1, v43, 1.0, left, top, (struct ERECTL *)&v68, (struct REGION *)v5);
  }
LABEL_76:
  if ( v5 )
  {
    v54 = v5;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v54);
  }
  return 0LL;
}
