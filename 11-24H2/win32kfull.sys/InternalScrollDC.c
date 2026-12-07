/*
 * XREFs of ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 * Callers:
 *     _ScrollDC
 *     xxxScrollWindowEx
 * Callees:
 *     ?GetTrueClipRgn@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     __security_check_cookie
 *     GetDCOrgOnScreen
 *     GreBitBltInternal
 *     GreDPtoLP
 *     GreGetLayout
 *     GreLPtoDP
 *     SubtractRect
 */

__int64 __fastcall InternalScrollDC(
        struct tagWND *a1,
        Gre::Base *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HRGN a7,
        HRGN a8,
        struct tagRECT *a9,
        int a10)
{
  struct tagRECT *v10; // r12
  __int64 v11; // r15
  HRGN v12; // rdi
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 y; // r8
  __int64 v18; // r9
  unsigned int ClipBox; // r14d
  struct tagPOINT *v20; // rcx
  __m128i v21; // xmm1
  unsigned int v22; // esi
  int v23; // eax
  LONG v24; // r10d
  int v25; // r15d
  int v26; // r12d
  __int64 v27; // r9
  int v28; // esi
  LONG v29; // r11d
  int v30; // ebx
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // ebx
  __int64 v40; // rax
  __int64 v41; // r12
  __int64 v42; // rbx
  __int64 v43; // rax
  int v45; // eax
  __int64 v46; // rax
  struct tagRECT v47; // xmm3
  LONG v48; // eax
  tagRECT v49; // xmm4
  __int64 v50; // r8
  int top; // r15d
  int bottom; // r12d
  int left; // esi
  LONG right; // ebx
  int v55; // eax
  __int64 v56; // rdx
  LONG v57; // eax
  LONG v58; // eax
  unsigned __int64 v59; // rax
  BOOL v60; // ecx
  BOOL v61; // eax
  struct tagRECT *v62; // r15
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rax
  __int64 v71; // rax
  LONG x; // ecx
  LONG v73; // ecx
  LONG v74; // ecx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  __int64 v78; // [rsp+60h] [rbp-A0h]
  __int64 v79; // [rsp+68h] [rbp-98h]
  __int64 v80; // [rsp+70h] [rbp-90h]
  int v81; // [rsp+78h] [rbp-88h]
  unsigned int v82; // [rsp+78h] [rbp-88h]
  __int64 EmptyRgn; // [rsp+80h] [rbp-80h]
  LONG v84; // [rsp+88h] [rbp-78h]
  int v85; // [rsp+88h] [rbp-78h]
  int v86; // [rsp+90h] [rbp-70h]
  int v87; // [rsp+90h] [rbp-70h]
  int v89; // [rsp+A4h] [rbp-5Ch]
  __int64 v91; // [rsp+B8h] [rbp-48h]
  HRGN v92; // [rsp+C0h] [rbp-40h] BYREF
  int v93; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v94; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v95; // [rsp+D8h] [rbp-28h]
  unsigned int v96; // [rsp+DCh] [rbp-24h]
  __int64 v97; // [rsp+E0h] [rbp-20h]
  struct tagPOINT v98; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v99; // [rsp+F0h] [rbp-10h]
  unsigned int v100; // [rsp+F4h] [rbp-Ch]
  struct tagPOINT v101[2]; // [rsp+100h] [rbp+0h] BYREF
  struct tagPOINT v102[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v103; // [rsp+120h] [rbp+20h] BYREF
  tagRECT rcDst; // [rsp+130h] [rbp+30h] BYREF
  RECT rcSrc2; // [rsp+140h] [rbp+40h] BYREF
  struct tagPOINT v106[2]; // [rsp+150h] [rbp+50h] BYREF
  __m128i v107; // [rsp+160h] [rbp+60h]

  v10 = a9;
  v11 = 0LL;
  v12 = a8;
  v92 = a7;
  *(_OWORD *)&v102[0].x = 0LL;
  v93 = 0;
  *(_OWORD *)&v101[0].x = 0LL;
  EmptyRgn = 0LL;
  *(_OWORD *)&v106[0].x = 0LL;
  v79 = 0LL;
  v103 = 0LL;
  v78 = 0LL;
  rcDst = 0LL;
  v80 = 0LL;
  rcSrc2 = 0LL;
  v97 = 0LL;
  v91 = 0LL;
  v81 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  if ( !(unsigned int)GreLockVisRgnSharedOrExclusive(
                        *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                        (__int64)a2,
                        (__int64)&v93) )
  {
    return 0LL;
  }
  ClipBox = GreGetClipBox((__int64)a2, (__int64)v102, 1LL);
  if ( !ClipBox )
  {
    v41 = 0LL;
    goto LABEL_220;
  }
  v20 = v102;
  if ( a5 )
  {
    v20 = (struct tagPOINT *)a5;
  }
  v21 = *(__m128i *)&v20->x;
  *(_OWORD *)&v101[0].x = *(_OWORD *)&v20->x;
  if ( a6 )
  {
    *(struct tagRECT *)&v106[0].x = *a6;
  }
  v22 = a3;
  v96 = a3;
  v95 = a4;
  if ( a10 )
  {
    GreLPtoDP((__int64)a2, v102);
    GreLPtoDP((__int64)a2, v101);
    if ( (GreGetLayout(a2) & 1) != 0 )
    {
      x = v102[0].x;
      LODWORD(v11) = 1;
      v102[0].x = v102[1].x;
      v102[1].x = x;
      v73 = v101[0].x;
      v101[0].x = v101[1].x;
      v101[1].x = v73;
    }
    if ( a6 )
    {
      GreLPtoDP((__int64)a2, v106);
      if ( (_DWORD)v11 )
      {
        v74 = v106[0].x;
        v106[0].x = v106[1].x;
        v106[1].x = v74;
      }
    }
    v98.y = 0;
    v98.x = 0;
    v100 = a4;
    v99 = a3;
    GreLPtoDP((__int64)a2, &v98);
    v22 = v99 - v98.x;
    v21 = *(__m128i *)&v101[0].x;
    a4 = v100 - v98.y;
    a3 = v99 - v98.x;
  }
  v16 = ClipBox - 1;
  if ( ClipBox == 1 )
  {
    v11 = 0LL;
    v42 = 0LL;
    goto LABEL_45;
  }
  if ( ClipBox == 3 )
  {
    EmptyRgn = CreateEmptyRgn(v16, v15, y, v18);
    v11 = EmptyRgn;
    if ( !(unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v75, v76) )
    {
LABEL_218:
      v41 = 0LL;
LABEL_220:
      v42 = 0LL;
      v31 = 0LL;
      goto LABEL_28;
    }
    v21 = *(__m128i *)&v101[0].x;
    v23 = 1;
    v81 = 1;
  }
  else
  {
    v23 = 0;
  }
  v86 = _mm_cvtsi128_si32(v21);
  v24 = v22 + v86;
  LODWORD(v103) = v22 + v86;
  v25 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  v26 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
  v84 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
  v27 = v22 + v84;
  v16 = a4;
  DWORD2(v103) = v22 + v84;
  v28 = a4 + v26;
  HIDWORD(v103) = a4 + v26;
  v29 = a4 + v25;
  DWORD1(v103) = a4 + v25;
  if ( !a6 )
  {
    v30 = v86;
LABEL_13:
    if ( ClipBox != 2 )
    {
LABEL_14:
      if ( v81 )
      {
        v11 = EmptyRgn;
LABEL_16:
        v80 = CreateEmptyRgn(v16, v15, y, v27);
        v31 = v80;
        SetRectRgnIndirect(v80, (__int64)v101);
        if ( !(unsigned int)GreCombineRgn(v31, v31, v11, 1LL)
          || (v97 = CreateEmptyRgn(v16, v32, v33, v34),
              v35 = v97,
              SetRectRgnIndirect(v97, (__int64)&v103),
              !(unsigned int)GreCombineRgn(v35, v35, v11, 1LL)) )
        {
          v41 = 0LL;
          goto LABEL_27;
        }
        v39 = 1;
        if ( v92 != (HRGN)1 )
        {
          v91 = CreateEmptyRgn(v16, v36, v37, v38);
          if ( !(unsigned int)GreCombineRgn(v91, v80, 0LL, 5LL) )
          {
            v41 = 0LL;
            goto LABEL_26;
          }
          GreOffsetRgn(v91, a3, a4);
          v39 = GreCombineRgn(v91, v91, v97, 1LL);
          if ( (unsigned __int64)v92 <= 1 )
          {
            v41 = 0LL;
LABEL_146:
            if ( !v39 )
            {
              goto LABEL_25;
            }
LABEL_147:
            v62 = a9;
            if ( a8 )
            {
              goto LABEL_223;
            }
            if ( a9 )
            {
              v77 = v78;
              if ( !v78 )
              {
                v77 = CreateEmptyRgn(v16, v36, v37, v38);
                v78 = v77;
              }
              v41 = v78;
              v12 = (HRGN)v77;
              if ( v77 )
              {
LABEL_223:
                ClipBox = GreCombineRgn((__int64)v12, v97, v80, 2LL);
                if ( !ClipBox )
                {
                  goto LABEL_25;
                }
                if ( v39 != 1 )
                {
                  ClipBox = GreCombineRgn((__int64)v12, (__int64)v12, v91, 4LL);
                }
                if ( a9 && !(unsigned int)GreGetRgnBox((__int64)v12, (__int64)a9) )
                {
                  goto LABEL_25;
                }
              }
            }
            if ( v39 != 1 )
            {
              v92 = 0LL;
              GreGetDCOrg((__int64)a2, (__int64)&v92);
              v63 = v91;
              GreOffsetRgn(v91, (unsigned int)v92, HIDWORD(v92));
              GreSelectVisRgnShared((__int64)a2, v91, 4LL);
              if ( a10 )
              {
                GreDPtoLP(a2, (__int64)&v103);
              }
              GreBitBltInternal(
                (__int64)a2,
                v103,
                SDWORD1(v103),
                DWORD2(v103) - v103,
                HIDWORD(v103) - DWORD1(v103),
                (__int64)a2,
                v103 - v96,
                DWORD1(v103) - v95,
                0xCC0020u,
                0,
                0);
              GreSelectVisRgnShared((__int64)a2, v91, 4LL);
              goto LABEL_132;
            }
LABEL_131:
            v63 = v91;
LABEL_132:
            if ( a10 && v62 )
            {
              GreDPtoLP(a2, (__int64)v62);
            }
            if ( v93 )
            {
              v64 = W32GetUserSessionState(v16);
              GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v64 + 44480) + 48LL));
            }
            else
            {
              v70 = W32GetUserSessionState(v16);
              GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v70 + 44480) + 48LL));
            }
            GreDeleteObject(EmptyRgn);
            GreDeleteObject(v79);
            GreDeleteObject(v41);
            GreDeleteObject(v80);
            GreDeleteObject(v97);
            GreDeleteObject(v63);
            return ClipBox;
          }
          v40 = CreateEmptyRgn(v16, v36, v37, v38);
          v78 = v40;
          if ( !v39 )
          {
            v41 = v40;
            goto LABEL_25;
          }
          if ( v39 != 1 )
          {
            v94 = 0LL;
            GetDCOrgOnScreen((__int64)a2, &v94);
            GreCombineRgn(v78, (__int64)v92, 0LL, 5LL);
            GreOffsetRgn(v78, (unsigned int)-(int)v94, (unsigned int)-HIDWORD(v94));
            v39 = GreCombineRgn(v91, v91, v78, 4LL);
            if ( !v39 )
            {
              v41 = v78;
LABEL_25:
              v11 = EmptyRgn;
LABEL_26:
              v31 = v80;
LABEL_27:
              v42 = v79;
LABEL_28:
              if ( v93 )
              {
                v43 = W32GetUserSessionState(v16);
                GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v43 + 44480) + 48LL));
              }
              else
              {
                v67 = W32GetUserSessionState(v16);
                GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v67 + 44480) + 48LL));
              }
              GreDeleteObject(v11);
              GreDeleteObject(v42);
              GreDeleteObject(v41);
              GreDeleteObject(v31);
              GreDeleteObject(v97);
              GreDeleteObject(v91);
              return 0LL;
            }
            if ( v39 != 1 )
            {
              GreOffsetRgn(v78, a3, a4);
              v41 = v78;
              v39 = GreCombineRgn(v91, v91, v78, 4LL);
              goto LABEL_146;
            }
          }
        }
        v41 = v78;
        goto LABEL_147;
      }
      EmptyRgn = CreateEmptyRgn(v16, v15, y, v27);
      v11 = EmptyRgn;
      if ( (unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v68, v69) )
      {
        goto LABEL_16;
      }
