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
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rbx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // r12
  __int64 v40; // rbx
  __int64 v41; // rax
  int v43; // eax
  __int64 v44; // rax
  struct tagRECT v45; // xmm3
  LONG v46; // eax
  tagRECT v47; // xmm4
  __int64 v48; // r8
  int top; // r15d
  int bottom; // r12d
  int left; // esi
  LONG right; // ebx
  int v53; // eax
  LONG v54; // eax
  LONG v55; // eax
  unsigned __int64 v56; // rax
  BOOL v57; // ecx
  BOOL v58; // eax
  struct tagRECT *v59; // r15
  __int64 v60; // rbx
  __int64 v61; // rax
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rax
  LONG x; // ecx
  LONG v70; // ecx
  LONG v71; // ecx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // [rsp+60h] [rbp-A0h]
  __int64 v76; // [rsp+68h] [rbp-98h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  int v78; // [rsp+78h] [rbp-88h]
  unsigned int v79; // [rsp+78h] [rbp-88h]
  __int64 EmptyRgn; // [rsp+80h] [rbp-80h]
  LONG v81; // [rsp+88h] [rbp-78h]
  int v82; // [rsp+88h] [rbp-78h]
  int v83; // [rsp+90h] [rbp-70h]
  int v84; // [rsp+90h] [rbp-70h]
  int v86; // [rsp+A4h] [rbp-5Ch]
  __int64 v88; // [rsp+B8h] [rbp-48h]
  HRGN v89; // [rsp+C0h] [rbp-40h] BYREF
  int v90; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v92; // [rsp+D8h] [rbp-28h]
  unsigned int v93; // [rsp+DCh] [rbp-24h]
  __int64 v94; // [rsp+E0h] [rbp-20h]
  struct tagPOINT v95; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v96; // [rsp+F0h] [rbp-10h]
  unsigned int v97; // [rsp+F4h] [rbp-Ch]
  struct tagPOINT v98[2]; // [rsp+100h] [rbp+0h] BYREF
  struct tagPOINT v99[2]; // [rsp+110h] [rbp+10h] BYREF
  struct tagRECT v100; // [rsp+120h] [rbp+20h] BYREF
  tagRECT rcDst; // [rsp+130h] [rbp+30h] BYREF
  RECT rcSrc2; // [rsp+140h] [rbp+40h] BYREF
  struct tagPOINT v103[2]; // [rsp+150h] [rbp+50h] BYREF
  __m128i v104; // [rsp+160h] [rbp+60h]

  v10 = a9;
  v11 = 0LL;
  v12 = a8;
  v89 = a7;
  *(_OWORD *)&v99[0].x = 0LL;
  v90 = 0;
  *(_OWORD *)&v98[0].x = 0LL;
  EmptyRgn = 0LL;
  *(_OWORD *)&v103[0].x = 0LL;
  v76 = 0LL;
  v100 = 0LL;
  v75 = 0LL;
  rcDst = 0LL;
  v77 = 0LL;
  rcSrc2 = 0LL;
  v94 = 0LL;
  v88 = 0LL;
  v78 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !(unsigned int)GreLockVisRgnSharedOrExclusive(
                        *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                        (__int64)a2,
                        (__int64)&v90) )
  {
    return 0LL;
  }
  ClipBox = GreGetClipBox((__int64)a2, (__int64)v99, 1LL);
  if ( !ClipBox )
  {
    v39 = 0LL;
    goto LABEL_220;
  }
  v20 = v99;
  if ( a5 )
  {
    v20 = (struct tagPOINT *)a5;
  }
  v21 = *(__m128i *)&v20->x;
  *(_OWORD *)&v98[0].x = *(_OWORD *)&v20->x;
  if ( a6 )
  {
    *(struct tagRECT *)&v103[0].x = *a6;
  }
  v22 = a3;
  v93 = a3;
  v92 = a4;
  if ( a10 )
  {
    GreLPtoDP((__int64)a2, v99);
    GreLPtoDP((__int64)a2, v98);
    if ( (GreGetLayout(a2) & 1) != 0 )
    {
      x = v99[0].x;
      LODWORD(v11) = 1;
      v99[0].x = v99[1].x;
      v99[1].x = x;
      v70 = v98[0].x;
      v98[0].x = v98[1].x;
      v98[1].x = v70;
    }
    if ( a6 )
    {
      GreLPtoDP((__int64)a2, v103);
      if ( (_DWORD)v11 )
      {
        v71 = v103[0].x;
        v103[0].x = v103[1].x;
        v103[1].x = v71;
      }
    }
    v95.y = 0;
    v95.x = 0;
    v97 = a4;
    v96 = a3;
    GreLPtoDP((__int64)a2, &v95);
    v22 = v96 - v95.x;
    v21 = *(__m128i *)&v98[0].x;
    a4 = v97 - v95.y;
    a3 = v96 - v95.x;
  }
  v16 = ClipBox - 1;
  if ( ClipBox == 1 )
  {
    v11 = 0LL;
    v40 = 0LL;
    goto LABEL_45;
  }
  if ( ClipBox == 3 )
  {
    EmptyRgn = CreateEmptyRgn(v16, v15, y, v18);
    v11 = EmptyRgn;
    if ( !(unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v72, v73) )
    {
LABEL_218:
      v39 = 0LL;
LABEL_220:
      v40 = 0LL;
      v31 = 0LL;
      goto LABEL_28;
    }
    v21 = *(__m128i *)&v98[0].x;
    v23 = 1;
    v78 = 1;
  }
  else
  {
    v23 = 0;
  }
  v83 = _mm_cvtsi128_si32(v21);
  v24 = v22 + v83;
  v100.left = v22 + v83;
  v25 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  v26 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 12));
  v81 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
  v27 = v22 + v81;
  v16 = a4;
  v100.right = v22 + v81;
  v28 = a4 + v26;
  v100.bottom = a4 + v26;
  v29 = a4 + v25;
  v100.top = a4 + v25;
  if ( !a6 )
  {
    v30 = v83;
LABEL_13:
    if ( ClipBox != 2 )
    {
LABEL_14:
      if ( v78 )
      {
        v11 = EmptyRgn;
LABEL_16:
        v77 = CreateEmptyRgn(v16, v15, y, v27);
        v31 = v77;
        SetRectRgnIndirect(v77, (__int64)v98);
        if ( !(unsigned int)GreCombineRgn(v31, v31, v11, 1LL)
          || (v94 = CreateEmptyRgn(v16, v15, v32, v33),
              v34 = v94,
              SetRectRgnIndirect(v94, (__int64)&v100),
              !(unsigned int)GreCombineRgn(v34, v34, v11, 1LL)) )
        {
          v39 = 0LL;
          goto LABEL_27;
        }
        v37 = 1;
        if ( v89 != (HRGN)1 )
        {
          v88 = CreateEmptyRgn(v16, v15, v35, v36);
          if ( !(unsigned int)GreCombineRgn(v88, v77, 0LL, 5LL) )
          {
            v39 = 0LL;
            goto LABEL_26;
          }
          GreOffsetRgn(v88, a3, a4);
          v37 = GreCombineRgn(v88, v88, v94, 1LL);
          if ( (unsigned __int64)v89 <= 1 )
          {
            v39 = 0LL;
LABEL_146:
            if ( !v37 )
            {
              goto LABEL_25;
            }
LABEL_147:
            v59 = a9;
            if ( a8 )
            {
              goto LABEL_223;
            }
            if ( a9 )
            {
              v74 = v75;
              if ( !v75 )
              {
                v74 = CreateEmptyRgn(v16, v15, v35, v36);
                v75 = v74;
              }
              v39 = v75;
              v12 = (HRGN)v74;
              if ( v74 )
              {
LABEL_223:
                ClipBox = GreCombineRgn((__int64)v12, v94, v77, 2LL);
                if ( !ClipBox )
                {
                  goto LABEL_25;
                }
                if ( v37 != 1 )
                {
                  ClipBox = GreCombineRgn((__int64)v12, (__int64)v12, v88, 4LL);
                }
                if ( a9 && !(unsigned int)GreGetRgnBox((__int64)v12, (__int64)a9) )
                {
                  goto LABEL_25;
                }
              }
            }
            if ( v37 != 1 )
            {
              v89 = 0LL;
              GreGetDCOrg((__int64)a2, (__int64)&v89);
              v60 = v88;
              GreOffsetRgn(v88, (unsigned int)v89, HIDWORD(v89));
              GreSelectVisRgnShared((__int64)a2, v88, 4LL);
              if ( a10 )
              {
                GreDPtoLP(a2, (__int64)&v100);
              }
              GreBitBltInternal(
                (__int64)a2,
                v100.left,
                v100.top,
                v100.right - v100.left,
                v100.bottom - v100.top,
                (__int64)a2,
                v100.left - v93,
                v100.top - v92,
                0xCC0020u,
                0,
                0);
              GreSelectVisRgnShared((__int64)a2, v88, 4LL);
              goto LABEL_132;
            }
LABEL_131:
            v60 = v88;
LABEL_132:
            if ( a10 && v59 )
            {
              GreDPtoLP(a2, (__int64)v59);
            }
            if ( v90 )
            {
              v61 = W32GetUserSessionState(v16, v15);
              GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v61 + 44480) + 48LL));
            }
            else
            {
              v67 = W32GetUserSessionState(v16, v15);
              GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v67 + 44480) + 48LL));
            }
            GreDeleteObject(EmptyRgn);
            GreDeleteObject(v76);
            GreDeleteObject(v39);
            GreDeleteObject(v77);
            GreDeleteObject(v94);
            GreDeleteObject(v60);
            return ClipBox;
          }
          v38 = CreateEmptyRgn(v16, v15, v35, v36);
          v75 = v38;
          if ( !v37 )
          {
            v39 = v38;
            goto LABEL_25;
          }
          if ( v37 != 1 )
          {
            v91 = 0LL;
            GetDCOrgOnScreen((__int64)a2, &v91);
            GreCombineRgn(v75, (__int64)v89, 0LL, 5LL);
            GreOffsetRgn(v75, (unsigned int)-(int)v91, (unsigned int)-HIDWORD(v91));
            v37 = GreCombineRgn(v88, v88, v75, 4LL);
            if ( !v37 )
            {
              v39 = v75;
LABEL_25:
              v11 = EmptyRgn;
LABEL_26:
              v31 = v77;
LABEL_27:
              v40 = v76;
LABEL_28:
              if ( v90 )
              {
                v41 = W32GetUserSessionState(v16, v15);
                GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v41 + 44480) + 48LL));
              }
              else
              {
                v64 = W32GetUserSessionState(v16, v15);
                GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v64 + 44480) + 48LL));
              }
              GreDeleteObject(v11);
              GreDeleteObject(v40);
              GreDeleteObject(v39);
              GreDeleteObject(v31);
              GreDeleteObject(v94);
              GreDeleteObject(v88);
              return 0LL;
            }
            if ( v37 != 1 )
            {
              GreOffsetRgn(v75, a3, a4);
              v39 = v75;
              v37 = GreCombineRgn(v88, v88, v75, 4LL);
              goto LABEL_146;
            }
          }
        }
        v39 = v75;
        goto LABEL_147;
      }
      EmptyRgn = CreateEmptyRgn(v16, v15, y, v27);
      v11 = EmptyRgn;
      if ( (unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v65, v66) )
      {
        goto LABEL_16;
      }
