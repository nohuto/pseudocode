/*
 * XREFs of _GetDCEx
 * Callers:
 *     _GetDC
 *     UserGetDesktopDC
 *     UserGetMonitorDC
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CalcVisRgn
 *     CreateCacheDC
 *     CreateEmptyRgnPublic
 *     DelayedDestroyCacheDC
 *     DeleteHrgnClip
 *     DestroyCacheDC
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetLayeredOrRedirectedParent
 *     GetRedirectionBitmap
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreGetBounds
 *     GreGetStockObject
 *     GreHintDCWnd
 *     GreIsRendering
 *     GreLockVisRgn
 *     GreMarkUndeletableRgn
 *     GreOffsetRgn
 *     GreSelectFont
 *     GreSelectRedirectionBitmap
 *     GreSelectVisRgn
 *     GreSetDCOwnerEx
 *     GreSetLayout
 *     GreSetRectRgn
 *     GreUnlockVisRgn
 *     GreValidateVisrgn
 *     IsCalcVisRgnSupported
 *     IsDeleteHrgnClipSupported
 *     IsFlushWEFCOMPOSITEDDCEBoundsSupported
 *     IsGetLayeredOrRedirectedParentSupported
 *     IsGetRedirectionBitmapSupported
 *     IsGreHintDCWndSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     IsSpbCheckDceSupported
 *     SpbCheckDce
 *     UpdateDCEInUseCount
 */

__int64 __fastcall GetDCEx(struct tagWND *a1, HRGN a2, unsigned int a3)
{
  unsigned int v3; // esi
  HRGN v4; // r13
  struct tagWND *v5; // r14
  char v6; // bl
  __int64 UserSessionState; // rax
  __int64 v8; // rbp
  struct tagWND *i; // rcx
  __int64 v10; // rdx
  char v11; // al
  int v12; // r15d
  __int64 v13; // r12
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // r9
  unsigned int v19; // esi
  unsigned int v20; // esi
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 (__fastcall *LayeredOrRedirectedParent)(__int64); // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdi
  __int64 v30; // rbx
  unsigned int v31; // r13d
  __int64 j; // rdi
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  struct tagWND *v37; // r12
  int v38; // r15d
  __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  struct tagTHREADINFO *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  _DWORD *v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned int v73; // r9d
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 k; // rbx
  __int64 v78; // r8
  __int64 v79; // r9
  bool v80; // zf
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // r9
  int v87; // eax
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rax
  __int64 v91; // rdx
  int (*v92)(void); // rax
  __int64 StockObject; // rax
  __int64 v94; // r8
  __int64 v95; // r9
  HRGN v96; // rbp
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  unsigned __int64 RectRgnIndirect; // rax
  __int64 v102; // rcx
  __int64 v103; // r9
  __int64 v104; // rdx
  __int64 v105; // rcx
  HRGN v106; // rbx
  __int64 v107; // rax
  __int64 v108; // r9
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  HRGN EmptyRgnPublic; // rax
  __int64 v114; // rax
  __int64 v115; // r9
  __int64 v116; // r8
  __int64 v117; // r9
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // r9
  __int64 v123; // rax
  HRGN v124; // rdx
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  unsigned __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // r9
  __int64 v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rax
  struct _RECTL *v135; // [rsp+20h] [rbp-98h]
  int v136; // [rsp+30h] [rbp-88h]
  struct tagWND *v137; // [rsp+38h] [rbp-80h]
  int v138; // [rsp+40h] [rbp-78h]
  struct tagWND *v139; // [rsp+48h] [rbp-70h]
  HRGN v140; // [rsp+50h] [rbp-68h] BYREF
  __int64 (__fastcall *v141)(__int64); // [rsp+58h] [rbp-60h]
  HRGN v142[2]; // [rsp+60h] [rbp-58h] BYREF

  v140 = 0LL;
  v3 = a3;
  v137 = 0LL;
  v4 = a2;
  v141 = 0LL;
  v5 = a1;
  v136 = 0;
  v6 = a3;
  v138 = 0;
  v142[0] = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  if ( !v5 )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
  }
  v8 = 0LL;
  v139 = v5;
  for ( i = v5; ; i = (struct tagWND *)*((_QWORD *)i + 13) )
  {
    if ( !i )
    {
LABEL_9:
      v12 = 1;
      v13 = 1LL;
      goto LABEL_10;
    }
    v10 = *((_QWORD *)i + 5);
    v11 = *(_BYTE *)(v10 + 31);
    if ( (v11 & 0x10) == 0 || (v11 & 0x20) != 0 && i != v5 )
    {
      break;
    }
    if ( (*(_WORD *)(v10 + 42) & 0x2FFF) == 0x29D )
    {
      goto LABEL_9;
    }
  }
  v12 = 0;
  v13 = 0LL;
