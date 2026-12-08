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
  __int64 v7; // rbp
  struct tagWND *i; // rcx
  __int64 v9; // rdx
  char v10; // al
  int v11; // r15d
  __int64 v12; // r12
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r9
  unsigned int v18; // esi
  unsigned int v19; // esi
  char v20; // dl
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 (__fastcall *LayeredOrRedirectedParent)(__int64); // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdi
  __int64 v29; // rbx
  unsigned int v30; // r13d
  __int64 j; // rdi
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // r9
  struct tagWND *v36; // r12
  int v37; // r15d
  __int64 v38; // rdx
  __int64 *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v49; // r8
  __int64 v50; // r9
  struct tagTHREADINFO *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  _DWORD *v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned int v70; // r9d
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 k; // rbx
  __int64 v75; // r8
  __int64 v76; // r9
  bool v77; // zf
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // r9
  int v84; // eax
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rax
  __int64 v88; // rdx
  int (*v89)(void); // rax
  __int64 StockObject; // rax
  __int64 v91; // r8
  __int64 v92; // r9
  HRGN v93; // rbp
  __int64 UserSessionState; // rax
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // r9
  unsigned __int64 RectRgnIndirect; // rax
  __int64 v99; // rcx
  __int64 v100; // r9
  __int64 v101; // rdx
  __int64 v102; // rcx
  HRGN v103; // rbx
  __int64 v104; // rax
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  HRGN EmptyRgnPublic; // rax
  __int64 v111; // rax
  __int64 v112; // r9
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r8
  __int64 v118; // r9
  __int64 v119; // r9
  __int64 v120; // rax
  HRGN v121; // rdx
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // r8
  __int64 v125; // r9
  unsigned __int64 v126; // rax
  __int64 v127; // rcx
  __int64 v128; // r9
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rax
  struct _RECTL *v132; // [rsp+20h] [rbp-98h]
  int v133; // [rsp+30h] [rbp-88h]
  struct tagWND *v134; // [rsp+38h] [rbp-80h]
  int v135; // [rsp+40h] [rbp-78h]
  struct tagWND *v136; // [rsp+48h] [rbp-70h]
  HRGN v137; // [rsp+50h] [rbp-68h] BYREF
  __int64 (__fastcall *v138)(__int64); // [rsp+58h] [rbp-60h]
  HRGN v139[2]; // [rsp+60h] [rbp-58h] BYREF

  v137 = 0LL;
  v3 = a3;
  v134 = 0LL;
  v4 = a2;
  v138 = 0LL;
  v5 = a1;
  v133 = 0;
  v6 = a3;
  v135 = 0;
  v139[0] = a2;
  W32GetUserSessionState(a1, a2);
  GreLockVisRgn();
  if ( !v5 )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
  }
  v7 = 0LL;
  v136 = v5;
  for ( i = v5; ; i = (struct tagWND *)*((_QWORD *)i + 13) )
  {
    if ( !i )
    {
LABEL_9:
      v11 = 1;
      v12 = 1LL;
      goto LABEL_10;
    }
    v9 = *((_QWORD *)i + 5);
    v10 = *(_BYTE *)(v9 + 31);
    if ( (v10 & 0x10) == 0 || (v10 & 0x20) != 0 && i != v5 )
    {
      break;
    }
    if ( (*(_WORD *)(v9 + 42) & 0x2FFF) == 0x29D )
    {
      goto LABEL_9;
    }
  }
  v11 = 0;
  v12 = 0LL;