LABEL_179:
      v39 = 0LL;
      v31 = 0LL;
      goto LABEL_27;
    }
    y = (unsigned int)v99[1].y;
    v16 = (unsigned int)v99[1].x;
    v15 = (unsigned int)v99[0].y;
    v43 = v99[0].x;
LABEL_53:
    if ( (unsigned __int64)v89 > 1 )
    {
      goto LABEL_14;
    }
    v104 = v21;
    if ( v24 <= v43 )
    {
      v24 = v43;
    }
    v100.left = v24;
    if ( (int)v27 >= (int)v16 )
    {
      v27 = (unsigned int)v16;
    }
    v100.right = v27;
    if ( v24 >= (int)v27 )
    {
      goto LABEL_64;
    }
    if ( v29 <= (int)v15 )
    {
      v29 = v15;
    }
    v100.top = v29;
    if ( v28 >= (int)y )
    {
      v28 = y;
    }
    v79 = v28;
    v100.bottom = v28;
    if ( v29 < v28 )
    {
      v45 = v100;
    }
    else
    {
LABEL_64:
      v45 = 0LL;
      v79 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
      v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      v100 = 0LL;
      v27 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v24 = _mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( v30 <= v43 )
    {
      v30 = v43;
    }
    v46 = v81;
    v84 = v30;
    v98[0].x = v30;
    if ( v81 >= (int)v16 )
    {
      v46 = v16;
    }
    v82 = v46;
    v98[1].x = v46;
    if ( v30 >= v46 )
    {
      goto LABEL_75;
    }
    if ( v25 <= (int)v15 )
    {
      v25 = v15;
    }
    LODWORD(v91) = v25;
    if ( v26 >= (int)y )
    {
      v26 = y;
    }
    v98[0].y = v25;
    v86 = v26;
    v98[1].y = v26;
    if ( v25 < v26 )
    {
      v47 = *(tagRECT *)&v98[0].x;
      v48 = 1LL;
    }
    else
    {
LABEL_75:
      v47 = 0LL;
      v26 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
      v48 = 0LL;
      v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      v46 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v30 = _mm_cvtsi128_si32((__m128i)0LL);
      LODWORD(v91) = v25;
      *(_OWORD *)&v98[0].x = 0LL;
      v86 = v26;
      v82 = v46;
      v84 = v30;
    }
    if ( v89 == (HRGN)1 )
    {
      v15 = v79;
    }
    else
    {
      top = a4 + v25;
      bottom = a4 + v26;
      left = a3 + v30;
      rcSrc2.left = left;
      right = a3 + v46;
      rcSrc2.right = a3 + v46;
      v16 = (unsigned int)left;
      if ( left <= v24 )
      {
        left = v24;
        rcSrc2.left = v24;
        v16 = (unsigned int)v24;
      }
      v53 = a3 + v46;
      if ( right >= (int)v27 )
      {
        right = v27;
        v53 = v27;
        rcSrc2.right = v27;
      }
      v15 = v79;
      if ( (int)v16 < v53 )
      {
        if ( top <= v29 )
        {
          top = v29;
        }
        rcSrc2.top = top;
        if ( bottom >= (int)v79 )
        {
          bottom = v79;
        }
        rcSrc2.bottom = bottom;
        if ( top < bottom )
        {
LABEL_88:
          if ( (_DWORD)v48 )
          {
            v16 = (unsigned int)v24;
            v54 = v27;
            if ( v84 > v24 )
            {
              v16 = (unsigned int)v84;
            }
            rcDst.left = v16;
            if ( v82 < (int)v27 )
            {
              v54 = v82;
            }
            rcDst.right = v54;
            if ( (int)v16 >= v54 )
            {
              goto LABEL_99;
            }
            v48 = (unsigned int)v91;
            v16 = (unsigned int)v29;
            v55 = v15;
            if ( (int)v91 > v29 )
            {
              v16 = (unsigned int)v91;
            }
            rcDst.top = v16;
            if ( v86 < (int)v15 )
            {
              v55 = v86;
            }
            rcDst.bottom = v55;
            if ( (int)v16 < v55 )
            {
              if ( !a3 || !a4 )
              {
                v57 = v84 >= v82 || (int)v91 >= v86;
                v58 = v24 >= (int)v27 || v29 >= (int)v15;
                if ( v57 )
                {
                  if ( v58 )
                  {
                    rcDst = 0LL;
                  }
                  else
                  {
                    rcDst = v45;
                  }
                }
                else if ( v58 )
                {
                  rcDst = v47;
                }
                else
                {
                  if ( v84 < v24 )
                  {
                    v24 = v84;
                  }
                  rcDst.left = v24;
                  if ( (int)v91 < v29 )
                  {
                    v29 = v91;
                  }
                  rcDst.top = v29;
                  if ( v82 > (int)v27 )
                  {
                    LODWORD(v27) = v82;
                  }
                  rcDst.right = v27;
                  if ( v86 > (int)v15 )
                  {
                    LODWORD(v15) = v86;
                  }
                  rcDst.bottom = v15;
                }
                SubtractRect(&rcDst, &rcDst, &rcSrc2);
                v45 = rcDst;
                goto LABEL_122;
              }
            }
            else
            {
LABEL_99:
              rcDst = 0LL;
              v56 = *(_QWORD *)&v47.left - v104.m128i_i64[0];
              if ( *(_QWORD *)&v47.left == v104.m128i_i64[0] )
              {
                v56 = _mm_srli_si128((__m128i)v47, 8).m128i_u64[0] - v104.m128i_i64[1];
              }
              if ( !v56 )
              {
                v45 = v47;
                rcDst = v47;
LABEL_122:
                if ( a9 )
                {
                  *a9 = v45;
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
                    left - v93,
                    top - v92,
                    0xCC0020u,
                    0,
                    0);
                }
                v39 = v75;
                v59 = a9;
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
            v75 = CreateEmptyRgn(v16, v15, v48, v27);
            v12 = (HRGN)v75;
            if ( v75 )
            {
LABEL_184:
              v40 = v76;
              if ( !v76 )
              {
                v40 = CreateEmptyRgn(v16, v15, v48, v27);
                v76 = v40;
              }
              SetRectRgnIndirect(v40, (__int64)v98);
              SetRectRgnIndirect((__int64)v12, (__int64)&v100);
              if ( !(unsigned int)GreCombineRgn((__int64)v12, (__int64)v12, v40, 2LL)
                || (SetRectRgnIndirect(v40, (__int64)&rcSrc2),
                    (ClipBox = GreCombineRgn((__int64)v12, (__int64)v12, v40, 4LL)) == 0)
                || a9 && !(unsigned int)GreGetRgnBox((__int64)v12, (__int64)a9) )
              {
                v39 = v75;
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
          rcDst = v45;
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
  if ( ClipBox != 2 || (unsigned __int64)v89 > 1 )
  {
    if ( v23 )
    {
      v11 = EmptyRgn;
LABEL_160:
      v76 = CreateEmptyRgn(v16, v15, y, v27);
      v40 = v76;
      SetRectRgnIndirect(v76, (__int64)v103);
      ClipBox = GreCombineRgn(v11, v76, v11, 1LL);
      v15 = ClipBox;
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
          v26 = v98[1].y;
          v25 = v98[0].y;
          v30 = v98[0].x;
          v21 = *(__m128i *)&v98[0].x;
          v28 = v100.bottom;
          v27 = (unsigned int)v100.right;
          v29 = v100.top;
          v24 = v100.left;
          v81 = v98[1].x;
          goto LABEL_13;
        }
        if ( (unsigned int)GreGetRgnBox(v11, (__int64)v99) )
        {
          y = (unsigned int)v99[1].y;
          v16 = (unsigned int)v99[1].x;
          v15 = (unsigned int)v99[0].y;
          v43 = v99[0].x;
          v26 = v98[1].y;
          v25 = v98[0].y;
          v30 = v98[0].x;
          v21 = *(__m128i *)&v98[0].x;
          v28 = v100.bottom;
          v29 = v100.top;
          v24 = v100.left;
          v81 = v98[1].x;
          v27 = (unsigned int)v100.right;
          goto LABEL_53;
        }
      }
      v39 = 0LL;
      v31 = 0LL;
      goto LABEL_28;
    }
    EmptyRgn = CreateEmptyRgn(a4, v15, y, v27);
    v11 = EmptyRgn;
    if ( (unsigned int)GetTrueClipRgn((__int64)a2, EmptyRgn, v62, v63) )
    {
      v78 = 1;
      goto LABEL_160;
    }
    goto LABEL_218;
  }
  v43 = v99[0].x;
  v16 = (unsigned int)v99[1].x;
  if ( v99[0].x <= v103[0].x )
  {
    v43 = v103[0].x;
  }
  v99[0].x = v43;
  if ( v99[1].x >= v103[1].x )
  {
    v16 = (unsigned int)v103[1].x;
  }
  v99[1].x = v16;
  if ( v43 < (int)v16 )
  {
    v15 = (unsigned int)v99[0].y;
    y = (unsigned int)v99[1].y;
    if ( v99[0].y <= v103[0].y )
    {
      v15 = (unsigned int)v103[0].y;
    }
    v99[0].y = v15;
    if ( v99[1].y >= v103[1].y )
    {
      y = (unsigned int)v103[1].y;
    }
    v99[1].y = y;
    if ( (int)v15 < (int)y )
    {
      v30 = v83;
      goto LABEL_53;
    }
  }
  v10 = a9;
  v11 = EmptyRgn;
  v40 = 0LL;
  *(_OWORD *)&v99[0].x = 0LL;
LABEL_45:
  if ( a8 && !(unsigned int)SetEmptyRgn((__int64)a8) )
  {
    goto LABEL_179;
  }
  if ( v10 )
  {
    *v10 = 0LL;
  }
  if ( v90 )
  {
    v44 = W32GetUserSessionState(v16, v15);
    GreUnlockVisRgnShared(*(_QWORD *)(*(_QWORD *)(v44 + 44480) + 48LL));
  }
  else
  {
    v68 = W32GetUserSessionState(v16, v15);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v68 + 44480) + 48LL));
  }
  GreDeleteObject(v11);
  GreDeleteObject(v40);
  GreDeleteObject(0LL);
  GreDeleteObject(0LL);
  GreDeleteObject(0LL);
  GreDeleteObject(0LL);
  return 1LL;
}
