/*
 * XREFs of ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 * Callers:
 *     CalcVisRgn
 *     GreUpdateSpriteVisRgn
 *     UserVisrgnFromHwnd
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?GetWindowCoordinateSpaceDpi@@YAGPEBUtagWND@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?ResizeVisExcludeMemory@@YAHPEAU_CalcVisRgnData@@@Z
 *     __security_check_cookie
 *     DpiRectContainsRectWithSubpixel
 *     DpiRectIntersectsRectWithSubpixel
 *     GetMonitorRectForDpi
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     LogicalToPhysicalInPlaceRgnWorker
 *     memset_0
 *     PhysicalToLogicalInPlaceRect
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRgn
 *     PhysicalToLogicalInPlaceRgnWorker
 */

__int64 __fastcall CalcVisRgnWorker(struct tagWND *a1, HRGN *a2, int a3)
{
  struct tagWND *v3; // r12
  int v4; // ebx
  __int64 top; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // r14
  int v12; // r10d
  int v13; // r11d
  __int64 v14; // rcx
  __m128i v15; // xmm2
  struct _RECTL v16; // xmm1
  __m128i v17; // xmm0
  __int64 v18; // r15
  __int64 v19; // rdi
  struct tagWND *v20; // r13
  struct tagWND *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  int right; // r8d
  LONG v27; // eax
  LONG v28; // eax
  int bottom; // ecx
  int v30; // ebx
  __int32 left; // edx
  __int32 v32; // ecx
  __int32 v33; // edx
  __int32 v34; // ecx
  unsigned int v35; // r13d
  int v37; // ebx
  __int32 v38; // edx
  __int32 v39; // r8d
  int v40; // ecx
  struct tagWND *v41; // r15
  __int64 v42; // r8
  int v43; // r10d
  __int64 v44; // rcx
  struct tagWND *v45; // rsi
  __int64 v46; // rbx
  int v47; // esi
  __int64 v48; // rdi
  unsigned int v49; // eax
  __int64 v50; // rbx
  int v51; // r14d
  __int64 v52; // rdi
  unsigned int v53; // eax
  __int64 v54; // rcx
  int v55; // r10d
  __int64 v56; // rax
  char v57; // cl
  int v58; // eax
  __int64 *v59; // r15
  __int64 v60; // r8
  struct tagWND *v61; // r8
  int v62; // r12d
  const struct tagWND *v63; // rbx
  struct tagWND *v64; // rsi
  __int64 v65; // rcx
  int v66; // ecx
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // rdx
  unsigned int v70; // eax
  int v71; // r14d
  struct tagWND *v72; // rdi
  int v73; // r15d
  struct tagWND *v74; // rdi
  int v75; // ebx
  int v76; // esi
  struct _RECTL *v77; // r14
  const struct tagWND **v78; // rdi
  int v79; // r13d
  struct tagWND *v80; // r10
  const struct tagWND **v81; // r15
  struct _RECTL *v82; // r12
  HRGN *v83; // r12
  __int64 EmptyRgn; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // r12
  BOOL v90; // eax
  BOOL v91; // eax
  __int64 v92; // rbx
  const struct tagWND **v93; // rdi
  const struct tagWND *v94; // r9
  __int64 v95; // rdi
  __int64 v96; // r15
  __int16 WindowCoordinateSpaceDpi; // bx
  __int64 v98; // rax
  __int64 v99; // rbx
  __int16 v100; // bx
  __int64 v101; // rbx
  int v102; // [rsp+30h] [rbp-D0h]
  int v103; // [rsp+34h] [rbp-CCh]
  struct tagWND *v104; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v105; // [rsp+40h] [rbp-C0h] BYREF
  int v106; // [rsp+50h] [rbp-B0h]
  const struct tagWND *v107; // [rsp+58h] [rbp-A8h]
  HRGN *v108; // [rsp+60h] [rbp-A0h]
  __int64 v109; // [rsp+68h] [rbp-98h] BYREF
  __int128 v110; // [rsp+70h] [rbp-90h] BYREF
  __int128 v111; // [rsp+80h] [rbp-80h]
  __int64 v112; // [rsp+90h] [rbp-70h]
  __m128i v113; // [rsp+98h] [rbp-68h] BYREF
  OBJECT *v114; // [rsp+A8h] [rbp-58h] BYREF
  char v115[40]; // [rsp+B0h] [rbp-50h] BYREF
  int v116; // [rsp+D8h] [rbp-28h]
  struct _RECTL v117; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v118; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v119[240]; // [rsp+100h] [rbp+0h] BYREF
  struct _RECTL v120; // [rsp+1F0h] [rbp+F0h] BYREF

  v106 = a3;
  v3 = a1;
  v108 = a2;
  v104 = a1;
  v4 = 0;
  v103 = 0;
  v117 = 0LL;
  memset_0(v119, 0, sizeof(v119));
  v6 = *((_QWORD *)v3 + 13);
  v7 = 1LL;
  v8 = 0LL;
  v112 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  if ( !v6
    || (v9 = *((_QWORD *)v3 + 3)) != 0 && (v10 = *(_QWORD *)(v9 + 8)) != 0 && v6 == *(_QWORD *)(v10 + 24)
    || (v11 = (char *)v3 + 40,
        top = *(_DWORD *)(*(_QWORD *)(v6 + 40) + 288LL) >> 8,
        LOWORD(top) = (*(_DWORD *)(*((_QWORD *)v3 + 5) + 288LL) >> 8) ^ top,
        (top & 0x1FF) == 0) )
  {
    v12 = 0;
    v11 = (char *)v3 + 40;
    v102 = 0;
    goto LABEL_7;
  }
  WindowCoordinateSpaceDpi = GetWindowCoordinateSpaceDpi(v3);
  if ( WindowCoordinateSpaceDpi == (unsigned __int16)GetWindowCoordinateSpaceDpi(*((const struct tagWND **)v3 + 13)) )
  {
    v98 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)v11 + 256LL));
    v12 = 0;
    v99 = v98;
    v102 = 0;
    if ( !v98 )
    {
LABEL_259:
      v7 = 1LL;
      v4 = 0;
      goto LABEL_7;
    }
    GetMonitorRectForDpi(&v105, v98, (*(_DWORD *)(*(_QWORD *)v11 + 288LL) >> 8) & 0x1FF);
    if ( *(_QWORD *)(*(_QWORD *)(v99 + 40) + 28LL) == v105.m128i_i64[0] )
    {
      v12 = 0;
      v102 = 0;
      goto LABEL_259;
    }
  }
  v7 = 1LL;
  v4 = 0;
  v12 = 1;
  v102 = 1;
