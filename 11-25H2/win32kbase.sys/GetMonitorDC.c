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
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rax
  __int64 result; // rax
  HRGN RectRgnIndirect; // rax
  __int64 *v20; // r14
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 UserSessionState; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  int v31; // ebx
  int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  struct HOBJ__ *MonitorRegion; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  HRGN v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  int v48; // ebx
  int v49; // edi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // r9
  __int64 top; // r8
  __int64 left; // rdx
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  _DWORD *v72; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 (__fastcall *RedirectionBitmap)(__int64); // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // r9
  __int64 v89; // rax
  __int64 v90; // rax
  int v91; // r8d
  __int64 v92; // r8
  int v93; // ecx
  int v94; // eax
  __int64 v95; // rax
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rdx
  __int64 v99; // rcx
  HRGN v100; // rbx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // r9
  __int64 v108; // r9
  RECT v109; // xmm0
  __int64 v110; // rcx
  unsigned int v111; // r9d
  __int64 v112; // rcx
  struct _RECTL *v113; // [rsp+20h] [rbp-50h]
  tagRECT rcDst; // [rsp+30h] [rbp-40h] BYREF
  struct _POINTL v115[2]; // [rsp+40h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-20h] BYREF

  v115[0] = 0LL;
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
        && !(unsigned int)GreIsRendering(*(_QWORD *)(i + 16), v6, v9, v10)
        && *(struct tagMONITOR **)(i + 72) == a2 )
      {
        if ( (*(_DWORD *)(i + 48) & 0x800) == 0 && (int)IsSpbCheckDceSupported(v7, v6, v11, v12) >= 0 )
        {
          SpbCheckDce(i, v76, v77, v78);
        }
        if ( (unsigned int)GreSetDCOwnerEx(*(struct HOBJ__ **)(i + 16), 2147483650LL, 0LL, 0LL) )
        {
          tagDCE::SetPwndOrg((tagDCE *)i, *(struct tagWND **)(a1 + 80));
          tagDCE::SetPwndClip((tagDCE *)i, *(struct tagWND **)(a1 + 88));
          tagDCE::SetPwndRedirect((tagDCE *)i, *(struct tagWND **)(a1 + 96));
          *(_QWORD *)(i + 56) = *(_QWORD *)(a1 + 56);
          *(_QWORD *)(i + 64) = *(_QWORD *)(a1 + 64);
          *(_DWORD *)(i + 48) = *(_DWORD *)(a1 + 48) & 0x947F9 | 0x1002;
          v17 = *(_QWORD *)(a1 + 24);
          if ( v17 > 1 )
          {
            rcSrc2 = 0LL;
            RectRgnIndirect = (HRGN)GreCreateRectRgnIndirect((struct REGION_CORE *)&rcSrc2, v13, v15, v16);
            *(_QWORD *)(i + 24) = RectRgnIndirect;
            SetMonitorRegion(a2, RectRgnIndirect, *(HRGN *)(a1 + 24));
          }
          else
          {
            *(_QWORD *)(i + 24) = v17;
          }
          v20 = 0LL;
          if ( (*(_DWORD *)(i + 48) & 0x4000) != 0
            && (int)IsGetStyleWindowSupported(v14, v13, v15, v16) >= 0
            && (StyleWindow = GetStyleWindow(*(_QWORD *)(i + 80), v13, v21, v22), (v20 = (__int64 *)StyleWindow) != 0LL) )
          {
            v26 = *((_QWORD *)StyleWindow + 5);
            if ( (*(_BYTE *)(v26 + 26) & 0x20) == 0 && (int)IsGetRedirectionBitmapSupported(v26, v13, v24, v25) >= 0 )
            {
              RedirectionBitmap = GetRedirectionBitmap((__int64)v20, v13, v79, v80);
              if ( (int)IsGreSelectRedirectionBitmapSupported(v83, v82, v84, v85) >= 0
                && !(unsigned int)GreSelectRedirectionBitmap(*(_QWORD *)(i + 16), (__int64)RedirectionBitmap, v86, v87) )
              {
                GreSelectVisRgn(*(_QWORD *)(i + 16), 0LL, 1LL, v88);
              }
            }
            UserSessionState = W32GetUserSessionState(v26, v13);
            GreCopyVisRgn(*(_QWORD *)(a1 + 16), *(_QWORD *)(UserSessionState + 44256), v28, v29);
            v30 = v20[5];
            v31 = *(_DWORD *)(v30 + 92);
            v32 = *(_DWORD *)(v30 + 88);
            v35 = W32GetUserSessionState(v34, v33);
            GreOffsetRgn(*(_QWORD *)(v35 + 44256), v32, v31);
            MonitorRegion = (struct HOBJ__ *)CreateMonitorRegion((__int64)a2);
            v39 = *(HRGN *)(W32GetUserSessionState(v38, v37) + 44256);
            v42 = W32GetUserSessionState(v41, v40);
            if ( !(unsigned int)GreCombineRgn(*(HRGN *)(v42 + 44256), v39, (HRGN)MonitorRegion, 1LL) )
            {
              v89 = W32GetUserSessionState(v44, v43);
              LODWORD(v113) = 0;
              GreSetRectRgn(*(_QWORD *)(v89 + 44256), 0, 0, 0, v113);
            }
            GreDeleteObject(MonitorRegion, v43, v45, v46);
            v47 = v20[5];
            v48 = *(_DWORD *)(v47 + 92);
            v49 = *(_DWORD *)(v47 + 88);
            v52 = W32GetUserSessionState(v51, v50);
            GreOffsetRgn(*(_QWORD *)(v52 + 44256), -v49, -v48);
            v55 = W32GetUserSessionState(v54, v53);
            GreSelectVisRgn(*(_QWORD *)(i + 16), *(_QWORD *)(v55 + 44256), 2LL, v56);
            GreGetDCOrgEx(*(HDC *)(a1 + 16), v115, &rcDst, v57);
            if ( a3 )
            {
              v90 = v20[5];
              v91 = *(_DWORD *)(v90 + 92);
              LODWORD(v90) = 2 * *(_DWORD *)(v90 + 88);
              rcDst.left += v90;
              rcDst.right += v90;
              rcDst.bottom += 2 * v91;
              rcDst.top += 2 * v91;
              rcSrc2 = *(RECT *)GetMonitorRect((unsigned __int64 *)&rcSrc2, (__int64)a2);
              IntersectRect(&rcDst, &rcDst, &rcSrc2);
              v92 = v20[5];
              v93 = -*(_DWORD *)(v92 + 92);
              v94 = -*(_DWORD *)(v92 + 88);
              rcDst.right -= *(_DWORD *)(v92 + 88);
              left = (unsigned int)(v94 + rcDst.left);
              rcDst.bottom += v93;
              top = (unsigned int)(v93 + rcDst.top);
              rcDst.left += v94;
              rcDst.top += v93;
            }
            else
            {
              top = (unsigned int)rcDst.top;
              left = (unsigned int)rcDst.left;
            }
            GreSetDCOrg(*(_QWORD *)(i + 16), left, top, &rcDst);
            GreGetBounds(*(_QWORD *)(i + 16), 0LL, 5LL, v60);
          }
          else
          {
            v95 = W32GetUserSessionState(v14, v13);
            GreCopyVisRgn(*(_QWORD *)(a1 + 16), *(_QWORD *)(v95 + 44256), v96, v97);
            v100 = *(HRGN *)(W32GetUserSessionState(v99, v98) + 44256);
            v103 = W32GetUserSessionState(v102, v101);
            SetMonitorRegion(a2, *(HRGN *)(v103 + 44256), v100);
            v106 = W32GetUserSessionState(v105, v104);
            GreSelectVisRgn(*(_QWORD *)(i + 16), *(_QWORD *)(v106 + 44256), 2LL, v107);
            v109 = *(RECT *)GetMonitorRect((unsigned __int64 *)&rcSrc2, (__int64)a2);
            rcSrc2 = v109;
            if ( a3 )
            {
              rcDst = v109;
            }
            else
            {
              GreGetDCOrgEx(*(HDC *)(a1 + 16), v115, &rcDst, v108);
            }
            rcDst.bottom -= rcSrc2.top;
            rcDst.right -= rcSrc2.left;
            v110 = *(_QWORD *)(i + 16);
            rcDst.left -= rcSrc2.left;
            rcDst.top -= rcSrc2.top;
            GreSetDCOrg(v110, (unsigned int)rcDst.left, (unsigned int)rcDst.top, &rcDst);
          }
          if ( (int)IsGreHintDCWndSupported(v62, v61, v63, v64) >= 0 )
          {
            GreHintDCWnd(*(_QWORD *)(i + 16), **(_QWORD **)(i + 80), 0LL, 0LL, 0);
          }
          if ( v20 && (*(_BYTE *)(v20[5] + 26) & 8) != 0 && (int)IsGreHintDCWndSupported(v66, v65, v67, v68) >= 0 )
          {
            v112 = v20[5];
            LOBYTE(v111) = ~*(_BYTE *)(v112 + 27);
            GreHintDCWnd(
              *(_QWORD *)(i + 16),
              **(_QWORD **)(i + 80),
              *v20,
              (v111 >> 1) & 1,
              (*(_WORD *)(v112 + 42) & 0x2FFF) == 669);
          }
          v69 = W32GetUserSessionState(v66, v65);
          --*(_DWORD *)(v69 + 20844);
          if ( a3 )
          {
            *(_DWORD *)(i + 48) |= 0x80000000;
            *(_QWORD *)(i + 56) = 0LL;
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v70);
            if ( CurrentProcessWin32Process )
            {
              v74 = -*(_QWORD *)CurrentProcessWin32Process;
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            *(_QWORD *)(i + 64) = CurrentProcessWin32Process;
            v75 = PsGetCurrentProcessWin32Process(v74);
            if ( v75 )
            {
              v75 &= -(__int64)(*(_QWORD *)v75 != 0LL);
            }
            *(_DWORD *)(v75 + 12) |= 0x200u;
          }
          v71 = *(_QWORD *)(i + 56);
          if ( v71 )
          {
            v72 = *(_DWORD **)(v71 + 464);
          }
          else
          {
            v72 = *(_DWORD **)(i + 64);
          }
          UpdateDCEInUseCount(1LL, v72);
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