LABEL_10:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(i);
  if ( CurrentProcessWin32Process )
  {
    v16 = -*(_QWORD *)CurrentProcessWin32Process;
    v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v15;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x200) != 0 )
  {
    DelayedDestroyCacheDC(0LL, v15);
  }
  if ( (v3 & 0x10000) != 0 )
  {
    v19 = v3 & 0xFFFFFFC7;
    v17 = v19;
    if ( (v6 & 1) != 0 )
    {
      v3 = v19 | 0x10;
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 4) == 0 )
      {
        v3 = v17;
      }
      goto LABEL_158;
    }
    v18 = (_QWORD *)*((_QWORD *)v5 + 17);
    v20 = v19 | 0x20;
    v21 = *(_BYTE *)(v18[1] + 8LL);
    if ( v21 >= 0 )
    {
      v20 = v17;
    }
    if ( (((v20 & 2) == 0) & (unsigned __int8)~(*(_BYTE *)(v18[1] + 8LL) >> 5)) != 0 )
    {
      if ( (v21 & 0x40) != 0 )
      {
        v123 = v18[5];
        if ( v123 )
        {
          v8 = *(_QWORD *)(v123 + 16);
        }
      }
      else
      {
        v20 |= 2u;
      }
    }
    v16 = v20 | 8;
    LOBYTE(v15) = *(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL);
    if ( (v15 & 2) == 0 )
    {
      v16 = v20;
    }
    v3 = v16 | 0x10;
    if ( (v15 & 4) == 0 )
    {
      v3 = v16;
    }
    if ( (v15 & 0x20) != 0 )
    {
      v3 &= ~8u;
      if ( v18[10] )
      {
LABEL_158:
        v3 |= 2u;
      }
    }
  }
  if ( (v3 & 0x80000) != 0 )
  {
    v3 = v3 & 0xFFFFFFD5 | 2;
  }
  if ( (int)IsGetLayeredOrRedirectedParentSupported(v16, v15, v17, (__int64)v18) < 0 )
  {
    goto LABEL_28;
  }
  LayeredOrRedirectedParent = GetLayeredOrRedirectedParent((__int64)v5, v22, v24, v25);
  v29 = (__int64)LayeredOrRedirectedParent;
  if ( !LayeredOrRedirectedParent )
  {
    goto LABEL_28;
  }
  v23 = *((_QWORD *)LayeredOrRedirectedParent + 5);
  if ( (*(_DWORD *)(v23 + 24) & 0x20000000) == 0 )
  {
    goto LABEL_28;
  }
  if ( (int)IsGetRedirectionBitmapSupported(v23, v22, v27, v28) < 0 )
  {
    v141 = 0LL;
  }
  else
  {
    RedirectionBitmap = GetRedirectionBitmap(v29, v22, v88, v89);
    v141 = RedirectionBitmap;
    if ( RedirectionBitmap )
    {
      v141 = RedirectionBitmap;
      goto LABEL_99;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v29 + 40) + 26LL) & 0x20) != 0 )
  {
LABEL_99:
    v3 |= 0x4000u;
    v137 = (struct tagWND *)v29;
    if ( v5 == (struct tagWND *)v29 && (v3 & 0x20) != 0 )
    {
      v3 = v3 & 0xFFFFFFDD | 2;
    }
    if ( (unsigned __int64)v4 > 2 )
    {
      if ( (v3 & 0x40000) != 0 )
      {
        v142[0] = (HRGN)CreateEmptyRgnPublic(v23, v22, v88, v89);
        v124 = v4;
        v4 = v142[0];
        GreCombineRgn(v142[0], v124, 0LL, 5LL);
        v3 &= ~0x40000u;
      }
      GreOffsetRgn((__int64)v4, -*(_DWORD *)(*(_QWORD *)(v29 + 40) + 88LL), -*(_DWORD *)(*(_QWORD *)(v29 + 40) + 92LL));
    }
  }