LABEL_7:
  v13 = v106;
  v14 = *(_QWORD *)v11;
  if ( (v106 & 1) != 0 )
  {
    v16 = *(struct _RECTL *)(v14 + 88);
    v117 = v16;
    v15 = (__m128i)v16;
    v117.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 12));
    v17 = (__m128i)v16;
LABEL_9:
    v117.top = _mm_cvtsi128_si32(_mm_srli_si128(v17, 4));
    v117.right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 8));
    v117.left = _mm_cvtsi128_si32(v15);
    goto LABEL_10;
  }
  v117 = *(struct _RECTL *)(v14 + 104);
  v25 = *(_DWORD *)(v14 + 88);
  right = v117.right;
  top = (unsigned int)_mm_cvtsi128_si32((__m128i)v117);
  if ( (int)top <= v25 )
  {
    top = (unsigned int)v25;
  }
  v117.left = top;
  if ( v117.right >= *(_DWORD *)(v14 + 96) )
  {
    right = *(_DWORD *)(v14 + 96);
  }
  v117.right = right;
  if ( (int)top >= right )
  {
    goto LABEL_35;
  }
  v27 = *(_DWORD *)(v14 + 92);
  top = (unsigned int)v117.top;
  if ( v117.top <= v27 )
  {
    top = (unsigned int)v27;
  }
  v117.top = top;
  v28 = *(_DWORD *)(v14 + 100);
  bottom = v117.bottom;
  if ( v117.bottom >= v28 )
  {
    bottom = v28;
  }
  v117.bottom = bottom;
  if ( (int)top >= bottom )
  {
LABEL_35:
    v15 = 0LL;
    v16 = 0LL;
    v117 = 0LL;
    v117.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v17 = 0LL;
    goto LABEL_9;
  }