LABEL_10:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(i);
  if ( CurrentProcessWin32Process )
  {
    v15 = -*(_QWORD *)CurrentProcessWin32Process;
    v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v14;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x200) != 0 )
  {
    DelayedDestroyCacheDC(0LL, v14);
  }
  if ( (v3 & 0x10000) != 0 )
  {
    v18 = v3 & 0xFFFFFFC7;
    v16 = v18;
    if ( (v6 & 1) != 0 )
    {
      v3 = v18 | 0x10;
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 4) == 0 )
      {
        v3 = v16;
      }
      goto LABEL_158;
    }
    v17 = (_QWORD *)*((_QWORD *)v5 + 17);
    v19 = v18 | 0x20;
    v20 = *(_BYTE *)(v17[1] + 8LL);
    if ( v20 >= 0 )
    {
      v19 = v16;
    }
    if ( (((v19 & 2) == 0) & (unsigned __int8)~(*(_BYTE *)(v17[1] + 8LL) >> 5)) != 0 )
    {
      if ( (v20 & 0x40) != 0 )
      {
        v120 = v17[5];
        if ( v120 )
        {
          v7 = *(_QWORD *)(v120 + 16);
        }
      }
      else
      {
        v19 |= 2u;
      }
    }
    v15 = v19 | 8;
    LOBYTE(v14) = *(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL);
    if ( (v14 & 2) == 0 )
    {
      v15 = v19;
    }
    v3 = v15 | 0x10;
    if ( (v14 & 4) == 0 )
    {
      v3 = v15;
    }
    if ( (v14 & 0x20) != 0 )
    {
      v3 &= ~8u;
      if ( v17[10] )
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
  if ( (int)IsGetLayeredOrRedirectedParentSupported(v15, v14, v16, (__int64)v17) < 0 )
  {
    goto LABEL_28;
  }
  LayeredOrRedirectedParent = GetLayeredOrRedirectedParent((__int64)v5, v21, v23, v24);
  v28 = (__int64)LayeredOrRedirectedParent;
  if ( !LayeredOrRedirectedParent )
  {
    goto LABEL_28;
  }
  v22 = *((_QWORD *)LayeredOrRedirectedParent + 5);
  if ( (*(_DWORD *)(v22 + 24) & 0x20000000) == 0 )
  {
    goto LABEL_28;
  }
  if ( (int)IsGetRedirectionBitmapSupported(v22, v21, v26, v27) < 0 )
  {
    v138 = 0LL;
  }
  else
  {
    RedirectionBitmap = GetRedirectionBitmap(v28, v21, v85, v86);
    v138 = RedirectionBitmap;
    if ( RedirectionBitmap )
    {
      v138 = RedirectionBitmap;
      goto LABEL_99;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v28 + 40) + 26LL) & 0x20) != 0 )
  {
LABEL_99:
    v3 |= 0x4000u;
    v134 = (struct tagWND *)v28;
    if ( v5 == (struct tagWND *)v28 && (v3 & 0x20) != 0 )
    {
      v3 = v3 & 0xFFFFFFDD | 2;
    }
    if ( (unsigned __int64)v4 > 2 )
    {
      if ( (v3 & 0x40000) != 0 )
      {
        v139[0] = (HRGN)CreateEmptyRgnPublic(v22, v21, v85, v86);
        v121 = v4;
        v4 = v139[0];
        GreCombineRgn(v139[0], v121, 0LL, 5LL);
        v3 &= ~0x40000u;
      }
      GreOffsetRgn((__int64)v4, -*(_DWORD *)(*(_QWORD *)(v28 + 40) + 88LL), -*(_DWORD *)(*(_QWORD *)(v28 + 40) + 92LL));
    }
  }
LABEL_28:
  if ( (v3 & 0x20) == 0 )
  {
    goto LABEL_29;
  }
  v21 = *((_QWORD *)v5 + 13);
  if ( !v21 )
  {
    v22 = *((_QWORD *)PtiCurrent() + 62);
    v21 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 24LL);
  }
  v3 |= 2u;
  if ( (v3 & 0x18) != 0
    || (LOBYTE(v22) = *(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) ^ *(_BYTE *)(*(_QWORD *)(v21 + 40) + 31LL),
        (v22 & 0x10) != 0) )
  {
LABEL_29:
    v29 = (__int64)v5;
  }
  else
  {
    v3 &= 0xFFFFFFE7;
    v136 = (struct tagWND *)v21;
    v29 = v21;
    if ( (*(_BYTE *)(*(_QWORD *)(v21 + 40) + 31LL) & 4) != 0 )
    {
      v3 |= 0x10u;
    }
  }
  if ( (v3 & 2) == 0 && (!v5 || *((struct tagTHREADINFO **)v5 + 2) != PtiCurrent()) )
  {
    v3 |= 2u;
  }
  v30 = v3 & 0x8080441F;
  if ( (v3 & 2) == 0 )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44480);
    for ( j = *(_QWORD *)(v22 + 24); ; j = *(_QWORD *)j )
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44480) + 24LL;
      if ( j == v22 )
      {
        break;
      }
      if ( (*(_DWORD *)(j + 48) & 0x400002) == 0
        && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16), v21, v113, v114)
        && (*(struct tagWND **)(j + 80) == v5 || *(_QWORD *)(j + 16) == v7) )
      {
        if ( *(_QWORD *)(j + 40) && (v3 & 0xC0) != 0 && (int)IsDeleteHrgnClipSupported(v22, v21, v34, v35) >= 0 )
        {
          DeleteHrgnClip(j, v21, v34, v35);
        }
        if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
        {
          v115 = *(_QWORD *)(*(_QWORD *)(j + 96) + 40LL);
          if ( (*(_BYTE *)(v115 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported(v115, v21, v34, v35) >= 0 )
          {
            FlushWEFCOMPOSITEDDCEBounds(j, v21, v34, v35);
          }
          if ( (int)IsGreSelectRedirectionBitmapSupported(v115, v21, v34, v35) >= 0 )
          {
            GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), 0LL, v34, v35);
          }
        }
        v36 = v134;
        if ( *(struct tagWND **)(j + 80) != v5 )
        {
          goto LABEL_83;
        }
        if ( *(struct tagWND **)(j + 96) != v134 )
        {
          goto LABEL_83;
        }
        if ( *(_QWORD *)(j + 88) != v29 )
        {
          goto LABEL_83;
        }
        if ( !v11 )
        {
          goto LABEL_83;
        }
        v22 = *(unsigned int *)(j + 48);
        if ( (((unsigned __int16)v22 ^ (unsigned __int16)v3) & 0x4000) != 0 || (v22 & 0x10000000) != 0 )
        {
          goto LABEL_83;
        }
        goto LABEL_44;
      }
    }
