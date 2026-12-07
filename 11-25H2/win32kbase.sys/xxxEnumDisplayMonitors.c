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
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  ULONG_PTR i; // rbx
  __int64 v70; // r8
  __int64 v71; // r9
  int v72; // eax
  __int64 v73; // rax
  PERESOURCE *v74; // rcx
  ULONG_PTR *v75; // rax
  ULONG_PTR v76; // rcx
  __int64 v77; // rax
  __int64 v78; // r8
  bool v79; // zf
  struct tagTHREADINFO *v80; // rax
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  ULONG_PTR k; // rbx
  int v87; // eax
  __int64 v88; // rax
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v90; // rax
  __int64 v91; // rdi
  __int64 v92; // rcx
  __int64 v93; // rax
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // r8
  char *v103; // rbx
  PERESOURCE *v104; // rcx
  char v105; // bl
  int (*v106)(void); // rax
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rbx
  __int64 (__fastcall *v110)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)); // rax
  __int64 v111; // rax
  struct tagMONITOR *v112; // rax
  HDC MonitorDC; // rax
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r9
  LONG v118; // ecx
  LONG v119; // edx
  LONG v120; // eax
  LONG v121; // eax
  LONG v122; // eax
  LONG v123; // eax
  LONG v124; // eax
  LONG v125; // eax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  int v129; // [rsp+30h] [rbp-D0h]
  int v130; // [rsp+30h] [rbp-D0h]
  struct _POINTL v131; // [rsp+40h] [rbp-C0h] BYREF
  HDC v132; // [rsp+48h] [rbp-B8h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-B0h] BYREF
  struct tagMONITOR *v134; // [rsp+58h] [rbp-A8h]
  __int64 v135; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v136)(struct tagMONITOR *, __int64, struct tagRECT *, __int64); // [rsp+68h] [rbp-98h]
  __int64 v137; // [rsp+70h] [rbp-90h]
  __int64 v138; // [rsp+78h] [rbp-88h]
  __m128i v139; // [rsp+80h] [rbp-80h] BYREF
  __int128 v140; // [rsp+90h] [rbp-70h] BYREF
  __m128i v141; // [rsp+A0h] [rbp-60h]
  __int128 v142; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v143; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v144; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v145; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v146; // [rsp+F0h] [rbp-10h] BYREF
  PERESOURCE *v147; // [rsp+100h] [rbp+0h]
  char v148; // [rsp+108h] [rbp+8h] BYREF
  __int64 v149; // [rsp+110h] [rbp+10h]
  char v150; // [rsp+118h] [rbp+18h]
  __int64 v151; // [rsp+120h] [rbp+20h]
  char v152; // [rsp+128h] [rbp+28h]
  char v153; // [rsp+130h] [rbp+30h]

  v137 = a4;
  v136 = a3;
  v145 = 0LL;
  v131 = 0LL;
  v146 = 0LL;
  v6 = a1;
  v132 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread )
  {
    v135 = *CurrentThreadWin32Thread;
  }
  else
  {
    v135 = 0LL;
  }
  BugCheckParameter3 = 0LL;
  v10 = 0LL;
  v138 = 0LL;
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
                            &v143,
                            *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL),
                            CurrentThreadCompositedDpi);
      }
      else
      {
        v55 = v16[14];
        v18 = 0LL;
        v139 = 0LL;
        if ( v55 )
        {
          v130 = _mm_cvtsi128_si32((__m128i)0LL);
          v56 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
          v57 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
          v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
          do
          {
            x = *(unsigned int *)(*(_QWORD *)(v55 + 40) + 24LL);
            if ( (x & 1) != 0 )
            {
              MonitorRectForDpi = GetMonitorRectForDpi(&v144, v55, CurrentThreadCompositedDpi);
              y = (unsigned int)v130;
              v60 = *(__m128i *)MonitorRectForDpi;
              v61 = *MonitorRectForDpi;
              v62 = _mm_srli_si128(v60, 8).m128i_u64[0];
              if ( v130 >= (int)v61 )
              {
                y = (unsigned int)v61;
              }
              v63 = HIDWORD(v61);
              v139.m128i_i32[0] = y;
              v130 = y;
              if ( v57 >= (int)v63 )
              {
                v57 = v63;
              }
              v139.m128i_i32[1] = v57;
              if ( v58 <= (int)v62 )
              {
                v58 = v62;
              }
              v139.m128i_i32[2] = v58;
              if ( v56 <= SHIDWORD(v62) )
              {
                v56 = HIDWORD(v62);
              }
              v139.m128i_i32[3] = v56;
              v18 = _mm_load_si128(&v139);
            }
            v55 = *(_QWORD *)(v55 + 56);
          }
          while ( v55 );
          v6 = v132;
          v10 = BugCheckParameter3;
        }
      }
    }
    else
    {
      v18 = *(__m128i *)(x + 24);
    }
    v141 = v18;
    v145 = v18;
    if ( a2 )
    {
      v118 = v145.m128i_i32[2];
      v119 = v145.m128i_i32[0];
      if ( v141.m128i_i32[0] <= *a2 )
      {
        v119 = *a2;
      }
      v120 = a2[2];
      v145.m128i_i32[0] = v119;
      if ( v145.m128i_i32[2] >= v120 )
      {
        v118 = v120;
      }
      v145.m128i_i32[2] = v118;
      if ( v119 >= v118 )
      {
        return 1LL;
      }
      v121 = a2[1];
      y = v145.m128i_u32[1];
      x = v145.m128i_u32[3];
      if ( v145.m128i_i32[1] <= v121 )
      {
        y = (unsigned int)v121;
      }
      v122 = a2[3];
      v145.m128i_i32[1] = y;
      if ( v145.m128i_i32[3] >= v122 )
      {
        x = (unsigned int)v122;
      }
      v145.m128i_i32[3] = x;
      if ( (int)y >= (int)x )
      {
        return 1LL;
      }
    }
    goto LABEL_7;
  }
  v64 = W32GetUserSessionState(v9, v8);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v64 + 44480) + 48LL));
  v68 = *(_QWORD *)(W32GetUserSessionState(v66, v65) + 44480);
  for ( i = *(_QWORD *)(v68 + 24); ; i = *(_QWORD *)i )
  {
    v68 = *(_QWORD *)(W32GetUserSessionState(v68, v67) + 44480) + 24LL;
    if ( i == v68 )
    {
      break;
    }
    v72 = *(_DWORD *)(i + 48);
    if ( (v72 & 0x400800) == 0 && *(HDC *)(i + 16) == v6 && (v72 & 0x1000) != 0 && !*(_QWORD *)(i + 72) )
    {
      v10 = i;
      break;
    }
  }
  if ( v10 )
  {
    v79 = (*(_DWORD *)(v10 + 48) & 0x4000) == 0;
    v114 = *(_QWORD *)(v10 + 80);
    v138 = v114;
    if ( !v79 )
    {
      StyleWindow = GetStyleWindow(v114, v67, v70, v71);
    }
    if ( (unsigned int)GreGetClipBox(v6, (__int64)&v145, 0LL, v71) == 1 )
    {
      goto LABEL_176;
    }
    if ( StyleWindow
      && (*(_WORD *)(*((_QWORD *)StyleWindow + 5) + 42LL) & 0x2FFF) == 0x29D
      && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
    {
      TransformRectBetweenCoordinateSpaces((struct tagRECT *)&v145, (struct tagRECT *)&v145, 0LL, (__int64)StyleWindow);
    }
    if ( a2 )
    {
      v115 = v145.m128i_u32[0];
      v116 = v145.m128i_u32[2];
      if ( v145.m128i_i32[0] <= *a2 )
      {
        v115 = (unsigned int)*a2;
      }
      v123 = a2[2];
      v145.m128i_i32[0] = v115;
      if ( v145.m128i_i32[2] >= v123 )
      {
        v116 = (unsigned int)v123;
      }
      v145.m128i_i32[2] = v116;
      if ( (int)v115 >= (int)v116 )
      {
        goto LABEL_175;
      }
      v124 = a2[1];
      v115 = v145.m128i_u32[1];
      v116 = v145.m128i_u32[3];
      if ( v145.m128i_i32[1] <= v124 )
      {
        v115 = (unsigned int)v124;
      }
      v125 = a2[3];
      v145.m128i_i32[1] = v115;
      if ( v145.m128i_i32[3] >= v125 )
      {
        v116 = (unsigned int)v125;
      }
      v145.m128i_i32[3] = v116;
      if ( (int)v115 >= (int)v116 )
      {
LABEL_175:
        v145 = 0LL;
LABEL_176:
        v126 = W32GetUserSessionState(v116, v115);
        GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v126 + 44480) + 48LL));
        return 1LL;
      }
    }
    if ( StyleWindow )
    {
      if ( (*(_WORD *)(*((_QWORD *)StyleWindow + 5) + 42LL) & 0x2FFF) != 0x29D )
      {
        GreGetDCPoint(v6, 32LL, &v131, v117);
        x = (unsigned int)(*(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL) + v131.x);
        v131.x += *(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL);
        v127 = *((_QWORD *)StyleWindow + 5);
        y = (unsigned int)(*(_DWORD *)(v127 + 92) + v131.y);
        v131.y += *(_DWORD *)(v127 + 92);
        goto LABEL_153;
      }
    }
    else
    {
      GreGetDCPoint(v6, 32LL, &v131, v117);
    }
    x = (unsigned int)v131.x;
    y = (unsigned int)v131.y;