LABEL_10:
  v18 = (__int64)v3;
  v19 = *((_QWORD *)v3 + 13);
  v20 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v3 + 3) + 8LL) + 24LL);
  v21 = (struct tagWND *)*((_QWORD *)v20 + 13);
  v107 = v21;
  if ( !v19 )
  {
    goto LABEL_54;
  }
  if ( (struct tagWND *)v19 == v21 )
  {
    if ( (*(_WORD *)(*(_QWORD *)v11 + 42LL) & 0x2FFF) != 0x29D )
    {
      goto LABEL_54;
    }
    goto LABEL_73;
  }
  while ( 1 )
  {
    if ( *(struct tagWND **)(v19 + 104) == v21 && (*(_WORD *)(*(_QWORD *)(v19 + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      goto LABEL_54;
    }
    if ( (v13 & 0x1004000) != 0 && (*(_WORD *)(*(_QWORD *)(v19 + 40) + 42LL) & 0x2FFF) == 0x29D )
    {
      break;
    }
    if ( (v13 & 0x4000) != 0 )
    {
      v66 = *(_DWORD *)(*(_QWORD *)(v18 + 40) + 24LL);
      if ( ((v66 & 0x80000) != 0 || (v66 & 0x20000000) != 0) && ((v66 & 0x2000000) == 0 || (struct tagWND *)v19 == v20) )
      {
        break;
      }
    }
    if ( (v13 & 0x8000000) != 0 && (*(_WORD *)(*(_QWORD *)(v19 + 40) + 42LL) & 0x2FFF) == 0x29D )
    {
      v67 = IsWindowDesktopComposed(v19);
      v7 = 1LL;
      if ( v67 )
      {
        LOWORD(v13) = v106;
        break;
      }
      v12 = v102;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v19 + 40) + 168LL) )
    {
      v4 = 1;
    }
    v103 = v4;
    if ( !v12 )
    {
      v22 = *(_QWORD *)(v19 + 104);
      if ( !v22 )
      {
        goto LABEL_24;
      }
      v23 = *(_QWORD *)(v19 + 24);
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 8);
        if ( v24 )
        {
          if ( v22 == *(_QWORD *)(v24 + 24) )
          {
            goto LABEL_24;
          }
        }
      }
      if ( (((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v19 + 40) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v22 + 40) + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        goto LABEL_24;
      }
      v100 = GetWindowCoordinateSpaceDpi((const struct tagWND *)v19);
      if ( v100 != (unsigned __int16)GetWindowCoordinateSpaceDpi(*(const struct tagWND **)(v19 + 104)) )
      {
        goto LABEL_229;
      }
      v101 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v19 + 40) + 256LL));
      if ( v101 )
      {
        GetMonitorRectForDpi(&v113, v101, (*(_DWORD *)(*(_QWORD *)(v19 + 40) + 288LL) >> 8) & 0x1FF);
        if ( *(_QWORD *)(*(_QWORD *)(v101 + 40) + 28LL) != v113.m128i_i64[0] )
        {
LABEL_229:
          v30 = 0;
          v102 = 1;
          v105 = *(__m128i *)(*(_QWORD *)(v19 + 40) + 104LL);
LABEL_230:
          if ( DpiRectContainsRectWithSubpixel(
                 &v105,
                 (const float *)(v19 + 224),
                 (const struct tagWND *)v19,
                 (__m128i *)&v117,
                 (float *)v3 + 56,
                 v3) )
          {
            v30 = 1;
          }
          else
          {
            LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)v19, v105.m128i_i32, 0LL);
            PhysicalToLogicalInPlaceRectWithSubpixel(v3, v105.m128i_i32, 0LL);
          }
          if ( v30 )
          {
            goto LABEL_60;
          }
          goto LABEL_43;
        }