LABEL_53:
    W32GetUserSessionState(v22, v21);
    GreUnlockVisRgn();
    return 0LL;
  }
LABEL_32:
  v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44480);
  for ( j = *(_QWORD *)(v22 + 24); ; j = *(_QWORD *)j )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44480) + 24LL;
    if ( j == v22 )
    {
      j = 0LL;
      v73 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 44480);
      for ( k = *(_QWORD *)(v73 + 24); ; k = *(_QWORD *)k )
      {
        v73 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 44480) + 24LL;
        if ( k == v73 )
        {
          break;
        }
        if ( (*(_DWORD *)(k + 48) & 0x400002) == 2
          && !(unsigned int)GreIsRendering(*(_QWORD *)(k + 16), v72, v75, v76)
          && !*(_QWORD *)(k + 72) )
        {
          v84 = *(_DWORD *)(k + 48);
          if ( (v84 & 0x800) != 0 )
          {
            break;
          }
          if ( (v84 & 0x1000) == 0 )
          {
            j = k;
          }
        }
      }
      v22 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 44480) + 24LL;
      v77 = k == v22;
      if ( k != v22 )
      {
        goto LABEL_80;
      }
      if ( j )
      {
        v77 = k == v22;
LABEL_80:
        if ( !v77 )
        {
          j = k;
        }
        v36 = v134;
        goto LABEL_83;
      }
      if ( !CreateCacheDC((__int64)v5, v3 & 0x4000 | 0x802, 0LL) )
      {
        goto LABEL_53;
      }
      v29 = (__int64)v136;
      goto LABEL_32;
    }
    if ( *(_QWORD *)(j + 88) == v29
      && *(struct tagWND **)(j + 96) == v134
      && !*(_QWORD *)(j + 72)
      && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16), v21, v32, v33) )
    {
      v21 = *(unsigned int *)(j + 48);
      if ( v30 == (*(_DWORD *)(j + 48) & 0x80C05C1F)
        && ((*(_BYTE *)(*(_QWORD *)(v29 + 40) + 31LL) & 0x20) == 0 || *(_QWORD *)(j + 80) == *(_QWORD *)(j + 88))
        && (!v12 || (v21 & 0x10000000) == 0) )
      {
        break;
      }
    }
  }
  LODWORD(v21) = v21 | 0x1000;
  *(_DWORD *)(j + 48) = v21;
  if ( v5 != *(struct tagWND **)(j + 80) )
  {
    if ( (int)IsSpbCheckDceSupported(v22, v21, v34, v35) >= 0 )
    {
      SpbCheckDce(j, v116, v117, v118);
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    ResetOrg(0LL, (_ERESOURCE *)j, 0LL, v119);
  }
  v36 = v134;
LABEL_44:
  v37 = 0;
  while ( ((*(_DWORD *)(j + 48) ^ v3) & 0x8080441F) != 0 )
  {
LABEL_83:
    v135 = 1;
    if ( (*(_DWORD *)(j + 48) & 0x800) == 0 && (int)IsSpbCheckDceSupported(v22, v21, v34, v35) >= 0 )
    {
      SpbCheckDce(j, v88, v34, v35);
    }
    v78 = *(_QWORD *)(j + 16);
    *(_DWORD *)(j + 48) = v30 | 0x1000;
    GreValidateVisrgn(v78, 0, v34, v35);
    v137 = 0LL;
    if ( (int)IsCalcVisRgnSupported(v80, v79, v81, v82) < 0
      || !(unsigned int)CalcVisRgn((__int64)&v137, (__int64)v5, (__int64)v136, v30) )
    {
      *(_DWORD *)(j + 48) |= 0x10000000u;
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    tagDCE::SetPwndClip((tagDCE *)j, v136);
    tagDCE::SetPwndRedirect((tagDCE *)j, v36);
    *(_QWORD *)(j + 24) = 0LL;
    *(_QWORD *)(j + 32) = 0LL;
    ResetOrg(v137, (_ERESOURCE *)j, 1LL, v83);
    v37 = v133;
    if ( !v137 )
    {
      v37 = 1;
    }
    v133 = v37;
  }
  v39 = *(__int64 **)(W32GetUserSessionState(v22, v21) + 44480);
  if ( v39[3] != j )
  {
    v67 = *(_QWORD *)j;
    if ( *(_QWORD *)j != j )
    {
      if ( *(_QWORD *)(v67 + 8) != j )
      {
        goto LABEL_149;
      }
      v39 = *(__int64 **)(j + 8);
      if ( *v39 != j )
      {
        goto LABEL_149;
      }
      *v39 = v67;
      *(_QWORD *)(v67 + 8) = v39;
    }
    v68 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 44480) + 24LL;
    v69 = *(_QWORD *)v68;
    if ( *(_QWORD *)(*(_QWORD *)v68 + 8LL) == v68 )
    {
      *(_QWORD *)j = v69;
      *(_QWORD *)(j + 8) = v68;
      *(_QWORD *)(v69 + 8) = j;
      *(_QWORD *)v68 = j;
      goto LABEL_47;
    }
LABEL_149:
    __fastfail(3u);
  }
LABEL_47:
  GreValidateVisrgn(*(_QWORD *)(j + 16), 0, v40, v41);
  if ( (v3 & 0x80u) != 0 )
  {
    v93 = v139[0];
    if ( v139[0] != (HRGN)1 )
    {
      UserSessionState = W32GetUserSessionState(v43, v42);
      LODWORD(v132) = 0;
      GreSetRectRgn(*(_QWORD *)(UserSessionState + 44256), 0, 0, 0, v132);
      *(_OWORD *)v139 = 0LL;
      RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)v139, v95, v96, v97);
      v99 = *(_QWORD *)(j + 16);
      *(_QWORD *)(j + 40) = RectRgnIndirect;
      GreSelectVisRgn(v99, RectRgnIndirect, 4LL, v100);
      *(_QWORD *)(j + 24) = v93;
      if ( (v3 & 0x40000) != 0 )
      {
        *(_DWORD *)(j + 48) |= 0x40000u;
      }
      *(_DWORD *)(j + 48) |= 0x80u;
      if ( !v93 )
      {
        *(_QWORD *)(j + 32) = 0LL;
        goto LABEL_128;
      }
      v103 = *(HRGN *)(j + 40);
      v104 = W32GetUserSessionState(v102, v101);
      v105 = 1LL;
      goto LABEL_127;
    }
  }
  else if ( (v3 & 0x40) != 0 )
  {
    v93 = v139[0];
    if ( v139[0] )
    {
      v122 = W32GetUserSessionState(v43, v42);
      LODWORD(v132) = 0;
      GreSetRectRgn(*(_QWORD *)(v122 + 44256), 0, 0, 0, v132);
      *(_OWORD *)v139 = 0LL;
      v126 = GreCreateRectRgnIndirect((struct REGION_CORE *)v139, v123, v124, v125);
      v127 = *(_QWORD *)(j + 16);
      *(_QWORD *)(j + 40) = v126;
      GreSelectVisRgn(v127, v126, 4LL, v128);
      *(_QWORD *)(j + 24) = v93;
      if ( (v3 & 0x40000) != 0 )
      {
        *(_DWORD *)(j + 48) |= 0x40000u;
      }
      *(_DWORD *)(j + 48) |= 0x40u;
      if ( v93 == (HRGN)1 )
      {
        *(_QWORD *)(j + 32) = 1LL;
        goto LABEL_128;
      }
      v103 = *(HRGN *)(j + 40);
      v104 = W32GetUserSessionState(v102, v101);
      v105 = 4LL;
LABEL_127:
      GreCombineRgn(*(HRGN *)(v104 + 44256), v103, v93, v105);
      EmptyRgnPublic = (HRGN)CreateEmptyRgnPublic(v107, v106, v108, v109);
      *(_QWORD *)(j + 32) = EmptyRgnPublic;
      GreCombineRgn(EmptyRgnPublic, v93, 0LL, 5LL);
      if ( (unsigned __int64)v93 > 2 && (*(_DWORD *)(j + 48) & 0x40000) == 0 )
      {
        GreMarkUndeletableRgn((__int64)v93);
      }
LABEL_128:
      *(_DWORD *)(j + 48) &= ~0x2000u;
      v111 = W32GetUserSessionState(v102, v101);
      GreSelectVisRgn(*(_QWORD *)(j + 16), *(_QWORD *)(v111 + 44256), 4LL, v112);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
  {
    if ( (int)IsGreSelectRedirectionBitmapSupported(v43, v42, v44, v45) >= 0
      && !(unsigned int)GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), (__int64)v138, v49, v50) )
    {
      v37 = 1;
    }
    GreGetBounds(*(_QWORD *)(j + 16), 0LL, 5LL, v50);
    if ( v37 )
    {
      GreSelectVisRgn(*(_QWORD *)(j + 16), 0LL, 1LL, v45);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 2) != 0 )
  {
    if ( !(unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(j + 16), 2147483650LL, 0LL, 0LL) )
    {
      *(_DWORD *)(j + 48) &= ~0x1000u;
      DestroyCacheDC((_QWORD *)j, 0LL, v46, v47);
      goto LABEL_53;
    }
    v51 = PtiCurrent();
    *(_QWORD *)(j + 64) = 0LL;
    *(_QWORD *)(j + 56) = v51;
    v54 = W32GetUserSessionState(v53, v52);
    --*(_DWORD *)(v54 + 20844);
    v55 = *(_QWORD *)(j + 56);
    if ( v55 )
    {
      v56 = *(_DWORD **)(v55 + 464);
    }
    else
    {
      v56 = *(_DWORD **)(j + 64);
    }
    UpdateDCEInUseCount(1LL, v56);
    if ( v135 )
    {
      v89 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v58, v57, v44, v45) + 24) + 2600LL);
      if ( v89 )
      {
        if ( v89() >= 0 )
        {
          StockObject = GreGetStockObject(13LL);
          GreSelectFont(*(_QWORD *)(j + 16), StockObject, v91, v92);
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) != 0 && (v3 & 0x40000000) == 0 )
  {
    GreSetLayout(*(HDC *)(j + 16), -1, 1LL, v45);
  }
  GreValidateVisrgn(*(_QWORD *)(j + 16), 1, v44, v45);
  if ( (int)IsGreHintDCWndSupported(v60, v59, v61, v62) >= 0 )
  {
    GreHintDCWnd(*(_QWORD *)(j + 16), *(_QWORD *)v5, 0LL, 0LL, 0);
  }
  if ( v36
    && (*(_BYTE *)(*((_QWORD *)v36 + 5) + 26LL) & 8) != 0
    && (int)IsGreHintDCWndSupported(v64, v63, v65, v66) >= 0 )
  {
    v71 = *((_QWORD *)v36 + 5);
    LOBYTE(v70) = ~*(_BYTE *)(v71 + 27);
    GreHintDCWnd(
      *(_QWORD *)(j + 16),
      *(_QWORD *)v5,
      *(_QWORD *)v36,
      (v70 >> 1) & 1,
      (*(_WORD *)(v71 + 42) & 0x2FFF) == 669);
  }
  if ( *(int *)(j + 48) < 0 )
  {
    v129 = PsGetCurrentProcessWin32Process(v64);
    if ( v129 )
    {
      v130 = -*(_QWORD *)v129;
      v129 &= -(__int64)(*(_QWORD *)v129 != 0LL);
    }
    *(_DWORD *)(v129 + 12) |= 0x200u;
    *(_QWORD *)(j + 56) = 0LL;
    v131 = PsGetCurrentProcessWin32Process(v130);
    if ( v131 )
    {
      v131 &= -(__int64)(*(_QWORD *)v131 != 0LL);
    }
    *(_QWORD *)(j + 64) = v131;
    UpdateDCEInUseCount(1LL, (_DWORD *)v131);
  }
  W32GetUserSessionState(v64, v63);
  GreUnlockVisRgn();
  return *(_QWORD *)(j + 16);
}
