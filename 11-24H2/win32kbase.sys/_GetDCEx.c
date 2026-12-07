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
  struct tagWND *v35; // r12
  int v36; // r15d
  __int64 v37; // rdx
  __int64 *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  struct tagTHREADINFO *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  _DWORD *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  unsigned int v66; // r9d
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 k; // rbx
  bool v71; // zf
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // r9
  int v78; // eax
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  int (*v85)(void); // rax
  __int64 StockObject; // rax
  __int64 v87; // r8
  __int64 v88; // r9
  HRGN v89; // rbp
  __int64 v90; // rax
  unsigned __int64 RectRgnIndirect; // rax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  HRGN v95; // rbx
  __int64 v96; // rax
  int v97; // r9d
  HRGN EmptyRgnPublic; // rax
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // r9
  __int64 v104; // rax
  HRGN v105; // rdx
  __int64 v106; // rax
  unsigned __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rax
  struct _RECTL *v112; // [rsp+20h] [rbp-98h]
  int v113; // [rsp+30h] [rbp-88h]
  struct tagWND *v114; // [rsp+38h] [rbp-80h]
  int v115; // [rsp+40h] [rbp-78h]
  struct tagWND *v116; // [rsp+48h] [rbp-70h]
  HRGN v117; // [rsp+50h] [rbp-68h] BYREF
  __int64 (__fastcall *v118)(__int64); // [rsp+58h] [rbp-60h]
  HRGN v119[2]; // [rsp+60h] [rbp-58h] BYREF

  v117 = 0LL;
  v3 = a3;
  v114 = 0LL;
  v4 = a2;
  v118 = 0LL;
  v5 = a1;
  v113 = 0;
  v6 = a3;
  v115 = 0;
  v119[0] = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  if ( !v5 )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
  }
  v8 = 0LL;
  v116 = v5;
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
        v104 = v18[5];
        if ( v104 )
        {
          v8 = *(_QWORD *)(v104 + 16);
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
    v118 = 0LL;
  }
  else
  {
    RedirectionBitmap = GetRedirectionBitmap(v29, v22, v79, v80);
    v118 = RedirectionBitmap;
    if ( RedirectionBitmap )
    {
      v118 = RedirectionBitmap;
      goto LABEL_99;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v29 + 40) + 26LL) & 0x20) != 0 )
  {
LABEL_99:
    v3 |= 0x4000u;
    v114 = (struct tagWND *)v29;
    if ( v5 == (struct tagWND *)v29 && (v3 & 0x20) != 0 )
    {
      v3 = v3 & 0xFFFFFFDD | 2;
    }
    if ( (unsigned __int64)v4 > 2 )
    {
      if ( (v3 & 0x40000) != 0 )
      {
        v119[0] = (HRGN)CreateEmptyRgnPublic();
        v105 = v4;
        v4 = v119[0];
        GreCombineRgn(v119[0], v105, 0LL, 5);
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
    v116 = (struct tagWND *)v22;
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
        && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16))
        && (*(struct tagWND **)(j + 80) == v5 || *(_QWORD *)(j + 16) == v8) )
      {
        if ( *(_QWORD *)(j + 40) && (v3 & 0xC0) != 0 && (int)IsDeleteHrgnClipSupported() >= 0 )
        {
          DeleteHrgnClip(j);
        }
        if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(j + 96) + 40LL) + 27LL) & 2) != 0
            && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported() >= 0 )
          {
            FlushWEFCOMPOSITEDDCEBounds(j);
          }
          if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 )
          {
            GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), 0LL);
          }
        }
        v35 = v114;
        if ( *(struct tagWND **)(j + 80) != v5 )
        {
          goto LABEL_83;
        }
        if ( *(struct tagWND **)(j + 96) != v114 )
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
    v42 = W32GetUserSessionState(v23, v22);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v42 + 44480) + 48LL));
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
      v69 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 44480);
      for ( k = *(_QWORD *)(v69 + 24); ; k = *(_QWORD *)k )
      {
        v69 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 44480) + 24LL;
        if ( k == v69 )
        {
          break;
        }
        if ( (*(_DWORD *)(k + 48) & 0x400002) == 2
          && !(unsigned int)GreIsRendering(*(_QWORD *)(k + 16))
          && !*(_QWORD *)(k + 72) )
        {
          v78 = *(_DWORD *)(k + 48);
          if ( (v78 & 0x800) != 0 )
          {
            break;
          }
          if ( (v78 & 0x1000) == 0 )
          {
            j = k;
          }
        }
      }
      v23 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 44480) + 24LL;
      v71 = k == v23;
      if ( k != v23 )
      {
        goto LABEL_80;
      }
      if ( j )
      {
        v71 = k == v23;
LABEL_80:
        if ( !v71 )
        {
          j = k;
        }
        v35 = v114;
        goto LABEL_83;
      }
      if ( !CreateCacheDC((__int64)v5, v3 & 0x4000 | 0x802, 0LL) )
      {
        goto LABEL_53;
      }
      v30 = (__int64)v116;
      goto LABEL_32;
    }
    if ( *(_QWORD *)(j + 88) == v30
      && *(struct tagWND **)(j + 96) == v114
      && !*(_QWORD *)(j + 72)
      && !(unsigned int)GreIsRendering(*(_QWORD *)(j + 16)) )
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
    if ( (int)IsSpbCheckDceSupported(v23, v22, v33, v34) >= 0 )
    {
      SpbCheckDce(j, v100, v101, v102);
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    ResetOrg(0LL, (_ERESOURCE *)j, 0LL, v103);
  }
  v35 = v114;