LABEL_24:
        v105 = *(__m128i *)(*(_QWORD *)(v19 + 40) + 104LL);
        goto LABEL_42;
      }
      v12 = v102;
    }
    v30 = 0;
    v105 = *(__m128i *)(*(_QWORD *)(v19 + 40) + 104LL);
    if ( v12 )
    {
      goto LABEL_230;
    }
LABEL_42:
    PhysicalToLogicalInPlaceRect(v18, (unsigned int *)&v105);
LABEL_43:
    left = v117.left;
    v32 = v117.right;
    if ( v117.left <= v105.m128i_i32[0] )
    {
      left = v105.m128i_i32[0];
    }
    v117.left = left;
    if ( v117.right >= v105.m128i_i32[2] )
    {
      v32 = v105.m128i_i32[2];
    }
    v117.right = v32;
    if ( left >= v32 )
    {
      goto LABEL_53;
    }
    v33 = v117.top;
    v34 = v117.bottom;
    if ( v117.top <= v105.m128i_i32[1] )
    {
      v33 = v105.m128i_i32[1];
    }
    v117.top = v33;
    if ( v117.bottom >= v105.m128i_i32[3] )
    {
      v34 = v105.m128i_i32[3];
    }
    v117.bottom = v34;
    if ( v33 >= v34 )
    {
LABEL_53:
      v117 = 0LL;
      goto LABEL_54;
    }
LABEL_60:
    v37 = 0;
    v105 = *(__m128i *)(*(_QWORD *)(v19 + 40) + 88LL);
    if ( !v102 )
    {
      PhysicalToLogicalInPlaceRect(v18, (unsigned int *)&v105);
LABEL_62:
      v38 = v117.left;
      v39 = v117.right;
      if ( v117.left <= v105.m128i_i32[0] )
      {
        v38 = v105.m128i_i32[0];
      }
      v117.left = v38;
      if ( v117.right >= v105.m128i_i32[2] )
      {
        v39 = v105.m128i_i32[2];
      }
      v117.right = v39;
      if ( v38 >= v39 )
      {
        goto LABEL_53;
      }
      top = (unsigned int)v117.top;
      v40 = v117.bottom;
      if ( v117.top <= v105.m128i_i32[1] )
      {
        top = v105.m128i_u32[1];
      }
      v117.top = top;
      if ( v117.bottom >= v105.m128i_i32[3] )
      {
        v40 = v105.m128i_i32[3];
      }
      v117.bottom = v40;
      if ( (int)top >= v40 )
      {
        goto LABEL_53;
      }
      goto LABEL_72;
    }
    if ( DpiRectContainsRectWithSubpixel(
           &v105,
           (const float *)(v19 + 224),
           (const struct tagWND *)v19,
           (__m128i *)&v117,
           (float *)v3 + 56,
           v3) )
    {
      v37 = 1;
    }
    else
    {
      LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)v19, v105.m128i_i32, 0LL);
      PhysicalToLogicalInPlaceRectWithSubpixel(v3, v105.m128i_i32, 0LL);
    }
    if ( !v37 )
    {
      goto LABEL_62;
    }
LABEL_72:
    v12 = v102;
    v18 = v19;
    v19 = *(_QWORD *)(v19 + 104);
    v7 = 1LL;
    v13 = v106;
    v4 = v103;
LABEL_73:
    v21 = v107;
    if ( (const struct tagWND *)v19 == v107 )
    {
      goto LABEL_74;
    }
  }
  v21 = v107;
LABEL_74:
  v41 = (struct tagWND *)*((_QWORD *)v3 + 13);
  *((_QWORD *)&v111 + 1) = v119;
  v42 = 0LL;
  *(_QWORD *)((char *)&v110 + 4) = 0x1E00000000LL;
  *(_QWORD *)&v111 = v119;
  v43 = 30;
  v44 = v13 & 0x10;
  v45 = v3;