LABEL_28:
  if ( (v3 & 0x20) == 0 )
  {
    goto LABEL_29;
  }
  v22 = *((_QWORD *)v5 + 13);
  if ( !v22 )
  {
    v23 = *((_QWORD *)PtiCurrent() + 62);
    v22 = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 24LL);
  }
  v3 |= 2u;
  if ( (v3 & 0x18) != 0
    || (LOBYTE(v23) = *(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) ^ *(_BYTE *)(*(_QWORD *)(v22 + 40) + 31LL),
        (v23 & 0x10) != 0) )
  {
LABEL_29:
    v30 = (__int64)v5;
  }
  else
  {
    v3 &= 0xFFFFFFE7;
    v139 = (struct tagWND *)v22;
    v30 = v22;
    if ( (*(_BYTE *)(*(_QWORD *)(v22 + 40) + 31LL) & 4) != 0 )
    {
      v3 |= 0x10u;
    }
  }
  if ( (v3 & 2) == 0 && (!v5 || *((struct tagTHREADINFO **)v5 + 2) != PtiCurrent()) )
  {
    v3 |= 2u;
  }
  v31 = v3 & 0x8080441F;
  if ( (v3 & 2) == 0 )
  {
    v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480);
    for ( j = *(_QWORD *)(v23 + 24); ; j = *(_QWORD *)j )
    {
      v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480) + 24LL;
      if ( j == v23 )
      {
        break;
      }
      if ( (*(_DWORD *)(j + 48) & 0x400002) == 0
        && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16), v22, v116, v117)
        && (*(struct tagWND **)(j + 80) == v5 || *(_QWORD *)(j + 16) == v8) )
      {
        if ( *(_QWORD *)(j + 40) && (v3 & 0xC0) != 0 && (int)IsDeleteHrgnClipSupported(v23, v22, v35, v36) >= 0 )
        {
          DeleteHrgnClip(j, v22, v35, v36);
        }
        if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
        {
          v118 = *(_QWORD *)(*(_QWORD *)(j + 96) + 40LL);
          if ( (*(_BYTE *)(v118 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported(v118, v22, v35, v36) >= 0 )
          {
            FlushWEFCOMPOSITEDDCEBounds(j, v22, v35, v36);
          }
          if ( (int)IsGreSelectRedirectionBitmapSupported(v118, v22, v35, v36) >= 0 )
          {
            GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), 0LL, v35, v36);
          }
        }
        v37 = v137;
        if ( *(struct tagWND **)(j + 80) != v5 )
        {
          goto LABEL_83;
        }
        if ( *(struct tagWND **)(j + 96) != v137 )
        {
          goto LABEL_83;
        }
        if ( *(_QWORD *)(j + 88) != v30 )
        {
          goto LABEL_83;
        }
        if ( !v12 )
        {
          goto LABEL_83;
        }
        v23 = *(unsigned int *)(j + 48);
        if ( (((unsigned __int16)v23 ^ (unsigned __int16)v3) & 0x4000) != 0 || (v23 & 0x10000000) != 0 )
        {
          goto LABEL_83;
        }
        goto LABEL_44;
      }
    }
LABEL_53:
    v49 = W32GetUserSessionState(v23, v22);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v49 + 44480) + 48LL));
    return 0LL;
  }