LABEL_44:
  v36 = 0;
  while ( ((*(_DWORD *)(j + 48) ^ v3) & 0x8080441F) != 0 )
  {
LABEL_83:
    v115 = 1;
    if ( (*(_DWORD *)(j + 48) & 0x800) == 0 && (int)IsSpbCheckDceSupported(v23, v22, v33, v34) >= 0 )
    {
      SpbCheckDce(j, v82, v83, v84);
    }
    v72 = *(_QWORD *)(j + 16);
    *(_DWORD *)(j + 48) = v31 | 0x1000;
    GreValidateVisrgn(v72, 0);
    v117 = 0LL;
    if ( (int)IsCalcVisRgnSupported(v74, v73, v75, v76) < 0
      || !(unsigned int)CalcVisRgn((__int64)&v117, (__int64)v5, (__int64)v116, v31) )
    {
      *(_DWORD *)(j + 48) |= 0x10000000u;
    }
    tagDCE::SetPwndOrg((tagDCE *)j, v5);
    tagDCE::SetPwndClip((tagDCE *)j, v116);
    tagDCE::SetPwndRedirect((tagDCE *)j, v35);
    *(_QWORD *)(j + 24) = 0LL;
    *(_QWORD *)(j + 32) = 0LL;
    ResetOrg(v117, (_ERESOURCE *)j, 1LL, v77);
    v36 = v113;
    if ( !v117 )
    {
      v36 = 1;
    }
    v113 = v36;
  }
  v38 = *(__int64 **)(W32GetUserSessionState(v23, v22) + 44480);
  if ( v38[3] != j )
  {
    v63 = *(_QWORD *)j;
    if ( *(_QWORD *)j != j )
    {
      if ( *(_QWORD *)(v63 + 8) != j )
      {
        goto LABEL_149;
      }
      v38 = *(__int64 **)(j + 8);
      if ( *v38 != j )
      {
        goto LABEL_149;
      }
      *v38 = v63;
      *(_QWORD *)(v63 + 8) = v38;
    }
    v64 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 44480) + 24LL;
    v65 = *(_QWORD *)v64;
    if ( *(_QWORD *)(*(_QWORD *)v64 + 8LL) == v64 )
    {
      *(_QWORD *)j = v65;
      *(_QWORD *)(j + 8) = v64;
      *(_QWORD *)(v65 + 8) = j;
      *(_QWORD *)v64 = j;
      goto LABEL_47;
    }
LABEL_149:
    __fastfail(3u);
  }