LABEL_153:
    v145.m128i_i32[0] += x;
    v145.m128i_i32[2] += x;
    v145.m128i_i32[3] += y;
    v145.m128i_i32[1] += y;
LABEL_7:
    v19 = 1;
    v129 = 1;
    v21 = *(_QWORD *)(W32GetUserSessionState(x, y) + 44480);
    for ( j = *(struct tagMONITOR **)(v21 + 112); ; j = (struct tagMONITOR *)*((_QWORD *)j + 7) )
    {
      if ( !j )
      {
        if ( v6 )
        {
          v111 = W32GetUserSessionState(v21, v20);
          GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v111 + 44480) + 48LL));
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
    v140 = v27;
    if ( v26 )
    {
      v30 = DWORD1(v140);
      v31 = v28;
      v32 = -(int)v140;
      v33 = ((int)v140 >> 31) & 0xFFFFFFFE;
      if ( (int)v140 >= 0 )
      {
        v32 = v140;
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
      v36 = (SDWORD1(v140) >> 31) & 0xFFFFFFFE;
      v37 = -DWORD1(v140);
      if ( SDWORD1(v140) > 0 )
      {
        v37 = DWORD1(v140);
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
      v142 = v27;
      v41 = 0;
      v132 = (HDC)&v140;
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
      v43 = DWORD1(v142);
      *(_DWORD *)v132 = v35 + v42;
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
      v47 = *((_QWORD *)&v142 + 1);
      *((_DWORD *)v132 + 1) = v39 + v46;
      v48 = v142 - v47;
      v49 = (((int)v47 - (int)v142) >> 31) & 0xFFFFFFFE;
      if ( (int)v47 - (int)v142 >= 0 )
      {
        v48 = v47 - v142;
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
      *((_DWORD *)v132 + 2) = v50 + *(_DWORD *)v132;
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
      *((_DWORD *)v132 + 3) = v52 + *((_DWORD *)v132 + 1);
    }
    else
    {
      v41 = 0;
    }
    v20 = (unsigned int)v140;
    if ( v145.m128i_i32[0] > (int)v140 )
    {
      v20 = v145.m128i_u32[0];
    }
    v21 = DWORD2(v140);
    v146.left = v20;
    if ( v145.m128i_i32[2] < SDWORD2(v140) )
    {
      v21 = v145.m128i_u32[2];
    }
    v146.right = v21;
    if ( (int)v20 >= (int)v21 )
    {
      goto LABEL_55;
    }
    v53 = DWORD1(v140);
    if ( v145.m128i_i32[1] > SDWORD1(v140) )
    {
      LODWORD(v53) = v145.m128i_i32[1];
    }
    v54 = HIDWORD(*((_QWORD *)&v140 + 1));
    v146.top = v53;
    if ( v145.m128i_i32[3] < SHIDWORD(v140) )
    {
      v54 = v145.m128i_u32[3];
    }
    v146.bottom = v54;
    if ( (int)v53 >= (int)v54 )
    {
LABEL_55:
      v19 = v129;
      v146 = 0LL;
      goto LABEL_56;
    }
    if ( v6 )
    {
      v112 = AdjustDisplayMonitor(j, &v146);
      MonitorDC = (HDC)GetMonitorDC(v10, v112, v112 != j);
      v91 = (__int64)MonitorDC;
      if ( !MonitorDC )
      {
        goto LABEL_80;
      }
      v146.left -= v131.x;
      v146.right -= v131.x;
      v146.bottom -= v131.y;
      v146.top -= v131.y;
      GreIntersectClipRect(MonitorDC, v146.left, (unsigned int)v146.top, (unsigned int)v146.right, v146.bottom);
    }
    else
    {
      v91 = 0LL;
    }
    v92 = v135;
    v134 = j;
    BugCheckParameter3 = *(_QWORD *)(v135 + 456);
    *(_QWORD *)(v135 + 456) = &BugCheckParameter3;
    _InterlockedAdd((volatile signed __int32 *)j + 2, 1u);
    if ( v6 )
    {
      v93 = W32GetUserSessionState(v92, v20);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v93 + 44480) + 48LL));
    }
    if ( a5 )
    {
      v94 = v136(j, v91, &v146, v137);
    }
    else
    {
      v96 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v92, v20, v54, v24) + 48);
      v106 = *(int (**)(void))(v96 + 2680);
      if ( !v106 || v106() < 0 )
      {
        goto LABEL_118;
      }
      v109 = *(_QWORD *)j;
      v95 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v96, v95, v107, v108) + 48);
      v110 = *(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(v95 + 2688);
      if ( !v110 )
      {
        v129 = 0;
LABEL_118:
        v97 = W32GetUserSessionState(v96, v95);
        v148 = 0;
        v147 = (PERESOURCE *)(v97 + 43536);
        v100 = W32GetUserSessionState(v99, v98);
        v150 = 0;
        v149 = v100 + 43560;
        v151 = 0LL;
        v152 = 0;
        v153 = 0;
        if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
        {
          v153 = 1;
          if ( !v152 )
          {
            v103 = &v148;
            do
            {
              v104 = (PERESOURCE *)*((_QWORD *)v103 - 1);
              if ( v104 )
              {
                if ( *v103 )
                {
                  tagDomLock::LockExclusive(v104);
                }
                else
                {
                  ExEnterCriticalRegionAndAcquireResourceShared(*v104);
                }
              }
              ++v41;
              v103 += 16;
            }
            while ( !v41 );
            v152 = 1;
          }
        }
        v105 = *(_BYTE *)(HMPheFromObject((int *)j, v101, v102) + 25) & 1;
        if ( v152 )
        {
          if ( v153 )
          {
            v74 = v147;
            if ( v147 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(*v147);
            }
          }
        }
        v75 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v74);
        if ( v75 )
        {
          v76 = *v75;
        }
        else
        {
          v76 = 0LL;
        }
        v77 = Win32HM_UnlockFromThread<0>(v76, &BugCheckParameter3);
        v21 = -1LL;
        v134 = 0LL;
        BugCheckParameter3 = -1LL;
        if ( !v77 || v105 )
        {
          v19 = 0;
          v129 = 0;
        }
        else
        {
          v19 = v129;
        }
        if ( v91 )
        {
          ReleaseCacheDC(v91, 0LL, v78);
          v21 = BugCheckParameter3;
        }
        if ( !v19 )
        {
          v79 = v21 == -1LL;
          goto LABEL_92;
        }
        if ( v6 )
        {
          v82 = W32GetUserSessionState(v21, v20);
          GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v82 + 44480) + 48LL));
          v10 = 0LL;
          v85 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 44480);
          for ( k = *(_QWORD *)(v85 + 24); ; k = *(_QWORD *)k )
          {
            v85 = *(_QWORD *)(W32GetUserSessionState(v85, v20) + 44480) + 24LL;
            if ( k == v85 )
            {
              break;
            }
            v87 = *(_DWORD *)(k + 48);
            if ( (v87 & 0x400800) == 0 && *(HDC *)(k + 16) == v6 && (v87 & 0x1000) != 0 && !*(_QWORD *)(k + 72) )
            {
              v10 = k;
              break;
            }
          }
          if ( !v10 )
          {
            v128 = W32GetUserSessionState(v85, v20);
            GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v128 + 44480) + 48LL));
            Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(&BugCheckParameter3);
            return 0LL;
          }
          if ( *(_QWORD *)(v10 + 80) != v138 )
          {
            v88 = W32GetUserSessionState(v85, v20);
            GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v88 + 44480) + 48LL));
            v79 = BugCheckParameter3 == -1LL;
LABEL_92:
            if ( !v79 )
            {
              v80 = PtiCurrent();
              Win32HM_UnlockFromThread<0>((ULONG_PTR)v80, &BugCheckParameter3);
            }
            return 0LL;
          }
          v21 = BugCheckParameter3;
          v19 = v129;
        }
        if ( v21 != -1LL )
        {
          v90 = PtiCurrent();
          Win32HM_UnlockFromThread<0>((ULONG_PTR)v90, &BugCheckParameter3);
        }
        goto LABEL_56;
      }
      v94 = v110(v109, v91, &v146, v137, (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v136);
    }
    v129 = v94;
    goto LABEL_118;
  }
LABEL_80:
  v73 = W32GetUserSessionState(v68, v67);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v73 + 44480) + 48LL));
  return 0LL;
}