LABEL_179:
      v41 = 0LL;
      v31 = 0LL;
      goto LABEL_27;
    }
    y = (unsigned int)v102[1].y;
    v16 = (unsigned int)v102[1].x;
    v15 = (unsigned int)v102[0].y;
    v45 = v102[0].x;
LABEL_53:
    if ( (unsigned __int64)v92 > 1 )
    {
      goto LABEL_14;
    }
    v107 = v21;
    if ( v24 <= v45 )
    {
      v24 = v45;
    }
    LODWORD(v103) = v24;
    if ( (int)v27 >= (int)v16 )
    {
      v27 = (unsigned int)v16;
    }
    DWORD2(v103) = v27;
    if ( v24 >= (int)v27 )
    {
      goto LABEL_64;
    }
    if ( v29 <= (int)v15 )
    {
      v29 = v15;
    }
    DWORD1(v103) = v29;
    if ( v28 >= (int)y )
    {
      v28 = y;
    }
    v82 = v28;
    HIDWORD(v103) = v28;
    if ( v29 < v28 )
    {
      v47 = (struct tagRECT)v103;
    }
    else
    {
LABEL_64:
      v47 = 0LL;
      v82 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
      v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      v103 = 0LL;
      v27 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v24 = _mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( v30 <= v45 )
    {
      v30 = v45;
    }
    v48 = v84;
    v87 = v30;
    v101[0].x = v30;
    if ( v84 >= (int)v16 )
    {
      v48 = v16;
    }
    v85 = v48;
    v101[1].x = v48;
    if ( v30 >= v48 )
    {
      goto LABEL_75;
    }
    if ( v25 <= (int)v15 )
    {
      v25 = v15;
    }
    LODWORD(v94) = v25;
    if ( v26 >= (int)y )
    {
      v26 = y;
    }
    v101[0].y = v25;
    v89 = v26;
    v101[1].y = v26;
    if ( v25 < v26 )
    {
      v49 = *(tagRECT *)&v101[0].x;
      v50 = 1LL;
    }
    else
    {
LABEL_75:
      v49 = 0LL;
      v26 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
      v50 = 0LL;
      v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      v48 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v30 = _mm_cvtsi128_si32((__m128i)0LL);
      LODWORD(v94) = v25;
      *(_OWORD *)&v101[0].x = 0LL;
      v89 = v26;
      v85 = v48;
      v87 = v30;
    }
    if ( v92 == (HRGN)1 )
    {
      v56 = v82;
    }
    else
    {
      top = a4 + v25;
      bottom = a4 + v26;
      left = a3 + v30;
      rcSrc2.left = left;
      right = a3 + v48;
      rcSrc2.right = a3 + v48;
      v16 = (unsigned int)left;
      if ( left <= v24 )
      {
        left = v24;
        rcSrc2.left = v24;
        v16 = (unsigned int)v24;
      }
      v55 = a3 + v48;
      if ( right >= (int)v27 )
      {
        right = v27;
        v55 = v27;
        rcSrc2.right = v27;
      }
      v56 = v82;
      if ( (int)v16 < v55 )
      {
        if ( top <= v29 )
        {
          top = v29;
        }
        rcSrc2.top = top;
        if ( bottom >= (int)v82 )
        {
          bottom = v82;
        }
        rcSrc2.bottom = bottom;
        if ( top < bottom )
        {
LABEL_88:
          if ( (_DWORD)v50 )
          {
            v16 = (unsigned int)v24;
            v57 = v27;
            if ( v87 > v24 )
            {
              v16 = (unsigned int)v87;
            }
            rcDst.left = v16;
            if ( v85 < (int)v27 )
            {
              v57 = v85;
            }
            rcDst.right = v57;
            if ( (int)v16 >= v57 )
            {
              goto LABEL_99;
            }
            v50 = (unsigned int)v94;
            v16 = (unsigned int)v29;
            v58 = v56;
            if ( (int)v94 > v29 )
            {
              v16 = (unsigned int)v94;
            }
            rcDst.top = v16;
            if ( v89 < (int)v56 )
            {
              v58 = v89;
            }
            rcDst.bottom = v58;
            if ( (int)v16 < v58 )
            {
              if ( !a3 || !a4 )
              {
                v60 = v87 >= v85 || (int)v94 >= v89;
                v61 = v24 >= (int)v27 || v29 >= (int)v56;
                if ( v60 )
                {
                  if ( v61 )
                  {
                    rcDst = 0LL;
                  }
                  else
                  {
                    rcDst = v47;
                  }
                }
                else if ( v61 )
                {
                  rcDst = v49;
                }
                else
                {
                  if ( v87 < v24 )
                  {
                    v24 = v87;
                  }
                  rcDst.left = v24;
                  if ( (int)v94 < v29 )
                  {
                    v29 = v94;
                  }
                  rcDst.top = v29;
                  if ( v85 > (int)v27 )
                  {
                    LODWORD(v27) = v85;
                  }
                  rcDst.right = v27;
                  if ( v89 > (int)v56 )
                  {
                    LODWORD(v56) = v89;
                  }
                  rcDst.bottom = v56;
                }
                SubtractRect(&rcDst, &rcDst, &rcSrc2);
                v47 = rcDst;
                goto LABEL_122;
              }
            }
            else
            {
LABEL_99:
              rcDst = 0LL;
              v59 = *(_QWORD *)&v49.left - v107.m128i_i64[0];
              if ( *(_QWORD *)&v49.left == v107.m128i_i64[0] )
              {
                v59 = _mm_srli_si128((__m128i)v49, 8).m128i_u64[0] - v107.m128i_i64[1];
              }
              if ( !v59 )
              {
                v47 = v49;
                rcDst = v49;
LABEL_122:
                if ( a9 )
                {
                  *a9 = v47;
                }
                if ( a8 )
                {
                  if ( !(unsigned int)SetRectRgnIndirect((__int64)a8, (__int64)&rcDst) )
                  {
                    v11 = EmptyRgn;
                    goto LABEL_179;
                  }
                  bottom = rcSrc2.bottom;
                  right = rcSrc2.right;
                  top = rcSrc2.top;
                  left = rcSrc2.left;
                }
                ClipBox = 2;
                if ( rcDst.left >= rcDst.right || rcDst.top >= rcDst.bottom )
                {
                  ClipBox = 1;
                }
LABEL_129:
                if ( left < right && top < bottom )
                {
                  if ( a10 )
                  {
                    GreDPtoLP(a2, (__int64)&rcSrc2);
                    bottom = rcSrc2.bottom;
                    right = rcSrc2.right;
                    top = rcSrc2.top;
                    left = rcSrc2.left;
                  }
                  GreBitBltInternal(
                    (__int64)a2,
                    left,
                    top,
                    right - left,
                    bottom - top,
                    (__int64)a2,
                    left - v96,
                    top - v95,
                    0xCC0020u,
                    0,
                    0);
                }
                v41 = v78;
                v62 = a9;
                goto LABEL_131;
              }
            }
            if ( a8 )
            {
              goto LABEL_184;
            }
            if ( !a9 )
            {
              goto LABEL_129;
            }
            v78 = CreateEmptyRgn(v16, v56, v50, v27);
            v12 = (HRGN)v78;
            if ( v78 )
            {
LABEL_184:
              v42 = v79;
              if ( !v79 )
              {
                v42 = CreateEmptyRgn(v16, v56, v50, v27);
                v79 = v42;
              }
              SetRectRgnIndirect(v42, (__int64)v101);
              SetRectRgnIndirect((__int64)v12, (__int64)&v103);
              if ( !(unsigned int)GreCombineRgn((__int64)v12, (__int64)v12, v42, 2LL)
                || (SetRectRgnIndirect(v42, (__int64)&rcSrc2),
                    (ClipBox = GreCombineRgn((__int64)v12, (__int64)v12, v42, 4LL)) == 0)
                || a9 && !(unsigned int)GreGetRgnBox((__int64)v12, (__int64)a9) )
              {
                v41 = v78;
                v11 = EmptyRgn;
                v31 = 0LL;
                goto LABEL_28;
              }
            }
            bottom = rcSrc2.bottom;
            right = rcSrc2.right;
            top = rcSrc2.top;
            left = rcSrc2.left;
            goto LABEL_129;
          }
          rcDst = v47;
          goto LABEL_122;
        }
      }
    }
    bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    rcSrc2 = 0LL;
    right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    left = _mm_cvtsi128_si32((__m128i)0LL);
    goto LABEL_88;
  }
  if ( ClipBox != 2 || (unsigned __int64)v92 > 1 )
  {
    if ( v23 )
    {
      v11 = EmptyRgn;
LABEL_160:
      v79 = CreateEmptyRgn(v16, v15, y, v27);
      v42 = v79;
      SetRectRgnIndirect(v79, (__int64)v106);
      ClipBox = GreCombineRgn(v11, v79, v11, 1LL);
      if ( ClipBox )
      {
        v15 = ClipBox - 1;
        if ( ClipBox == 1 )
        {
          v10 = a9;
          goto LABEL_45;
        }
        if ( ClipBox != 2 )
        {
          v26 = v101[1].y;
          v25 = v101[0].y;
          v30 = v101[0].x;
          v21 = *(__m128i *)&v101[0].x;
          v28 = HIDWORD(v103);
          v27 = DWORD2(v103);
          v29 = DWORD1(v103);
          v24 = v103;
          v84 = v101[1].x;
          goto LABEL_13;
        }
        if ( (unsigned int)GreGetRgnBox(v11, (__int64)v102) )
        {
          y = (unsigned int)v102[1].y;
          v16 = (unsigned int)v102[1].x;
          v15 = (unsigned int)v102[0].y;
          v45 = v102[0].x;
          v26 = v101[1].y;
          v25 = v101[0].y;
          v30 = v101[0].x;
          v21 = *(__m128i *)&v101[0].x;
          v28 = HIDWORD(v103);
          v29 = DWORD1(v103);
          v24 = v103;
          v84 = v101[1].x;
          v27 = DWORD2(v103);
          goto LABEL_53;
        }
      }
      v41 = 0LL;
      v31 = 0LL;
      goto LABEL_28;
    }
    EmptyRgn = CreateEmptyRgn(a4, v15, y, v27);
    v11 = EmptyRgn;
    if ( (unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v65, v66) )
    {
      v81 = 1;
      goto LABEL_160;
    }
    goto LABEL_218;
  }
  v45 = v102[0].x;
  v16 = (unsigned int)v102[1].x;
  if ( v102[0].x <= v106[0].x )
  {
    v45 = v106[0].x;
  }
  v102[0].x = v45;
  if ( v102[1].x >= v106[1].x )
  {
    v16 = (unsigned int)v106[1].x;
  }
  v102[1].x = v16;
  if ( v45 < (int)v16 )
  {
    v15 = (unsigned int)v102[0].y;
    y = (unsigned int)v102[1].y;
    if ( v102[0].y <= v106[0].y )
    {
      v15 = (unsigned int)v106[0].y;
    }
    v102[0].y = v15;
    if ( v102[1].y >= v106[1].y )
    {
      y = (unsigned int)v106[1].y;
    }
    v102[1].y = y;
    if ( (int)v15 < (int)y )
    {
      v30 = v86;
      goto LABEL_53;
    }
  }
  v10 = a9;
  v11 = EmptyRgn;
  v42 = 0LL;
  *(_OWORD *)&v102[0].x = 0LL;
LABEL_45:
  if ( a8 && !(unsigned int)SetEmptyRgn((__int64)a8) )
  {
    goto LABEL_179;
  }
  if ( v10 )
  {
    *v10 = 0LL;
  }
  if ( v93 )
  {
    v46 = W32GetUserSessionState(v16);
    GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v46 + 44480) + 48LL));
  }
  else
  {
    v71 = W32GetUserSessionState(v16);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v71 + 44480) + 48LL));
  }
  GreDeleteObject(v11);
  GreDeleteObject(v42);
  GreDeleteObject(0LL);
  GreDeleteObject(0LL);
  GreDeleteObject(0LL);
  GreDeleteObject(0LL);
  return 1LL;
}
