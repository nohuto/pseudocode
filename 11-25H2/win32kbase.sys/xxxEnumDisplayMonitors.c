/*
 * XREFs of xxxEnumDisplayMonitors
 * Callers:
 *     NtUserEnumDisplayMonitors
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$0A@$00@@QEAA@XZ
 *     ?AdjustDisplayMonitor@@YAPEAUtagMONITOR@@PEAU1@PEAUtagRECT@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorDC
 *     GetMonitorRectForDpi
 *     GetStyleWindow
 *     GreGetClipBox
 *     GreIntersectClipRect
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     ReleaseCacheDC
 *     TransformRectBetweenCoordinateSpaces
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall xxxEnumDisplayMonitors(
        HDC a1,
        LONG *a2,
        __int64 (__fastcall *a3)(struct tagMONITOR *, __int64, struct tagRECT *, __int64),
        __int64 a4,
        int a5)
{
  HDC v6; // r12
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  ULONG_PTR v10; // r13
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rdi
  unsigned __int16 CurrentThreadCompositedDpi; // di
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 y; // rdx
  __int64 *v16; // rbx
  __int64 x; // rcx
  __m128i v18; // xmm2
  unsigned int v19; // ebx
  __int64 v20; // rdx
  ULONG_PTR v21; // rcx
  struct tagMONITOR *j; // r15
  unsigned int CurrentThreadCompositedDpiContext; // eax
  __int64 v24; // r9
  __int64 v25; // rcx
  unsigned __int16 v26; // bx
  __int128 v27; // xmm0
  unsigned int v28; // eax
  unsigned __int64 v29; // rsi
  int v30; // rcx^4
  unsigned __int64 v31; // rdi
  int v32; // edx
  signed int v33; // r9d
  unsigned __int64 v34; // rax
  int v35; // r10d
  signed int v36; // r11d
  int v37; // edx
  unsigned __int64 v38; // rax
  int v39; // r9d
  unsigned __int64 v40; // r11
  int v41; // esi
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rdi
  int v44; // ecx
  signed int v45; // r8d
  unsigned __int64 v46; // rax
  __int64 v47; // r10
  int v48; // ecx
  signed int v49; // r9d
  unsigned __int64 v50; // r8
  int v51; // ecx
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // rbx
  int v56; // r15d
  int v57; // r13d
  int v58; // r12d
  unsigned __int64 *MonitorRectForDpi; // rax
  __m128i v60; // xmm1
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // xmm1_8
  unsigned __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  ULONG_PTR i; // rbx
  __int64 v69; // r8
  __int64 v70; // r9
  int v71; // eax
  PERESOURCE *v72; // rcx
  ULONG_PTR *v73; // rax
  ULONG_PTR v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r8
  bool v77; // zf
  struct tagTHREADINFO *v78; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  ULONG_PTR k; // rbx
  int v84; // eax
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v86; // rax
  __int64 v87; // rdi
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // r8
  char *v98; // rbx
  PERESOURCE *v99; // rcx
  char v100; // bl
  int (*v101)(void); // rax
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rbx
  __int64 (__fastcall *v105)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)); // rax
  struct tagMONITOR *v106; // rax
  HDC MonitorDC; // rax
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r9
  LONG v112; // ecx
  LONG v113; // edx
  LONG v114; // eax
  LONG v115; // eax
  LONG v116; // eax
  LONG v117; // eax
  LONG v118; // eax
  LONG v119; // eax
  __int64 v120; // rax
  int v121; // [rsp+30h] [rbp-D0h]
  int v122; // [rsp+30h] [rbp-D0h]
  struct _POINTL v123; // [rsp+40h] [rbp-C0h] BYREF
  HDC v124; // [rsp+48h] [rbp-B8h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-B0h] BYREF
  struct tagMONITOR *v126; // [rsp+58h] [rbp-A8h]
  __int64 v127; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v128)(struct tagMONITOR *, __int64, struct tagRECT *, __int64); // [rsp+68h] [rbp-98h]
  __int64 v129; // [rsp+70h] [rbp-90h]
  __int64 v130; // [rsp+78h] [rbp-88h]
  __m128i v131; // [rsp+80h] [rbp-80h] BYREF
  __int128 v132; // [rsp+90h] [rbp-70h] BYREF
  __m128i v133; // [rsp+A0h] [rbp-60h]
  __int128 v134; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v135; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v136; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v137; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v138; // [rsp+F0h] [rbp-10h] BYREF
  PERESOURCE *v139; // [rsp+100h] [rbp+0h]
  char v140; // [rsp+108h] [rbp+8h] BYREF
  __int64 v141; // [rsp+110h] [rbp+10h]
  char v142; // [rsp+118h] [rbp+18h]
  __int64 v143; // [rsp+120h] [rbp+20h]
  char v144; // [rsp+128h] [rbp+28h]
  char v145; // [rsp+130h] [rbp+30h]

  v129 = a4;
  v128 = a3;
  v137 = 0LL;
  v123 = 0LL;
  v138 = 0LL;
  v6 = a1;
  v124 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread )
  {
    v127 = *CurrentThreadWin32Thread;
  }
  else
  {
    v127 = 0LL;
  }
  BugCheckParameter3 = 0LL;
  v10 = 0LL;
  v130 = 0LL;
  StyleWindow = 0LL;
  if ( !v6 )
  {
    CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
    v16 = *(__int64 **)(W32GetUserSessionState(v14, v13) + 44480);
    x = *v16;
    if ( CurrentThreadCompositedDpi )
    {
      if ( *(_DWORD *)x == 1 )
      {
        UserSessionState = W32GetUserSessionState(x, y);
        v18 = *(__m128i *)GetMonitorRectForDpi(
                            &v135,
                            *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL),
                            CurrentThreadCompositedDpi);
      }
      else
      {
        v55 = v16[14];
        v18 = 0LL;
        v131 = 0LL;
        if ( v55 )
        {
          v122 = _mm_cvtsi128_si32((__m128i)0LL);
          v56 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          v57 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          do
          {
            x = *(unsigned int *)(*(_QWORD *)(v55 + 40) + 24LL);
            if ( (x & 1) != 0 )
            {
              MonitorRectForDpi = GetMonitorRectForDpi(&v136, v55, CurrentThreadCompositedDpi);
              y = (unsigned int)v122;
              v60 = *(__m128i *)MonitorRectForDpi;
              v61 = *MonitorRectForDpi;
              v62 = _mm_srli_si128(v60, 8).m128i_u64[0];
              if ( v122 >= (int)v61 )
              {
                y = (unsigned int)v61;
              }
              v63 = HIDWORD(v61);
              v131.m128i_i32[0] = y;
              v122 = y;
              if ( v57 >= (int)v63 )
              {
                v57 = v63;
              }
              v131.m128i_i32[1] = v57;
              if ( v58 <= (int)v62 )
              {
                v58 = v62;
              }
              v131.m128i_i32[2] = v58;
              if ( v56 <= SHIDWORD(v62) )
              {
                v56 = HIDWORD(v62);
              }
              v131.m128i_i32[3] = v56;
              v18 = _mm_load_si128(&v131);
            }
            v55 = *(_QWORD *)(v55 + 56);
          }
          while ( v55 );
          v6 = v124;
          v10 = BugCheckParameter3;
        }
      }
    }
    else
    {
      v18 = *(__m128i *)(x + 24);
    }
    v133 = v18;
    v137 = v18;
    if ( a2 )
    {
      v112 = v137.m128i_i32[2];
      v113 = v137.m128i_i32[0];
      if ( v133.m128i_i32[0] <= *a2 )
      {
        v113 = *a2;
      }
      v114 = a2[2];
      v137.m128i_i32[0] = v113;
      if ( v137.m128i_i32[2] >= v114 )
      {
        v112 = v114;
      }
      v137.m128i_i32[2] = v112;
      if ( v113 >= v112 )
      {
        return 1LL;
      }
      v115 = a2[1];
      y = v137.m128i_u32[1];
      x = v137.m128i_u32[3];
      if ( v137.m128i_i32[1] <= v115 )
      {
        y = (unsigned int)v115;
      }
      v116 = a2[3];
      v137.m128i_i32[1] = y;
      if ( v137.m128i_i32[3] >= v116 )
      {
        x = (unsigned int)v116;
      }
      v137.m128i_i32[3] = x;
      if ( (int)y >= (int)x )
      {
        return 1LL;
      }
    }
    goto LABEL_7;
  }
  W32GetUserSessionState(v9, v8);
  GreLockVisRgn();
  v67 = *(_QWORD *)(W32GetUserSessionState(v65, v64) + 44480);
  for ( i = *(_QWORD *)(v67 + 24); ; i = *(_QWORD *)i )
  {
    v67 = *(_QWORD *)(W32GetUserSessionState(v67, v66) + 44480) + 24LL;
    if ( i == v67 )
    {
      break;
    }
    v71 = *(_DWORD *)(i + 48);
    if ( (v71 & 0x400800) == 0 && *(HDC *)(i + 16) == v6 && (v71 & 0x1000) != 0 && !*(_QWORD *)(i + 72) )
    {
      v10 = i;
      break;
    }
  }
  if ( v10 )
  {
    v77 = (*(_DWORD *)(v10 + 48) & 0x4000) == 0;
    v108 = *(_QWORD *)(v10 + 80);
    v130 = v108;
    if ( !v77 )
    {
      StyleWindow = GetStyleWindow(v108, v66, v69, v70);
    }
    if ( (unsigned int)GreGetClipBox(v6, (__int64)&v137, 0LL, v70) == 1 )
    {
      goto LABEL_176;
    }
    if ( StyleWindow
      && (*(_WORD *)(*((_QWORD *)StyleWindow + 5) + 42LL) & 0x2FFF) == 0x29D
      && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
    {
      TransformRectBetweenCoordinateSpaces((struct tagRECT *)&v137, (struct tagRECT *)&v137, 0LL, (__int64)StyleWindow);
    }
    if ( a2 )
    {
      v109 = v137.m128i_u32[0];
      v110 = v137.m128i_u32[2];
      if ( v137.m128i_i32[0] <= *a2 )
      {
        v109 = (unsigned int)*a2;
      }
      v117 = a2[2];
      v137.m128i_i32[0] = v109;
      if ( v137.m128i_i32[2] >= v117 )
      {
        v110 = (unsigned int)v117;
      }
      v137.m128i_i32[2] = v110;
      if ( (int)v109 >= (int)v110 )
      {
        goto LABEL_175;
      }
      v118 = a2[1];
      v109 = v137.m128i_u32[1];
      v110 = v137.m128i_u32[3];
      if ( v137.m128i_i32[1] <= v118 )
      {
        v109 = (unsigned int)v118;
      }
      v119 = a2[3];
      v137.m128i_i32[1] = v109;
      if ( v137.m128i_i32[3] >= v119 )
      {
        v110 = (unsigned int)v119;
      }
      v137.m128i_i32[3] = v110;
      if ( (int)v109 >= (int)v110 )
      {
LABEL_175:
        v137 = 0LL;
LABEL_176:
        W32GetUserSessionState(v110, v109);
        GreUnlockVisRgn();
        return 1LL;
      }
    }
    if ( StyleWindow )
    {
      if ( (*(_WORD *)(*((_QWORD *)StyleWindow + 5) + 42LL) & 0x2FFF) != 0x29D )
      {
        GreGetDCPoint(v6, 32LL, &v123, v111);
        x = (unsigned int)(*(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL) + v123.x);
        v123.x += *(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL);
        v120 = *((_QWORD *)StyleWindow + 5);
        y = (unsigned int)(*(_DWORD *)(v120 + 92) + v123.y);
        v123.y += *(_DWORD *)(v120 + 92);
        goto LABEL_153;
      }
    }
    else
    {
      GreGetDCPoint(v6, 32LL, &v123, v111);
    }
    x = (unsigned int)v123.x;
    y = (unsigned int)v123.y;
LABEL_153:
    v137.m128i_i32[0] += x;
    v137.m128i_i32[2] += x;
    v137.m128i_i32[3] += y;
    v137.m128i_i32[1] += y;
LABEL_7:
    v19 = 1;
    v121 = 1;
    v21 = *(_QWORD *)(W32GetUserSessionState(x, y) + 44480);
    for ( j = *(struct tagMONITOR **)(v21 + 112); ; j = (struct tagMONITOR *)*((_QWORD *)j + 7) )
    {
      if ( !j )
      {
        if ( v6 )
        {
          W32GetUserSessionState(v21, v20);
          GreUnlockVisRgn();
        }
        return v19;
      }
      v21 = *(unsigned int *)(*((_QWORD *)j + 5) + 24LL);
      if ( (v21 & 1) != 0 )
      {
        break;
      }
LABEL_56:
      ;
    }
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    v25 = *((_QWORD *)j + 5);
    v26 = (CurrentThreadCompositedDpiContext >> 8) & 0x1FF;
    v27 = *(_OWORD *)(v25 + 28);
    v28 = *(unsigned __int16 *)(v25 + 62);
    v29 = *(unsigned __int16 *)(v25 + 60);
    v132 = v27;
    if ( v26 )
    {
      v30 = DWORD1(v132);
      v31 = v28;
      v32 = -(int)v132;
      v33 = ((int)v132 >> 31) & 0xFFFFFFFE;
      if ( (int)v132 >= 0 )
      {
        v32 = v132;
      }
      if ( v28
        && (v34 = (__int64)(((unsigned __int64)v28 >> 1) + v32 * (unsigned __int64)v26) / (int)v28,
            v35 = v34,
            v34 <= 0x7FFFFFFF) )
      {
        if ( v33 <= -1 )
        {
          v35 = -(int)v34;
        }
      }
      else
      {
        v35 = 0x80000000;
        if ( v33 > -1 )
        {
          v35 = 0x7FFFFFFF;
        }
      }
      v36 = (SDWORD1(v132) >> 31) & 0xFFFFFFFE;
      v37 = -DWORD1(v132);
      if ( SDWORD1(v132) > 0 )
      {
        v37 = DWORD1(v132);
      }
      if ( (_DWORD)v31
        && (v38 = (__int64)((v31 >> 1) + v37 * (unsigned __int64)v26) / (__int64)v31, v39 = v38, v38 <= 0x7FFFFFFF) )
      {
        if ( v36 <= -1 )
        {
          v39 = -(int)v38;
        }
      }
      else
      {
        v39 = 0x80000000;
        if ( v36 > -1 )
        {
          v39 = 0x7FFFFFFF;
        }
      }
      v40 = v29;
      v134 = v27;
      v41 = 0;
      v124 = (HDC)&v132;
      if ( (_DWORD)v40 )
      {
        v42 = (v40 >> 1) / (int)v40;
        if ( v42 > 0x7FFFFFFF )
        {
          LODWORD(v42) = 0x7FFFFFFF;
        }
      }
      else
      {
        LODWORD(v42) = 0x7FFFFFFF;
      }
      v43 = DWORD1(v134);
      *(_DWORD *)v124 = v35 + v42;
      v44 = v30 - v43;
      v45 = (((int)v43 - v30) >> 31) & 0xFFFFFFFE;
      if ( (int)v43 - v30 >= 0 )
      {
        v44 = v43 - v30;
      }
      if ( (_DWORD)v40 && (v46 = (__int64)((v40 >> 1) + v44 * (unsigned __int64)v26) / (int)v40, v46 <= 0x7FFFFFFF) )
      {
        if ( v45 <= -1 )
        {
          LODWORD(v46) = -(int)v46;
        }
      }
      else
      {
        LODWORD(v46) = 0x80000000;
        if ( v45 > -1 )
        {
          LODWORD(v46) = 0x7FFFFFFF;
        }
      }
      v47 = *((_QWORD *)&v134 + 1);
      *((_DWORD *)v124 + 1) = v39 + v46;
      v48 = v134 - v47;
      v49 = (((int)v47 - (int)v134) >> 31) & 0xFFFFFFFE;
      if ( (int)v47 - (int)v134 >= 0 )
      {
        v48 = v47 - v134;
      }
      if ( (_DWORD)v40 )
      {
        v50 = (__int64)((v40 >> 1) + v48 * (unsigned __int64)v26) / (int)v40;
        if ( v50 > 0x7FFFFFFF )
        {
          LODWORD(v50) = 0x80000000;
          if ( v49 > -1 )
          {
            LODWORD(v50) = 0x7FFFFFFF;
          }
        }
        else if ( v49 <= -1 )
        {
          LODWORD(v50) = -(int)v50;
        }
      }
      else
      {
        LODWORD(v50) = 0x80000000;
        if ( v49 > -1 )
        {
          LODWORD(v50) = 0x7FFFFFFF;
        }
      }
      v51 = v43 - HIDWORD(v47);
      v24 = ((HIDWORD(v47) - (int)v43) >> 31) & 0xFFFFFFFE;
      *((_DWORD *)v124 + 2) = v50 + *(_DWORD *)v124;
      if ( HIDWORD(v47) - (int)v43 >= 0 )
      {
        v51 = HIDWORD(v47) - v43;
      }
      if ( (_DWORD)v40 )
      {
        v52 = (__int64)((v40 >> 1) + v51 * (unsigned __int64)v26) / (__int64)v40;
        if ( v52 > 0x7FFFFFFF )
        {
          LODWORD(v52) = 0x80000000;
          if ( (int)v24 > -1 )
          {
            LODWORD(v52) = 0x7FFFFFFF;
          }
        }
        else if ( (int)v24 <= -1 )
        {
          LODWORD(v52) = -(int)v52;
        }
      }
      else
      {
        LODWORD(v52) = 0x80000000;
        if ( (int)v24 > -1 )
        {
          LODWORD(v52) = 0x7FFFFFFF;
        }
      }
      *((_DWORD *)v124 + 3) = v52 + *((_DWORD *)v124 + 1);
    }
    else
    {
      v41 = 0;
    }
    v20 = (unsigned int)v132;
    if ( v137.m128i_i32[0] > (int)v132 )
    {
      v20 = v137.m128i_u32[0];
    }
    v21 = DWORD2(v132);
    v138.left = v20;
    if ( v137.m128i_i32[2] < SDWORD2(v132) )
    {
      v21 = v137.m128i_u32[2];
    }
    v138.right = v21;
    if ( (int)v20 >= (int)v21 )
    {
      goto LABEL_55;
    }
    v53 = DWORD1(v132);
    if ( v137.m128i_i32[1] > SDWORD1(v132) )
    {
      LODWORD(v53) = v137.m128i_i32[1];
    }
    v54 = HIDWORD(*((_QWORD *)&v132 + 1));
    v138.top = v53;
    if ( v137.m128i_i32[3] < SHIDWORD(v132) )
    {
      v54 = v137.m128i_u32[3];
    }
    v138.bottom = v54;
    if ( (int)v53 >= (int)v54 )
    {
LABEL_55:
      v19 = v121;
      v138 = 0LL;
      goto LABEL_56;
    }
    if ( v6 )
    {
      v106 = AdjustDisplayMonitor(j, &v138);
      MonitorDC = (HDC)GetMonitorDC(v10, v106, v106 != j);
      v87 = (__int64)MonitorDC;
      if ( !MonitorDC )
      {
        goto LABEL_80;
      }
      v138.left -= v123.x;
      v138.right -= v123.x;
      v138.bottom -= v123.y;
      v138.top -= v123.y;
      GreIntersectClipRect(MonitorDC, v138.left, (unsigned int)v138.top, (unsigned int)v138.right, v138.bottom);
    }
    else
    {
      v87 = 0LL;
    }
    v88 = v127;
    v126 = j;
    BugCheckParameter3 = *(_QWORD *)(v127 + 456);
    *(_QWORD *)(v127 + 456) = &BugCheckParameter3;
    _InterlockedAdd((volatile signed __int32 *)j + 2, 1u);
    if ( v6 )
    {
      W32GetUserSessionState(v88, v20);
      GreUnlockVisRgn();
    }
    if ( a5 )
    {
      v89 = v128(j, v87, &v138, v129);
    }
    else
    {
      v91 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v88, v20, v54, v24) + 48);
      v101 = *(int (**)(void))(v91 + 2680);
      if ( !v101 || v101() < 0 )
      {
        goto LABEL_118;
      }
      v104 = *(_QWORD *)j;
      v90 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v91, v90, v102, v103) + 48);
      v105 = *(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(v90 + 2688);
      if ( !v105 )
      {
        v121 = 0;
LABEL_118:
        v92 = W32GetUserSessionState(v91, v90);
        v140 = 0;
        v139 = (PERESOURCE *)(v92 + 43536);
        v95 = W32GetUserSessionState(v94, v93);
        v142 = 0;
        v141 = v95 + 43560;
        v143 = 0LL;
        v144 = 0;
        v145 = 0;
        if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
        {
          v145 = 1;
          if ( !v144 )
          {
            v98 = &v140;
            do
            {
              v99 = (PERESOURCE *)*((_QWORD *)v98 - 1);
              if ( v99 )
              {
                if ( *v98 )
                {
                  tagDomLock::LockExclusive(v99);
                }
                else
                {
                  ExEnterCriticalRegionAndAcquireResourceShared(*v99);
                }
              }
              ++v41;
              v98 += 16;
            }
            while ( !v41 );
            v144 = 1;
          }
        }
        v100 = *(_BYTE *)(HMPheFromObject((int *)j, v96, v97) + 25) & 1;
        if ( v144 )
        {
          if ( v145 )
          {
            v72 = v139;
            if ( v139 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(*v139);
            }
          }
        }
        v73 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v72);
        if ( v73 )
        {
          v74 = *v73;
        }
        else
        {
          v74 = 0LL;
        }
        v75 = Win32HM_UnlockFromThread<0>(v74, &BugCheckParameter3);
        v21 = -1LL;
        v126 = 0LL;
        BugCheckParameter3 = -1LL;
        if ( !v75 || v100 )
        {
          v19 = 0;
          v121 = 0;
        }
        else
        {
          v19 = v121;
        }
        if ( v87 )
        {
          ReleaseCacheDC(v87, 0LL, v76);
          v21 = BugCheckParameter3;
        }
        if ( !v19 )
        {
          v77 = v21 == -1LL;
          goto LABEL_92;
        }
        if ( v6 )
        {
          W32GetUserSessionState(v21, v20);
          GreLockVisRgn();
          v10 = 0LL;
          v82 = *(_QWORD *)(W32GetUserSessionState(v81, v80) + 44480);
          for ( k = *(_QWORD *)(v82 + 24); ; k = *(_QWORD *)k )
          {
            v82 = *(_QWORD *)(W32GetUserSessionState(v82, v20) + 44480) + 24LL;
            if ( k == v82 )
            {
              break;
            }
            v84 = *(_DWORD *)(k + 48);
            if ( (v84 & 0x400800) == 0 && *(HDC *)(k + 16) == v6 && (v84 & 0x1000) != 0 && !*(_QWORD *)(k + 72) )
            {
              v10 = k;
              break;
            }
          }
          if ( !v10 )
          {
            W32GetUserSessionState(v82, v20);
            GreUnlockVisRgn();
            Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(&BugCheckParameter3);
            return 0LL;
          }
          if ( *(_QWORD *)(v10 + 80) != v130 )
          {
            W32GetUserSessionState(v82, v20);
            GreUnlockVisRgn();
            v77 = BugCheckParameter3 == -1LL;
LABEL_92:
            if ( !v77 )
            {
              v78 = PtiCurrent();
              Win32HM_UnlockFromThread<0>((ULONG_PTR)v78, &BugCheckParameter3);
            }
            return 0LL;
          }
          v21 = BugCheckParameter3;
          v19 = v121;
        }
        if ( v21 != -1LL )
        {
          v86 = PtiCurrent();
          Win32HM_UnlockFromThread<0>((ULONG_PTR)v86, &BugCheckParameter3);
        }
        goto LABEL_56;
      }
      v89 = v105(v104, v87, &v138, v129, (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v128);
    }
    v121 = v89;
    goto LABEL_118;
  }
LABEL_80:
  W32GetUserSessionState(v67, v66);
  GreUnlockVisRgn();
  return 0LL;
}
