/*
 * XREFs of ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callers:
 *     GreSetPointer
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?CursorTypeUsage@GreCursor@InputTraceLogging@@SAXW4_TRACING_CURSOR_USAGE_TYPE@@@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngSetPointerShape
 */

void __fastcall vSetPointer(HDEV a1, struct _CURSINFO *a2, char a3, unsigned int a4, unsigned int a5)
{
  __int64 v8; // r12
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  int v10; // r13d
  int v11; // r15d
  int v12; // eax
  void (__fastcall *v13)(__int64, __int64, __int64, _QWORD); // rax
  signed __int32 v14; // ett
  signed __int32 v15; // ett
  signed __int32 v16; // ett
  int v17; // r14d
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  __m128i v21; // xmm6
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  HDEV v26; // rax
  struct _SURFOBJ *v27; // r8
  int v28; // eax
  unsigned int v29; // eax
  LONG v30; // r8d
  LONG v31; // r9d
  LONG v32; // r10d
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // edx
  unsigned int v37; // r8d
  unsigned int v38; // eax
  int v39; // eax
  _DWORD *v40; // r15
  int v41; // r12d
  int v42; // eax
  int v43; // r13d
  __int64 v44; // r8
  bool v45; // zf
  int v46; // ebx
  int v47; // ecx
  __int64 v48; // rdx
  LONG v49; // r11d
  int v50; // r12d
  __int64 v51; // r9
  int v52; // eax
  unsigned __int8 v53; // al
  int v54; // ecx
  char v55; // al
  int v56; // ecx
  int v57; // ecx
  __int64 (__fastcall *v58)(SURFOBJ *, unsigned __int64, __int64, XLATEOBJ *, int, int, LONG, LONG, RECTL *, unsigned int); // r10
  int v59; // eax
  int v60; // edx
  int v61; // ecx
  unsigned int v62; // ecx
  BOOL v63; // eax
  int v64; // r15d
  __int64 v65; // r8
  int v66; // eax
  int v67; // r9d
  int v68; // eax
  void (__fastcall *v69)(SURFOBJ *, __int64, __int64, _QWORD); // rax
  int v70; // r12d
  SURFOBJ *v71; // r8
  XLATEOBJ *v72; // r9
  SURFOBJ *v73; // rdx
  SURFOBJ *v74; // rsi
  void (__fastcall *v75)(SURFOBJ *, __int64, __int64, _QWORD); // rax
  LONG xHot; // [rsp+28h] [rbp-E0h]
  LONG yHot; // [rsp+30h] [rbp-D8h]
  LONG x; // [rsp+38h] [rbp-D0h]
  LONG y; // [rsp+40h] [rbp-C8h]
  RECTL *prcl; // [rsp+48h] [rbp-C0h]
  int fl; // [rsp+50h] [rbp-B8h]
  LONG v82; // [rsp+6Ch] [rbp-9Ch]
  SURFOBJ *pso; // [rsp+70h] [rbp-98h]
  LONG v85; // [rsp+7Ch] [rbp-8Ch]
  int v86; // [rsp+80h] [rbp-88h]
  LONG v87[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v88; // [rsp+98h] [rbp-70h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-60h]
  XLATEOBJ *v90; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v91; // [rsp+B8h] [rbp-50h]
  int v92; // [rsp+BCh] [rbp-4Ch]
  int v93; // [rsp+C0h] [rbp-48h]
  __int64 v94; // [rsp+C8h] [rbp-40h]
  XLATEOBJ *pxlo; // [rsp+D0h] [rbp-38h]
  RECTL v96; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v97[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v98; // [rsp+108h] [rbp+0h]
  _BYTE v99[32]; // [rsp+110h] [rbp+8h] BYREF
  _DWORD *v100; // [rsp+130h] [rbp+28h]
  _OWORD v101[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v102; // [rsp+158h] [rbp+50h]
  int v103; // [rsp+160h] [rbp+58h] BYREF
  int v104; // [rsp+164h] [rbp+5Ch]
  int v105; // [rsp+168h] [rbp+60h]
  int v106; // [rsp+16Ch] [rbp+64h]
  RECTL v107; // [rsp+178h] [rbp+70h] BYREF

  v91 = a4;
  v8 = 0LL;
  v9 = Gre::Base::Globals((Gre::Base *)a1);
  v10 = a3 & 0x10;
  v11 = 0;
  v92 = a3 & 0x20;
  v12 = *((_DWORD *)a1 + 10);
  if ( (v12 & 0x400) != 0 )
  {
    return;
  }
  if ( a2 )
  {
    SURFREF::SURFREF((SURFREF *)v99, *((_QWORD *)a2 + 1), v9);
    if ( !v100 )
    {
      goto LABEL_117;
    }
    v17 = 1;
    if ( v100[24] != 1 || (v100[15] & 1) != 0 )
    {
      goto LABEL_117;
    }
    v18 = *((_QWORD *)v9 + 471);
    v94 = 0LL;
    v89 = 0LL;
    pxlo = 0LL;
    v90 = 0LL;
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v97);
    v98 = 0LL;
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v101);
    v20 = *((_QWORD *)a1 + 318);
    v21 = 0LL;
    v102 = 0LL;
    *(_QWORD *)v87 = 0LL;
    v88 = 0LL;
    pso = (SURFOBJ *)((v20 + 24) & -(__int64)(v20 != 0));
    if ( *((_QWORD *)a2 + 2) || *((_QWORD *)a2 + 6) )
    {
      v22 = *((_QWORD *)a2 + 6);
      LOBYTE(v19) = 5;
      if ( v22 )
      {
        v23 = HmgShareLockCheck(v22, v19);
        v11 = 1;
      }
      else
      {
        v23 = HmgShareLockCheck(*((_QWORD *)a2 + 2), v19);
      }
      v98 = v23;
      v24 = v23;
      if ( !v23 )
      {
LABEL_33:
        if ( *((_DWORD *)a2 + 11) )
        {
          if ( (*(_DWORD *)a2 & 0x400) != 0 )
          {
            if ( v10 )
            {
LABEL_45:
              v30 = *((_DWORD *)a2 + 10);
              if ( *((_DWORD *)a2 + 8) > v30 )
              {
                goto LABEL_116;
              }
              v31 = *((_DWORD *)a2 + 9);
              v32 = *((_DWORD *)a2 + 11);
              if ( v31 > v32 )
              {
                goto LABEL_116;
              }
              v96.left = *((_DWORD *)a2 + 8);
              v33 = *((_QWORD *)a2 + 3);
              v96.top = v31;
              v96.right = v30;
              v96.bottom = v32;
              if ( v33 && *((_DWORD *)a1 + 523) > 3u )
              {
                LOBYTE(v19) = 5;
                v34 = HmgShareLockCheck(v33, v19);
                v24 = v98;
                v102 = v34;
              }
              if ( v102 )
              {
                v35 = *((_DWORD *)a2 + 9);
                v36 = *((_DWORD *)a2 + 10);
                v37 = *((_DWORD *)a2 + 11);
                v89 = v102;
                v38 = *((_DWORD *)a2 + 8);
                v88.m128i_i64[0] = __PAIR64__(v35, v38);
                v88.m128i_i64[1] = __PAIR64__(v37, v36);
                if ( v10 )
                {
                  v88.m128i_i32[0] = v38 + 1;
                  v88.m128i_i32[1] = v35 + 1;
                  v88.m128i_i32[2] = v36 + 8;
                  v88.m128i_i32[3] = v37 + 6;
                }
                v39 = *(_DWORD *)(v102 + 56);
                v103 = 0;
                v104 = 0;
                v105 = v39;
                v106 = *(_DWORD *)(v102 + 60);
                ERECTL::operator*=(v88.m128i_i32, &v103);
                v40 = v100;
                v21 = _mm_load_si128(&v88);
              }
              else
              {
                v40 = v100;
                v41 = v100[14];
                if ( v24 )
                {
                  if ( v41 >= *(_DWORD *)(v24 + 56) )
                  {
                    v41 = *(_DWORD *)(v24 + 56);
                  }
                  if ( *(_DWORD *)(v24 + 56) > v100[14] )
                  {
                    v105 = 0;
                    v103 = 61855321;
                    v104 = 1;
                    RtlLogUnexpectedCodepath((__int64)&v103);
                    v40 = v100;
                  }
                }
                v42 = v40[15];
                v103 = 0;
                v104 = 0;
                v106 = v42 >> 1;
                v105 = v41;
                ERECTL::operator*=(&v96.left, &v103);
              }
              v43 = -v10;
              v107 = 0LL;
              v44 = v43 != 0 ? 3 : 0;
              v45 = ((_DWORD)a1[10] & 0x400) == 0;
              v93 = v43 != 0 ? 3 : 0;
              if ( !v45 )
              {
                goto LABEL_116;
              }
              v46 = 0;
              v47 = *((__int16 *)a2 + 3);
              v48 = v91;
              v49 = *((_DWORD *)a1 + 16);
              v50 = a3 & 0xC | 1;
              v51 = *((unsigned int *)a1 + 17);
              *((_DWORD *)a1 + 18) = *((__int16 *)a2 + 2);
              v52 = 0;
              *((_DWORD *)a1 + 19) = v47;
              v85 = v49;
              v82 = v51;
              v86 = 0;
              if ( (_DWORD)v48 && a5 )
              {
                v53 = -1;
                if ( a5 < 0xFF )
                {
                  v53 = a5;
                }
                v54 = v53;
                v55 = 16;
                v56 = 16 * v54;
                if ( (unsigned int)v48 < 0x10 )
                {
                  v55 = v48;
                }
                v57 = v55 & 0xF | v56;
                v52 = 1;
                v50 |= v57 << 8;
                v86 = 1;
              }
              if ( v92 )
              {
                v59 = 1;
                goto LABEL_99;
              }
              v58 = (__int64 (__fastcall *)(SURFOBJ *, unsigned __int64, __int64, XLATEOBJ *, int, int, LONG, LONG, RECTL *, unsigned int))*((_QWORD *)a1 + 364);
              if ( !v58 )
              {
                v59 = 2;
LABEL_99:
                v64 = 0;
                goto LABEL_100;
              }
              if ( v52 && ((_DWORD)a1[528] & 0x200) == 0 )
              {
                v59 = 3;
                goto LABEL_99;
              }
              if ( v89 )
              {
                if ( ((_DWORD)a1[528] & 0x20) == 0 )
                {
                  v64 = 0;
                  goto LABEL_97;
                }
                v60 = v44 + *((__int16 *)a2 + 3);
                v61 = v44 + *((__int16 *)a2 + 2);
                v107 = (RECTL)v21;
                v62 = v58(pso, 0LL, v89 + 24, 0LL, v61, v60, v49, v51, &v107, v50 | 0x10u);
                if ( v62 == 3 )
                {
                  v63 = 1;
                }
                else
                {
                  v46 = (v62 >> 1) & 1;
                  v63 = (v62 & 2) == 0;
                  if ( (v62 & 4) != 0 )
                  {
                    v64 = 1;
                    v17 = (v62 & 2) == 0;
                    goto LABEL_94;
                  }
                }
                v17 = v63;
                goto LABEL_93;
              }
              v65 = v94;
              v66 = *((__int16 *)a2 + 3);
              v67 = *((__int16 *)a2 + 2);
              v107 = v96;
              if ( v94 )
              {
                v65 = v94 + 24;
              }
              v68 = v58(
                      pso,
                      (unsigned __int64)(v40 + 6) & -(__int64)(v40 != 0LL),
                      v65,
                      pxlo,
                      v67,
                      v66,
                      v49,
                      v82,
                      &v107,
                      v50);
              if ( v68 == 3 )
              {
                v69 = (void (__fastcall *)(SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
                if ( v69 )
                {
                  v69(pso, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                }
                LOBYTE(v68) = 1;
              }
              else if ( (v68 & 2) != 0 )
              {
                v46 = 1;
                goto LABEL_88;
              }
              v46 = 0;
LABEL_88:
              if ( (v68 & 4) != 0 )
              {
                v64 = 1;
                v17 = v46 ^ 1;
                goto LABEL_94;
              }
              v17 = v46 ^ 1;
LABEL_93:
              v64 = 0;
LABEL_94:
              if ( !v17 )
              {
                v59 = 0;
LABEL_100:
                InputTraceLogging::GreCursor::CursorTypeUsage(v59, v48, v44, v51);
                if ( v17 )
                {
                  v70 = a3 & 0x40 | v50;
                  if ( v89 )
                  {
                    v71 = (SURFOBJ *)(v89 + 24);
                    fl = v70 | 0x10;
                    prcl = (RECTL *)&v88;
                    y = v82;
                    v72 = 0LL;
                    x = v85;
                    v73 = 0LL;
                    yHot = *((__int16 *)a2 + 3) + v93;
                    xHot = *((__int16 *)a2 + 2) + v93;
                  }
                  else
                  {
                    if ( v94 )
                    {
                      v71 = (SURFOBJ *)(v94 + 24);
                    }
                    else
                    {
                      v71 = 0LL;
                    }
                    fl = v70;
                    prcl = &v96;
                    v73 = (SURFOBJ *)((unsigned __int64)(v100 + 6) & -(__int64)(v100 != 0LL));
                    y = v82;
                    x = v85;
                    yHot = *((__int16 *)a2 + 3);
                    v72 = pxlo;
                    xHot = *((__int16 *)a2 + 2);
                  }
                  v74 = pso;
                  EngSetPointerShape(pso, v73, v71, v72, xHot, yHot, x, y, prcl, fl);
                }
                else
                {
                  if ( ((_DWORD)a1[10] & 4) != 0 )
                  {
                    EngSetPointerShape(
                      (SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL)),
                      0LL,
                      0LL,
                      0LL,
                      0,
                      0,
                      0,
                      0,
                      0LL,
                      0);
                  }
                  v74 = pso;
                }
                if ( !v46 && ((_DWORD)a1[10] & 2) != 0 )
                {
                  v75 = (void (__fastcall *)(SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
                  if ( v75 )
                  {
                    v75(v74, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                  }
                }
                SETFLAG(v17, (volatile unsigned int *)a1 + 10, 4);
                SETFLAG(v46, (volatile unsigned int *)a1 + 10, 2);
                SETFLAG(v86, (volatile unsigned int *)a1 + 10, 0x100000);
                SETFLAG(v64, (volatile unsigned int *)a1 + 10, 0x200000);
LABEL_116:
                SURFREF::~SURFREF((SURFREF *)v101);
                SURFREF::~SURFREF((SURFREF *)v97);
                EXLATEOBJ::vAltUnlock((Gre::Base **)&v90);
LABEL_117:
                SURFREF::~SURFREF((SURFREF *)v99);
                return;
              }
LABEL_97:
              v59 = 4;
              goto LABEL_100;
            }
          }
          else if ( !v10 )
          {
            goto LABEL_45;
          }
        }
        if ( v8 )
        {
          v27 = (struct _SURFOBJ *)(v8 + 24);
        }
        else
        {
          v27 = 0LL;
        }
        vProcessCursorShape(
          (Gre::Base *)(v100 + 6),
          v10,
          v11,
          (struct _SURFOBJ *)((unsigned __int64)(v100 + 6) & -(__int64)(v100 != 0LL)),
          v27,
          *(struct PALETTE **)v87,
          (struct _RECTL *)a2 + 2,
          (HBITMAP *)a2 + 3);
        v28 = *(_DWORD *)a2;
        v24 = v98;
        if ( v10 )
        {
          v29 = v28 | 0x400;
        }
        else
        {
          v29 = v28 & 0xFFFFFBFF;
        }
        *(_DWORD *)a2 = v29;
        goto LABEL_45;
      }
      if ( *(_DWORD *)(v23 + 60) != (int)v100[15] >> 1 || *(_DWORD *)(v23 + 56) < v100[14] )
      {
        goto LABEL_116;
      }
      v25 = *(_QWORD *)(v23 + 128);
      *(_QWORD *)v87 = v25;
      if ( !v25 )
      {
        v26 = (HDEV)*((_QWORD *)a1 + 3);
        if ( v26 != a1 )
        {
          v25 = *((_QWORD *)v26 + 224);
          *(_QWORD *)v87 = v25;
        }
      }
      if ( !(unsigned int)bIsCompatible((__int64)v87, v25, v24, (__int64)a1) )
      {
        goto LABEL_116;
      }
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v90,
                           0LL,
                           0,
                           *(__int64 *)v87,
                           *((_QWORD *)a1 + 224),
                           v18,
                           v18,
                           0,
                           0xFFFFFF,
                           0,
                           0) )
      {
        v24 = v98;
        v8 = v98;
        pxlo = v90;
        v94 = v98;
        goto LABEL_33;
      }
    }
    v24 = v98;
    goto LABEL_33;
  }
  if ( (v12 & 4) != 0 )
  {
    EngSetPointerShape(
      (SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL)),
      0LL,
      0LL,
      0LL,
      0,
      0,
      0,
      0,
      0LL,
      0);
  }
  if ( ((_DWORD)a1[10] & 2) != 0 )
  {
    v13 = (void (__fastcall *)(__int64, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
    if ( v13 )
    {
      v13((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL), 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
    }
  }
  _m_prefetchw(a1 + 10);
  do
  {
    v14 = *((_DWORD *)a1 + 10);
  }
  while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v14 & 0xFFFFFFFD, v14) );
  _m_prefetchw(a1 + 10);
  do
  {
    v15 = *((_DWORD *)a1 + 10);
  }
  while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v15 & 0xFFFFFFFB, v15) );
  _m_prefetchw(a1 + 10);
  do
  {
    v16 = *((_DWORD *)a1 + 10);
  }
  while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v16 & 0xFFEFFFFF, v16) );
}