LABEL_75:
  if ( v41 != v21 )
  {
    if ( (v13 & 0x4000) == 0
      || (top = *((_QWORD *)v45 + 5), (*(_BYTE *)(top + 27) & 0x20) == 0)
      || (*(_DWORD *)(top + 24) & 0x2000000) != 0 && v41 != v20 )
    {
      if ( !(_DWORD)v44 )
      {
        goto LABEL_131;
      }
      v50 = *((_QWORD *)v41 + 14);
      if ( (struct tagWND *)v50 == v45 )
      {
        goto LABEL_131;
      }
      v51 = 0;
      while ( 1 )
      {
        if ( !v50 || (struct tagWND *)v50 == v45 )
        {
          v55 = v102;
          LOWORD(v13) = v106;
          if ( v51 )
          {
            v55 = 1;
          }
          v102 = v55;
          v43 = DWORD2(v110);
LABEL_131:
          v56 = *((_QWORD *)v41 + 5);
          v45 = v41;
          v41 = (struct tagWND *)*((_QWORD *)v41 + 13);
          v57 = *(_BYTE *)(v56 + 31);
          v21 = v107;
          v44 = v57 & 4;
          goto LABEL_75;
        }
        v52 = *(_QWORD *)(v50 + 40);
        if ( !v51 )
        {
          top = *((_QWORD *)v3 + 5);
          v53 = *(_DWORD *)(top + 288);
          if ( *(_QWORD *)(top + 256) == *(_QWORD *)(v52 + 256) )
          {
            if ( (((unsigned __int16)(v53 >> 8) ^ (unsigned __int16)(*(_DWORD *)(v52 + 288) >> 8)) & 0x1FF) != 0 )
            {
              goto LABEL_113;
            }
          }
          else if ( (v53 & 0xF) != 2 || (*(_DWORD *)(v52 + 288) & 0xF) != 2 )
          {
LABEL_113:
            v51 = 1;
          }
        }
        if ( (*(_BYTE *)(v52 + 31) & 0x10) != 0 && (*(_BYTE *)(v52 + 26) & 8) == 0 && (*(_BYTE *)(v52 + 24) & 0x20) == 0 )
        {
          if ( v51 )
          {
            v91 = DpiRectIntersectsRectWithSubpixel(
                    (__m128i *)(v52 + 88),
                    (const float *)(v50 + 224),
                    (const struct tagWND *)v50,
                    (__m128i *)&v117,
                    (float *)v3 + 56,
                    v3);
            v42 = DWORD1(v110);
            if ( !v91 )
            {
              goto LABEL_110;
            }
            v43 = DWORD2(v110);
          }
          else if ( v117.left >= *(_DWORD *)(v52 + 96)
                 || *(_DWORD *)(v52 + 88) >= v117.right
                 || v117.top >= *(_DWORD *)(v52 + 100)
                 || *(_DWORD *)(v52 + 92) >= v117.bottom )
          {
            goto LABEL_110;
          }
          if ( *(_DWORD *)(v52 + 88) < *(_DWORD *)(v52 + 96) && *(_DWORD *)(v52 + 92) < *(_DWORD *)(v52 + 100) )
          {
            if ( (_DWORD)v42 == v43 )
            {
              if ( !(unsigned int)ResizeVisExcludeMemory((struct _CalcVisRgnData *)&v110) )
              {
                goto LABEL_159;
              }
              LODWORD(v42) = DWORD1(v110);
            }
            v54 = (int)v42;
            v42 = (unsigned int)(v42 + 1);
            DWORD1(v110) = v42;
            *(_QWORD *)(v111 + 8 * v54) = v50;
          }
        }
LABEL_110:
        v50 = *(_QWORD *)(v50 + 88);
        v7 = 1LL;
        v43 = DWORD2(v110);
      }
    }
  }
  if ( (v13 & 8) == 0 )
  {
    goto LABEL_135;
  }
  v46 = *((_QWORD *)v3 + 14);
  if ( !v46 )
  {
    goto LABEL_135;
  }
  v47 = 0;
  while ( 2 )
  {
    if ( v46 )
    {
      v48 = *(_QWORD *)(v46 + 40);
      if ( v47 )
      {
        goto LABEL_81;
      }
      top = *((_QWORD *)v3 + 5);
      v49 = *(_DWORD *)(top + 288);
      if ( *(_QWORD *)(top + 256) == *(_QWORD *)(v48 + 256) )
      {
        v44 = *(_DWORD *)(v48 + 288) >> 8;
        LOWORD(v44) = (v49 >> 8) ^ v44;
        if ( (v44 & 0x1FF) == 0 )
        {
          goto LABEL_81;
        }
LABEL_85:
        v47 = 1;
        goto LABEL_81;
      }
      if ( (v49 & 0xF) != 2 || (*(_DWORD *)(v48 + 288) & 0xF) != 2 )
      {
        goto LABEL_85;
      }
LABEL_81:
      if ( (*(_BYTE *)(v48 + 31) & 0x10) != 0 && (*(_BYTE *)(v48 + 26) & 8) == 0 && (*(_BYTE *)(v48 + 24) & 0x20) == 0 )
      {
        if ( v47 )
        {
          v90 = DpiRectIntersectsRectWithSubpixel(
                  (__m128i *)(v48 + 88),
                  (const float *)(v46 + 224),
                  (const struct tagWND *)v46,
                  (__m128i *)&v117,
                  (float *)v3 + 56,
                  v3);
          v42 = DWORD1(v110);
          if ( v90 )
          {
            v43 = DWORD2(v110);
LABEL_93:
            if ( *(_DWORD *)(v48 + 88) < *(_DWORD *)(v48 + 96) && *(_DWORD *)(v48 + 92) < *(_DWORD *)(v48 + 100) )
            {
              if ( (_DWORD)v42 == v43 )
              {
                if ( !(unsigned int)ResizeVisExcludeMemory((struct _CalcVisRgnData *)&v110) )
                {
                  goto LABEL_159;
                }
                LODWORD(v42) = DWORD1(v110);
              }
              v44 = (int)v42;
              v42 = (unsigned int)(v42 + 1);
              DWORD1(v110) = v42;
              *(_QWORD *)(v111 + 8 * v44) = v46;
            }
          }
        }
        else if ( v117.left < *(_DWORD *)(v48 + 96)
               && *(_DWORD *)(v48 + 88) < v117.right
               && v117.top < *(_DWORD *)(v48 + 100)
               && *(_DWORD *)(v48 + 92) < v117.bottom )
        {
          goto LABEL_93;
        }
      }
      v46 = *(_QWORD *)(v46 + 88);
      v7 = 1LL;
      v43 = DWORD2(v110);
      continue;
    }
    break;
  }
  v58 = v102;
  if ( v47 )
  {
    v58 = 1;
  }
  v102 = v58;
