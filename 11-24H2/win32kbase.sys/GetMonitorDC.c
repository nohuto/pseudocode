/*
 * XREFs of GetMonitorDC
 * Callers:
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     CreateCacheDC
 *     CreateMonitorRegion
 *     GetMonitorRect
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     GreGetBounds
 *     GreGetDCOrgEx
 *     GreHintDCWnd
 *     GreIsRendering
 *     GreOffsetRgn
 *     GreSelectRedirectionBitmap
 *     GreSelectVisRgn
 *     GreSetDCOrg
 *     GreSetDCOwnerEx
 *     GreSetRectRgn
 *     IntersectRect
 *     IsGetRedirectionBitmapSupported
 *     IsGetStyleWindowSupported
 *     IsGreHintDCWndSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     IsSpbCheckDceSupported
 *     SpbCheckDce
 *     UpdateDCEInUseCount
 */

__int64 __fastcall GetMonitorDC(__int64 a1, struct tagMONITOR *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 i; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 result; // rax
  HRGN RectRgnIndirect; // rax
  __int64 *v18; // r14
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // rax
  int v27; // ebx
  int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  struct HOBJ__ *MonitorRegion; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  HRGN v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // ebx
  int v43; // edi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  LONG top; // r8d
  LONG left; // edx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  _DWORD *v63; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rbx
  __int64 v73; // rax
  __int64 v74; // rax
  int v75; // r8d
  __int64 v76; // r8
  int v77; // ecx
  int v78; // eax
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  HRGN v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  RECT v89; // xmm0
  __int64 v90; // rcx
  unsigned int v91; // r9d
  __int64 v92; // rcx
  struct _RECTL *v93; // [rsp+20h] [rbp-50h]
  tagRECT rcDst; // [rsp+30h] [rbp-40h] BYREF
  struct _POINTL v95[2]; // [rsp+40h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-20h] BYREF

  v95[0] = 0LL;
  rcDst = 0LL;
  while ( 2 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
    for ( i = *(_QWORD *)(v7 + 24); ; i = *(_QWORD *)i )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 44480) + 24LL;
      if ( i == v7 )
      {
        break;
      }
      if ( (*(_DWORD *)(i + 48) & 0x401000) == 0
        && !(unsigned int)GreIsRendering(*(_QWORD *)(i + 16))
        && *(struct tagMONITOR **)(i + 72) == a2 )
      {
        if ( (*(_DWORD *)(i + 48) & 0x800) == 0 && (int)IsSpbCheckDceSupported(v7, v6, v9, v10) >= 0 )
        {
          SpbCheckDce(i, v67, v68, v69);
        }
        if ( (unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(i + 16), -2147483646, 0, 0) )
        {
          tagDCE::SetPwndOrg((tagDCE *)i, *(struct tagWND **)(a1 + 80));
          tagDCE::SetPwndClip((tagDCE *)i, *(struct tagWND **)(a1 + 88));
          tagDCE::SetPwndRedirect((tagDCE *)i, *(struct tagWND **)(a1 + 96));
          *(_QWORD *)(i + 56) = *(_QWORD *)(a1 + 56);
          *(_QWORD *)(i + 64) = *(_QWORD *)(a1 + 64);
          *(_DWORD *)(i + 48) = *(_DWORD *)(a1 + 48) & 0x947F9 | 0x1002;
          v15 = *(_QWORD *)(a1 + 24);
          if ( v15 > 1 )
          {
            rcSrc2 = 0LL;
            RectRgnIndirect = (HRGN)GreCreateRectRgnIndirect((struct REGION_CORE *)&rcSrc2);
            *(_QWORD *)(i + 24) = RectRgnIndirect;
            SetMonitorRegion(a2, RectRgnIndirect, *(HRGN *)(a1 + 24));
          }
          else
          {
            *(_QWORD *)(i + 24) = v15;
          }
          v18 = 0LL;
          if ( (*(_DWORD *)(i + 48) & 0x4000) != 0
            && (int)IsGetStyleWindowSupported(v12, v11, v13, v14) >= 0
            && (StyleWindow = GetStyleWindow(*(_QWORD *)(i + 80), v11, v19, v20), (v18 = (__int64 *)StyleWindow) != 0LL) )
          {
            v24 = *((_QWORD *)StyleWindow + 5);
            if ( (*(_BYTE *)(v24 + 26) & 0x20) == 0 && (int)IsGetRedirectionBitmapSupported(v24, v11, v22, v23) >= 0 )
            {
              RedirectionBitmap = GetRedirectionBitmap((__int64)v18, v11, v70, v71);
              if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0
                && !(unsigned int)GreSelectRedirectionBitmap(*(_QWORD *)(i + 16), (__int64)RedirectionBitmap) )
              {
                GreSelectVisRgn(*(_QWORD *)(i + 16), 0LL, 1);
              }
            }
            UserSessionState = W32GetUserSessionState(v24, v11);
            GreCopyVisRgn(*(_QWORD *)(a1 + 16), *(_QWORD *)(UserSessionState + 44256));
            v26 = v18[5];
            v27 = *(_DWORD *)(v26 + 92);
            v28 = *(_DWORD *)(v26 + 88);
            v31 = W32GetUserSessionState(v30, v29);
            GreOffsetRgn(*(_QWORD *)(v31 + 44256), v28, v27);
            MonitorRegion = (struct HOBJ__ *)CreateMonitorRegion((__int64)a2);
            v35 = *(HRGN *)(W32GetUserSessionState(v34, v33) + 44256);
            v38 = W32GetUserSessionState(v37, v36);
            if ( !(unsigned int)GreCombineRgn(*(HRGN *)(v38 + 44256), v35, (HRGN)MonitorRegion, 1) )
            {
              v73 = W32GetUserSessionState(v40, v39);
              LODWORD(v93) = 0;
              GreSetRectRgn(*(_QWORD *)(v73 + 44256), 0, 0, 0, v93);
            }
            GreDeleteObject(MonitorRegion);
            v41 = v18[5];
            v42 = *(_DWORD *)(v41 + 92);
            v43 = *(_DWORD *)(v41 + 88);
            v46 = W32GetUserSessionState(v45, v44);
            GreOffsetRgn(*(_QWORD *)(v46 + 44256), -v43, -v42);
            v49 = W32GetUserSessionState(v48, v47);
            GreSelectVisRgn(*(_QWORD *)(i + 16), *(_QWORD *)(v49 + 44256), 2);
            GreGetDCOrgEx(*(HDC *)(a1 + 16), v95, &rcDst);
            if ( a3 )
            {
              v74 = v18[5];
              v75 = *(_DWORD *)(v74 + 92);
              LODWORD(v74) = 2 * *(_DWORD *)(v74 + 88);
              rcDst.left += v74;
              rcDst.right += v74;
              rcDst.bottom += 2 * v75;
              rcDst.top += 2 * v75;
              rcSrc2 = *(RECT *)GetMonitorRect((unsigned __int64 *)&rcSrc2, (__int64)a2);
              IntersectRect(&rcDst, &rcDst, &rcSrc2);
              v76 = v18[5];
              v77 = -*(_DWORD *)(v76 + 92);
              v78 = -*(_DWORD *)(v76 + 88);
              rcDst.right -= *(_DWORD *)(v76 + 88);
              left = v78 + rcDst.left;
              rcDst.bottom += v77;
              top = v77 + rcDst.top;
              rcDst.left += v78;
              rcDst.top += v77;
            }
            else
            {
              top = rcDst.top;
              left = rcDst.left;
            }
            GreSetDCOrg(*(_QWORD *)(i + 16), left, top, &rcDst);
            GreGetBounds(*(_QWORD *)(i + 16), 0LL, 5);
          }
          else
          {
            v79 = W32GetUserSessionState(v12, v11);
            GreCopyVisRgn(*(_QWORD *)(a1 + 16), *(_QWORD *)(v79 + 44256));
            v82 = *(HRGN *)(W32GetUserSessionState(v81, v80) + 44256);
            v85 = W32GetUserSessionState(v84, v83);
            SetMonitorRegion(a2, *(HRGN *)(v85 + 44256), v82);
            v88 = W32GetUserSessionState(v87, v86);
            GreSelectVisRgn(*(_QWORD *)(i + 16), *(_QWORD *)(v88 + 44256), 2);
            v89 = *(RECT *)GetMonitorRect((unsigned __int64 *)&rcSrc2, (__int64)a2);
            rcSrc2 = v89;
            if ( a3 )
            {
              rcDst = v89;
            }
            else
            {
              GreGetDCOrgEx(*(HDC *)(a1 + 16), v95, &rcDst);
            }
            rcDst.bottom -= rcSrc2.top;
            rcDst.right -= rcSrc2.left;
            v90 = *(_QWORD *)(i + 16);
            rcDst.left -= rcSrc2.left;
            rcDst.top -= rcSrc2.top;
            GreSetDCOrg(v90, rcDst.left, rcDst.top, &rcDst);
          }
          if ( (int)IsGreHintDCWndSupported(v53, v52, v54, v55) >= 0 )
          {
            GreHintDCWnd(*(_QWORD *)(i + 16), **(_QWORD **)(i + 80), 0LL, 0LL, 0);
          }
          if ( v18 && (*(_BYTE *)(v18[5] + 26) & 8) != 0 && (int)IsGreHintDCWndSupported(v57, v56, v58, v59) >= 0 )
          {
            v92 = v18[5];
            LOBYTE(v91) = ~*(_BYTE *)(v92 + 27);
            GreHintDCWnd(
              *(_QWORD *)(i + 16),
              **(_QWORD **)(i + 80),
              *v18,
              (v91 >> 1) & 1,
              (*(_WORD *)(v92 + 42) & 0x2FFF) == 669);
          }
          v60 = W32GetUserSessionState(v57, v56);
          --*(_DWORD *)(v60 + 20844);
          if ( a3 )
          {
            *(_DWORD *)(i + 48) |= 0x80000000;
            *(_QWORD *)(i + 56) = 0LL;
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v61);
            if ( CurrentProcessWin32Process )
            {
              v65 = -*(_QWORD *)CurrentProcessWin32Process;
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            *(_QWORD *)(i + 64) = CurrentProcessWin32Process;
            v66 = PsGetCurrentProcessWin32Process(v65);
            if ( v66 )
            {
              v66 &= -(__int64)(*(_QWORD *)v66 != 0LL);
            }
            *(_DWORD *)(v66 + 12) |= 0x200u;
          }
          v62 = *(_QWORD *)(i + 56);
          if ( v62 )
          {
            v63 = *(_DWORD **)(v62 + 464);
          }
          else
          {
            v63 = *(_DWORD **)(i + 64);
          }
          UpdateDCEInUseCount(1LL, v63);
          return *(_QWORD *)(i + 16);
        }
      }
    }
    result = CreateCacheDC(0LL, *(_DWORD *)(a1 + 48) & 0x4000 | 0x802u, (__int64)a2);
    if ( result )
    {
      continue;
    }
    break;
  }
  return result;
}