LABEL_32:
  v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480);
  for ( j = *(_QWORD *)(v23 + 24); ; j = *(_QWORD *)j )
  {
    v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480) + 24LL;
    if ( j == v23 )
    {
      j = 0LL;
      v76 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480);
      for ( k = *(_QWORD *)(v76 + 24); ; k = *(_QWORD *)k )
      {
        v76 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 44480) + 24LL;
        if ( k == v76 )
        {
          break;
        }
        if ( (*(_DWORD *)(k + 48) & 0x400002) == 2
          && !(unsigned int)GreIsRendering(*(_QWORD *)(k + 16), v75, v78, v79)
          && !*(_QWORD *)(k + 72) )
        {
          v87 = *(_DWORD *)(k + 48);
          if ( (v87 & 0x800) != 0 )
          {
            break;
          }
          if ( (v87 & 0x1000) == 0 )
          {
            j = k;
          }
        }
      }
      v23 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 44480) + 24LL;
      v80 = k == v23;
      if ( k != v23 )
      {
        goto LABEL_80;
      }
      if ( j )
      {
        v80 = k == v23;
LABEL_80:
        if ( !v80 )
        {
          j = k;
        }
        v37 = v137;
        goto LABEL_83;
      }
      if ( !CreateCacheDC((__int64)v5, v3 & 0x4000 | 0x802, 0LL) )
      {
        goto LABEL_53;
      }
      v30 = (__int64)v139;
      goto LABEL_32;
    }
    if ( *(_QWORD *)(j + 88) == v30
      && *(struct tagWND **)(j + 96) == v137
      && !*(_QWORD *)(j + 72)
      && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16), v22, v33, v34) )
    {
      v22 = *(unsigned int *)(j + 48);
      if ( v31 == (*(_DWORD *)(j + 48) & 0x80C05C1F)
        && ((*(_BYTE *)(*(_QWORD *)(v30 + 40) + 31LL) & 0x20) == 0 || *(_QWORD *)(j + 80) == *(_QWORD *)(j + 88))
        && (!v13 || (v22 & 0x10000000) == 0) )
      {
        break;
      }
    }
  }
  LODWORD(v22) = v22 | 0x1000;
  *(_DWORD *)(j + 48) = v22;
  if ( v5 != *(struct tagWND **)(j + 80) )
  {
    if ( (int)IsSpbCheckDceSupported(v23, v22, v35, v36) >= 0 )
    {
      SpbCheckDce(j, v119, v120, v121);
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    ResetOrg(0LL, (_ERESOURCE *)j, 0LL, v122);
  }
  v37 = v137;
LABEL_44:
  v38 = 0;
  while ( ((*(_DWORD *)(j + 48) ^ v3) & 0x8080441F) != 0 )
  {
LABEL_83:
    v138 = 1;
    if ( (*(_DWORD *)(j + 48) & 0x800) == 0 && (int)IsSpbCheckDceSupported(v23, v22, v35, v36) >= 0 )
    {
      SpbCheckDce(j, v91, v35, v36);
    }
    v81 = *(_QWORD *)(j + 16);
    *(_DWORD *)(j + 48) = v31 | 0x1000;
    GreValidateVisrgn(v81, 0, v35, v36);
    v140 = 0LL;
    if ( (int)IsCalcVisRgnSupported(v83, v82, v84, v85) < 0
      || !(unsigned int)CalcVisRgn((__int64)&v140, (__int64)v5, (__int64)v139, v31) )
    {
      *(_DWORD *)(j + 48) |= 0x10000000u;
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    tagDCE::SetPwndClip((tagDCE *)j, v139);
    tagDCE::SetPwndRedirect((tagDCE *)j, v37);
    *(_QWORD *)(j + 24) = 0LL;
    *(_QWORD *)(j + 32) = 0LL;
    ResetOrg(v140, (_ERESOURCE *)j, 1LL, v86);
    v38 = v136;
    if ( !v140 )
    {
      v38 = 1;
    }
    v136 = v38;
  }
  v40 = *(__int64 **)(W32GetUserSessionState(v23, v22) + 44480);
  if ( v40[3] != j )
  {
    v70 = *(_QWORD *)j;
    if ( *(_QWORD *)j != j )
    {
      if ( *(_QWORD *)(v70 + 8) != j )
      {
        goto LABEL_149;
      }
      v40 = *(__int64 **)(j + 8);
      if ( *v40 != j )
      {
        goto LABEL_149;
      }
      *v40 = v70;
      *(_QWORD *)(v70 + 8) = v40;
    }
    v71 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) + 24LL;
    v72 = *(_QWORD *)v71;
    if ( *(_QWORD *)(*(_QWORD *)v71 + 8LL) == v71 )
    {
      *(_QWORD *)j = v72;
      *(_QWORD *)(j + 8) = v71;
      *(_QWORD *)(v72 + 8) = j;
      *(_QWORD *)v71 = j;
      goto LABEL_47;
    }
LABEL_149:
    __fastfail(3u);
  }
LABEL_47:
  GreValidateVisrgn(*(_QWORD *)(j + 16), 0, v41, v42);
  if ( (v3 & 0x80u) != 0 )
  {
    v96 = v142[0];
    if ( v142[0] != (HRGN)1 )
    {
      v97 = W32GetUserSessionState(v44, v43);
      LODWORD(v135) = 0;
      GreSetRectRgn(*(_QWORD *)(v97 + 44256), 0, 0, 0, v135);
      *(_OWORD *)v142 = 0LL;
      RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)v142, v98, v99, v100);
      v102 = *(_QWORD *)(j + 16);
      *(_QWORD *)(j + 40) = RectRgnIndirect;
      GreSelectVisRgn(v102, RectRgnIndirect, 4LL, v103);
      *(_QWORD *)(j + 24) = v96;
      if ( (v3 & 0x40000) != 0 )
      {
        *(_DWORD *)(j + 48) |= 0x40000u;
      }
      *(_DWORD *)(j + 48) |= 0x80u;
      if ( !v96 )
      {
        *(_QWORD *)(j + 32) = 0LL;
        goto LABEL_128;
      }
      v106 = *(HRGN *)(j + 40);
      v107 = W32GetUserSessionState(v105, v104);
      v108 = 1LL;
      goto LABEL_127;
    }
  }
  else if ( (v3 & 0x40) != 0 )
  {
    v96 = v142[0];
    if ( v142[0] )
    {
      v125 = W32GetUserSessionState(v44, v43);
      LODWORD(v135) = 0;
      GreSetRectRgn(*(_QWORD *)(v125 + 44256), 0, 0, 0, v135);
      *(_OWORD *)v142 = 0LL;
      v129 = GreCreateRectRgnIndirect((struct REGION_CORE *)v142, v126, v127, v128);
      v130 = *(_QWORD *)(j + 16);
      *(_QWORD *)(j + 40) = v129;
      GreSelectVisRgn(v130, v129, 4LL, v131);
      *(_QWORD *)(j + 24) = v96;
      if ( (v3 & 0x40000) != 0 )
      {
        *(_DWORD *)(j + 48) |= 0x40000u;
      }
      *(_DWORD *)(j + 48) |= 0x40u;
      if ( v96 == (HRGN)1 )
      {
        *(_QWORD *)(j + 32) = 1LL;
        goto LABEL_128;
      }
      v106 = *(HRGN *)(j + 40);
      v107 = W32GetUserSessionState(v105, v104);
      v108 = 4LL;
LABEL_127:
      GreCombineRgn(*(HRGN *)(v107 + 44256), v106, v96, v108);
      EmptyRgnPublic = (HRGN)CreateEmptyRgnPublic(v110, v109, v111, v112);
      *(_QWORD *)(j + 32) = EmptyRgnPublic;
      GreCombineRgn(EmptyRgnPublic, v96, 0LL, 5LL);
      if ( (unsigned __int64)v96 > 2 && (*(_DWORD *)(j + 48) & 0x40000) == 0 )
      {
        GreMarkUndeletableRgn((__int64)v96);
      }
LABEL_128:
      *(_DWORD *)(j + 48) &= ~0x2000u;
      v114 = W32GetUserSessionState(v105, v104);
      GreSelectVisRgn(*(_QWORD *)(j + 16), *(_QWORD *)(v114 + 44256), 4LL, v115);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
  {
    if ( (int)IsGreSelectRedirectionBitmapSupported(v44, v43, v45, v46) >= 0
      && !(unsigned int)GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), (__int64)v141, v51, v52) )
    {
      v38 = 1;
    }
    GreGetBounds(*(_QWORD *)(j + 16), 0LL, 5LL, v52);
    if ( v38 )
    {
      GreSelectVisRgn(*(_QWORD *)(j + 16), 0LL, 1LL, v46);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 2) != 0 )
  {
    if ( !(unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(j + 16), 2147483650LL, 0LL, 0LL) )
    {
      *(_DWORD *)(j + 48) &= ~0x1000u;
      DestroyCacheDC((_QWORD *)j, 0LL, v47, v48);
      goto LABEL_53;
    }
    v53 = PtiCurrent();
    *(_QWORD *)(j + 64) = 0LL;
    *(_QWORD *)(j + 56) = v53;
    v56 = W32GetUserSessionState(v55, v54);
    --*(_DWORD *)(v56 + 20844);
    v57 = *(_QWORD *)(j + 56);
    if ( v57 )
    {
      v58 = *(_DWORD **)(v57 + 464);
    }
    else
    {
      v58 = *(_DWORD **)(j + 64);
    }
    UpdateDCEInUseCount(1LL, v58);
    if ( v138 )
    {
      v92 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v60, v59, v45, v46) + 24) + 2600LL);
      if ( v92 )
      {
        if ( v92() >= 0 )
        {
          StockObject = GreGetStockObject(13LL);
          GreSelectFont(*(_QWORD *)(j + 16), StockObject, v94, v95);
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) != 0 && (v3 & 0x40000000) == 0 )
  {
    GreSetLayout(*(HDC *)(j + 16), -1, 1LL, v46);
  }
  GreValidateVisrgn(*(_QWORD *)(j + 16), 1, v45, v46);
  if ( (int)IsGreHintDCWndSupported(v62, v61, v63, v64) >= 0 )
  {
    GreHintDCWnd(*(_QWORD *)(j + 16), *(_QWORD *)v5, 0LL, 0LL, 0);
  }
  if ( v37
    && (*(_BYTE *)(*((_QWORD *)v37 + 5) + 26LL) & 8) != 0
    && (int)IsGreHintDCWndSupported(v66, v65, v67, v68) >= 0 )
  {
    v74 = *((_QWORD *)v37 + 5);
    LOBYTE(v73) = ~*(_BYTE *)(v74 + 27);
    GreHintDCWnd(
      *(_QWORD *)(j + 16),
      *(_QWORD *)v5,
      *(_QWORD *)v37,
      (v73 >> 1) & 1,
      (*(_WORD *)(v74 + 42) & 0x2FFF) == 669);
  }
  if ( *(int *)(j + 48) < 0 )
  {
    v132 = PsGetCurrentProcessWin32Process(v66);
    if ( v132 )
    {
      v133 = -*(_QWORD *)v132;
      v132 &= -(__int64)(*(_QWORD *)v132 != 0LL);
    }
    *(_DWORD *)(v132 + 12) |= 0x200u;
    *(_QWORD *)(j + 56) = 0LL;
    v134 = PsGetCurrentProcessWin32Process(v133);
    if ( v134 )
    {
      v134 &= -(__int64)(*(_QWORD *)v134 != 0LL);
    }
    *(_QWORD *)(j + 64) = v134;
    UpdateDCEInUseCount(1LL, (_DWORD *)v134);
  }
  v69 = W32GetUserSessionState(v66, v65);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v69 + 44480) + 48LL));
  return *(_QWORD *)(j + 16);
}