LABEL_135:
  if ( (int)v42 <= 0 )
  {
    if ( *(char *)(*((_QWORD *)v3 + 5) + 19LL) < 0 )
    {
      v117 = 0LL;
    }
    v59 = (__int64 *)v108;
    if ( (unsigned int)SetOrCreateRectRgnIndirectPublic((__int64)v108, (__int64)&v117) )
    {
      v8 = v112;
      v113.m128i_i64[0] = v112;
      goto LABEL_140;
    }
LABEL_159:
    v8 = v112;
LABEL_54:
    v118 = 0LL;
    SetOrCreateRectRgnIndirectPublic((__int64)v108, (__int64)&v118);
    v35 = 0;
    goto LABEL_55;
  }
  v75 = 0;
  v76 = 0;
  LODWORD(v109) = 0;
  if ( (int)v42 > 30 )
  {
    v105.m128i_i64[0] = Win32AllocPoolWithQuotaZInit(16LL * (int)v42, 1769370453LL);
    v77 = (struct _RECTL *)v105.m128i_i64[0];
    if ( !v105.m128i_i64[0] )
    {
      goto LABEL_159;
    }
    v42 = DWORD1(v110);
  }
  else
  {
    v77 = &v120;
    v105.m128i_i64[0] = (__int64)&v120;
  }
  if ( (int)v42 > 0 )
  {
    v78 = (const struct tagWND **)v111;
    v79 = -1;
    v80 = v104;
    v81 = (const struct tagWND **)v111;
    v82 = v77;
    v113.m128i_i64[0] = v42;
    do
    {
      v44 = *((_QWORD *)*v78 + 5);
      if ( *(_QWORD *)(v44 + 168) )
      {
        ++v75;
        *v81 = *v78;
        LODWORD(v109) = v75;
        ++v81;
        goto LABEL_190;
      }
      ++v76;
      ++v79;
      *v82++ = *(struct _RECTL *)(v44 + 88);
      if ( v102 )
      {
        v7 = (__int64)*v78;
        v44 = *((_QWORD *)v80 + 5);
        top = *((_QWORD *)*v78 + 5);
        if ( *(_QWORD *)(v44 + 256) != *(_QWORD *)(top + 256) )
        {
          if ( (*(_DWORD *)(v44 + 288) & 0xF) == 2 && (*(_DWORD *)(top + 288) & 0xF) == 2 )
          {
            goto LABEL_190;
          }
LABEL_210:
          LogicalToPhysicalInPlaceRectWithSubpixel(*v78, &v77[v79].left, 0LL);
          PhysicalToLogicalInPlaceRectWithSubpixel(v104, &v77[v79].left, 0LL);
          v42 = v113.m128i_i64[0];
          v80 = v104;
          v75 = v109;
          goto LABEL_190;
        }
        v44 = *(_DWORD *)(v44 + 288) >> 8;
        LOWORD(v44) = (*(_DWORD *)(top + 288) >> 8) ^ v44;
        if ( (v44 & 0x1FF) != 0 )
        {
          goto LABEL_210;
        }
      }
LABEL_190:
      ++v78;
      v113.m128i_i64[0] = --v42;
    }
    while ( v42 );
  }
  v83 = v108;
  EmptyRgn = (__int64)*v108;
  if ( !*v108 )
  {
    EmptyRgn = CreateEmptyRgn(v44, top, v42, v7);
    *v83 = (HRGN)EmptyRgn;
  }
  if ( v76 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v114, EmptyRgn, 0LL, 0LL);
    if ( v114 )
    {
      if ( (unsigned int)RGNOBJAPI::bSubtract((RGNOBJAPI *)&v114, &v117, v77, v76) )
      {
        RGNOBJ::iComplexity((RGNOBJ *)&v114);
      }
      else if ( v114 )
      {
        RGNOBJ::vSet((__int64)&v114);
      }
    }
    if ( !v116 )
    {
      RGNOBJ::UpdateUserRgn((__int64)&v114);
    }
    if ( v114 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v114);
    }
    PopThreadGuardedObject((__int64)v115);
  }
  else
  {
    SetRectRgnIndirect(EmptyRgn, (__int64)&v117);
  }
  v8 = v112;
  v113.m128i_i64[0] = v112;
  if ( !v112 )
  {
    v8 = CreateEmptyRgn(v86, v85, v87, v88);
    v113.m128i_i64[0] = v8;
  }
  v59 = (__int64 *)v108;
  v89 = v75;
  if ( v75 > 0 )
  {
    v92 = 0LL;
    do
    {
      v93 = (const struct tagWND **)(v111 + 8 * v92);
      SetRectRgnIndirect(v8, *((_QWORD *)*v93 + 5) + 88LL);
      GreCombineRgn(v8, v8, *(_QWORD *)(*((_QWORD *)*v93 + 5) + 168LL), 1LL);
      if ( v102 && IsDpiBoundaryBetweenWindows(v104, *v93) )
      {
        v109 = v8;
        v95 = 0LL;
        if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v94, &v109, 1) )
        {
          v95 = v109;
        }
        v96 = 0LL;
        if ( (unsigned int)PhysicalToLogicalInPlaceRgnWorker(v104, &v109, 1) )
        {
          v96 = v109;
        }
        if ( v109 != v8 )
        {
          GreCombineRgn(v8, v109, 0LL, 5LL);
        }
        if ( v95 )
        {
          GreDeleteObject(v95);
        }
        if ( v96 )
        {
          GreDeleteObject(v96);
        }
        v59 = (__int64 *)v108;
      }
      if ( (unsigned int)GreCombineRgn(*v59, *v59, v8, 4LL) == 1 )
      {
        break;
      }
      ++v92;
    }
    while ( v92 < v89 );
    v77 = (struct _RECTL *)v105.m128i_i64[0];
  }
  if ( v77 != &v120 )
  {
    Win32FreePool(v77);
  }
  v3 = v104;