LABEL_47:
  GreValidateVisrgn(*(_QWORD *)(j + 16), 0);
  if ( (v3 & 0x80u) != 0 )
  {
    v89 = v119[0];
    if ( v119[0] != (HRGN)1 )
    {
      v90 = W32GetUserSessionState(v40, v39);
      LODWORD(v112) = 0;
      GreSetRectRgn(*(_QWORD *)(v90 + 44256), 0, 0, 0, v112);
      *(_OWORD *)v119 = 0LL;
      RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)v119);
      v92 = *(_QWORD *)(j + 16);
      *(_QWORD *)(j + 40) = RectRgnIndirect;
      GreSelectVisRgn(v92, RectRgnIndirect, 4);
      *(_QWORD *)(j + 24) = v89;
      if ( (v3 & 0x40000) != 0 )
      {
        *(_DWORD *)(j + 48) |= 0x40000u;
      }
      *(_DWORD *)(j + 48) |= 0x80u;
      if ( !v89 )
      {
        *(_QWORD *)(j + 32) = 0LL;
        goto LABEL_128;
      }
      v95 = *(HRGN *)(j + 40);
      v96 = W32GetUserSessionState(v94, v93);
      v97 = 1;
      goto LABEL_127;
    }
  }
  else if ( (v3 & 0x40) != 0 )
  {
    v89 = v119[0];
    if ( v119[0] )
    {
      v106 = W32GetUserSessionState(v40, v39);
      LODWORD(v112) = 0;
      GreSetRectRgn(*(_QWORD *)(v106 + 44256), 0, 0, 0, v112);
      *(_OWORD *)v119 = 0LL;
      v107 = GreCreateRectRgnIndirect((struct REGION_CORE *)v119);
      v108 = *(_QWORD *)(j + 16);
      *(_QWORD *)(j + 40) = v107;
      GreSelectVisRgn(v108, v107, 4);
      *(_QWORD *)(j + 24) = v89;
      if ( (v3 & 0x40000) != 0 )
      {
        *(_DWORD *)(j + 48) |= 0x40000u;
      }
      *(_DWORD *)(j + 48) |= 0x40u;
      if ( v89 == (HRGN)1 )
      {
        *(_QWORD *)(j + 32) = 1LL;
        goto LABEL_128;
      }
      v95 = *(HRGN *)(j + 40);
      v96 = W32GetUserSessionState(v94, v93);
      v97 = 4;
LABEL_127:
      GreCombineRgn(*(HRGN *)(v96 + 44256), v95, v89, v97);
      EmptyRgnPublic = (HRGN)CreateEmptyRgnPublic();
      *(_QWORD *)(j + 32) = EmptyRgnPublic;
      GreCombineRgn(EmptyRgnPublic, v89, 0LL, 5);
      if ( (unsigned __int64)v89 > 2 && (*(_DWORD *)(j + 48) & 0x40000) == 0 )
      {
        GreMarkUndeletableRgn((unsigned int)v89);
      }
LABEL_128:
      *(_DWORD *)(j + 48) &= ~0x2000u;
      v99 = W32GetUserSessionState(v94, v93);
      GreSelectVisRgn(*(_QWORD *)(j + 16), *(_QWORD *)(v99 + 44256), 4);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 0x4000) != 0 )
  {
    if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0
      && !(unsigned int)GreSelectRedirectionBitmap(*(_QWORD *)(j + 16), (__int64)v118) )
    {
      v36 = 1;
    }
    GreGetBounds(*(_QWORD *)(j + 16), 0LL, 5);
    if ( v36 )
    {
      GreSelectVisRgn(*(_QWORD *)(j + 16), 0LL, 1);
    }
  }
  if ( (*(_DWORD *)(j + 48) & 2) != 0 )
  {
    if ( !(unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(j + 16), -2147483646, 0, 0) )
    {
      *(_DWORD *)(j + 48) &= ~0x1000u;
      DestroyCacheDC((_QWORD *)j, 0LL, v41);
      goto LABEL_53;
    }
    v44 = PtiCurrent();
    *(_QWORD *)(j + 64) = 0LL;
    *(_QWORD *)(j + 56) = v44;
    v47 = W32GetUserSessionState(v46, v45);
    --*(_DWORD *)(v47 + 20844);
    v48 = *(_QWORD *)(j + 56);
    if ( v48 )
    {
      v49 = *(_DWORD **)(v48 + 464);
    }
    else
    {
      v49 = *(_DWORD **)(j + 64);
    }
    UpdateDCEInUseCount(1LL, v49);
    if ( v115 )
    {
      v85 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51, v50, v52, v53) + 24) + 2600LL);
      if ( v85 )
      {
        if ( v85() >= 0 )
        {
          StockObject = GreGetStockObject(13LL);
          GreSelectFont(*(_QWORD *)(j + 16), StockObject, v87, v88);
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x40) != 0 && (v3 & 0x40000000) == 0 )
  {
    GreSetLayout(*(HDC *)(j + 16), -1, 1);
  }
  GreValidateVisrgn(*(_QWORD *)(j + 16), 1);
  if ( (int)IsGreHintDCWndSupported(v55, v54, v56, v57) >= 0 )
  {
    GreHintDCWnd(*(_QWORD *)(j + 16), *(_QWORD *)v5, 0LL, 0LL, 0);
  }
  if ( v35
    && (*(_BYTE *)(*((_QWORD *)v35 + 5) + 26LL) & 8) != 0
    && (int)IsGreHintDCWndSupported(v59, v58, v60, v61) >= 0 )
  {
    v67 = *((_QWORD *)v35 + 5);
    LOBYTE(v66) = ~*(_BYTE *)(v67 + 27);
    GreHintDCWnd(
      *(_QWORD *)(j + 16),
      *(_QWORD *)v5,
      *(_QWORD *)v35,
      (v66 >> 1) & 1,
      (*(_WORD *)(v67 + 42) & 0x2FFF) == 669);
  }
  if ( *(int *)(j + 48) < 0 )
  {
    v109 = PsGetCurrentProcessWin32Process(v59);
    if ( v109 )
    {
      v110 = -*(_QWORD *)v109;
      v109 &= -(__int64)(*(_QWORD *)v109 != 0LL);
    }
    *(_DWORD *)(v109 + 12) |= 0x200u;
    *(_QWORD *)(j + 56) = 0LL;
    v111 = PsGetCurrentProcessWin32Process(v110);
    if ( v111 )
    {
      v111 &= -(__int64)(*(_QWORD *)v111 != 0LL);
    }
    *(_QWORD *)(j + 64) = v111;
    UpdateDCEInUseCount(1LL, (_DWORD *)v111);
  }
  v62 = W32GetUserSessionState(v59, v58);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v62 + 44480) + 48LL));
  return *(_QWORD *)(j + 16);
}