LABEL_140:
  v35 = 1;
  v60 = *(_QWORD *)(*((_QWORD *)v3 + 5) + 168LL);
  if ( v60 )
  {
    GreCombineRgn(*v59, *v59, v60, 1LL);
  }
  if ( v103 )
  {
    v61 = v3;
    v62 = 0;
    v63 = (const struct tagWND *)*((_QWORD *)v104 + 13);
    if ( v63 != v107 )
    {
      v64 = v104;
      while ( 2 )
      {
        v65 = *((_QWORD *)v63 + 5);
        v104 = *(struct tagWND **)(v65 + 168);
        if ( !v104 )
        {
          goto LABEL_146;
        }
        v68 = *((_QWORD *)v61 + 5);
        if ( (*(_BYTE *)(v68 + 26) & 8) != 0 && (*(_DWORD *)(v68 + 232) & 2) == 0 )
        {
          v62 = 1;
          goto LABEL_217;
        }
        if ( (v106 & 0x1000000) != 0 )
        {
          v62 = 1;
          goto LABEL_217;
        }
        if ( v62 )
        {
LABEL_217:
          if ( (*(_WORD *)(v65 + 42) & 0x2FFF) == 0x29D )
          {
LABEL_147:
            v8 = v113.m128i_i64[0];
            goto LABEL_55;
          }
        }
        v69 = *((_QWORD *)v64 + 5);
        v70 = *(_DWORD *)(v69 + 288);
        if ( *(_QWORD *)(v69 + 256) == *(_QWORD *)(v65 + 256) )
        {
          if ( (((unsigned __int16)(v70 >> 8) ^ (unsigned __int16)(*(_DWORD *)(v65 + 288) >> 8)) & 0x1FF) == 0 )
          {
            goto LABEL_170;
          }
LABEL_177:
          v74 = 0LL;
          if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v63, (__int64 *)&v104, 1) )
          {
            v74 = v104;
          }
          v71 = PhysicalToLogicalInPlaceRgnWorker(v64, (__int64 *)&v104, 1);
          if ( v71 && v74 )
          {
            GreDeleteObject((__int64)v74);
            v72 = v104;
            v73 = GreCombineRgn(*v59, *v59, (__int64)v104, 1LL);
LABEL_172:
            GreDeleteObject((__int64)v72);
LABEL_173:
            if ( v73 == 1 )
            {
              goto LABEL_147;
            }
            v59 = (__int64 *)v108;
LABEL_146:
            v61 = v63;
            v63 = (const struct tagWND *)*((_QWORD *)v63 + 13);
            if ( v63 == v107 )
            {
              goto LABEL_147;
            }
            continue;
          }
        }
        else
        {
          if ( (v70 & 0xF) != 2 || (*(_DWORD *)(v65 + 288) & 0xF) != 2 )
          {
            goto LABEL_177;
          }
LABEL_170:
          v71 = PhysicalToLogicalInPlaceRgn(v61, (__int64 *)&v104);
        }
        break;
      }
      v72 = v104;
      v73 = GreCombineRgn(*v59, *v59, (__int64)v104, 1LL);
      if ( v71 )
      {
        goto LABEL_172;
      }
      goto LABEL_173;
    }
  }
LABEL_55:
  if ( v8 )
  {
    GreDeleteObject(v8);
  }
  if ( (_DWORD)v110 )
  {
    Win32FreePool((void *)v111);
  }
  return v35;
}
