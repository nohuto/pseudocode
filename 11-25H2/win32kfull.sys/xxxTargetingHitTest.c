/*
 * XREFs of ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callers:
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?TTBetterTarget@@YAHPEAUtagWND@@IPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagRECT@@K@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     PtInRect
 *     SizeBoxHwnd
 *     TouchTargetingRankForRect
 *     TouchTargetingRankForRectDeep
 */

int *__fastcall xxxTargetingHitTest(
        __int64 a1,
        struct tagPOINT a2,
        struct tagPOINT a3,
        __int64 a4,
        _DWORD *a5,
        RECT *a6,
        unsigned int a7,
        int a8)
{
  tagRECT *v9; // r9
  __int64 v10; // r11
  unsigned int v11; // r8d
  int v12; // r15d
  int v14; // ebx
  __int64 v15; // rsi
  __int64 v16; // r13
  bool v17; // zf
  tagRECT v18; // xmm0
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // r12d
  int IsCompositeAppOrSelfDisabled; // eax
  __int64 v24; // rdx
  int *v25; // r10
  int v26; // r9d
  int v27; // ebx
  __int64 v28; // rdx
  LONG left; // ebx
  tagRECT *v30; // rcx
  struct tagPOINT v31; // r8
  int v32; // r9d
  const RECT *v33; // rdx
  BOOL v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 *p_rcSrc2; // rcx
  __int64 v40; // r10
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int8 *v43; // rax
  char v44; // cl
  int v45; // r8d
  tagRECT v46; // xmm0
  const RECT *v47; // r8
  unsigned __int16 v48; // ax
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // rax
  int v56; // [rsp+60h] [rbp-81h] BYREF
  _BYTE v57[12]; // [rsp+64h] [rbp-7Dh] BYREF
  int v58; // [rsp+70h] [rbp-71h] BYREF
  struct tagPOINT v59; // [rsp+78h] [rbp-69h] BYREF
  RECT *lprcSrc2; // [rsp+80h] [rbp-61h]
  struct tagRECT v61; // [rsp+88h] [rbp-59h] BYREF
  _DWORD *v62; // [rsp+98h] [rbp-49h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-41h] BYREF
  RECT rcSrc2; // [rsp+B0h] [rbp-31h] BYREF
  tagRECT rcDst; // [rsp+C0h] [rbp-21h] BYREF

  v59 = a3;
  v9 = a6;
  v10 = (__int64)a3;
  v11 = a7;
  v12 = -2;
  v62 = a5;
  v14 = *(_DWORD *)(a4 + 88);
  v15 = a1;
  lprcSrc2 = a6;
  v16 = 0LL;
  *(_QWORD *)v57 = a7;
  v58 = -2;
  *(_QWORD *)&v61.left = 0LL;
  if ( v14 != 1
    || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), (POINT)v10)
    || (_WORD)v11 == 3
    || (*(_BYTE *)(v40 + 30) & 4) != 0 )
  {
    v17 = (*(_DWORD *)(v15 + 380) & 0x40000000) == 0;
    v18 = *v9;
    LOWORD(v56) = 0;
    rcDst = v18;
    if ( v17 || (v19 = 1, (*(_DWORD *)(a4 + 36) & 4) == 0) )
    {
      v19 = 0;
    }
    v20 = BasicTargetingHitTest(
            (struct tagWND *)v15,
            *(const RECT **)(a4 + 40),
            v10,
            (unsigned __int16 *)&v56,
            &v61.left,
            *(_DWORD *)(a4 + 84),
            &rcDst,
            a8,
            v14 == 1,
            v11,
            v19);
    v22 = (unsigned __int16)v56;
    if ( v20 )
    {
      IsCompositeAppOrSelfDisabled = CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v15, v21);
      v25 = 0LL;
      if ( IsCompositeAppOrSelfDisabled && (*(_DWORD *)(a4 + 36) & 1) != 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          return (int *)v16;
        }
        v26 = 1;
        *(_DWORD *)&v57[4] = 1;
      }
      else
      {
        v26 = 0;
      }
      *v62 = v22 == 0;
      if ( (*(_DWORD *)(v15 + 380) & 0x40000000) != 0 )
      {
        v27 = 1;
        v12 = (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v15, v24) != 0 ? -2 : 1;
        goto LABEL_41;
      }
      v27 = v26;
      if ( v26 )
      {
LABEL_41:
        *(_DWORD *)(a4 + 32) = v12;
        v43 = *(unsigned __int8 **)(v15 + 40);
        v44 = v43[26] & 0x40;
        if ( *(_DWORD *)(a4 + 84) )
        {
          v45 = ((v44 == 0) ^ (v43[25] >> 6) & 1) + 16;
        }
        else
        {
          v45 = 16;
          if ( !v44 )
          {
            v45 = 17;
          }
        }
        if ( v12 == v45 && (v43[30] & 4) == 0 )
        {
          v55 = SizeBoxHwnd(v15);
          if ( v55 )
          {
            v15 = v55;
          }
        }
        if ( v27 )
        {
          v22 += _TTWindowPenalty((struct tagWND *)v15, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v22);
        }
        if ( (*(_DWORD *)(v15 + 380) & 0x40000000) != 0
          || (unsigned int)TTBetterTarget(
                             (struct tagWND *)v15,
                             v22,
                             (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                             lprcSrc2,
                             *(__int16 *)v57) )
        {
          rcSrc2 = *lprcSrc2;
          _TTUpdateBestTarget(
            (struct tagPNTRWINDOWHITTTESTARGS *)a4,
            (struct tagWND *)v15,
            v22,
            (const struct tagPOINT *)&v61,
            0LL,
            0,
            &rcSrc2,
            *(__int16 *)v57);
        }
        return *(int **)v15;
      }
      v28 = *(_QWORD *)(v15 + 40);
      left = v61.left;
      v56 = 0;
      if ( (*(_BYTE *)(v28 + 31) & 0x20) == 0 )
      {
        v61.bottom = v59.y + v61.top;
        v61.right = v59.x + v61.left;
        if ( !PtInRect((const RECT *)(v28 + 104), *(POINT *)&v61.right) )
        {
          v17 = *(_DWORD *)(a4 + 88) == 1;
          v56 = v32;
          if ( v17 )
          {
            goto LABEL_27;
          }
          v46 = *v30;
          v47 = *(const RECT **)(a4 + 40);
          v56 = v32;
          rcDst = v46;
          *(tagRECT *)BugCheckParameter3 = v46;
          v48 = TouchTargetingRankForRect((RECT *)BugCheckParameter3, &rcDst, v47, 0LL, v25, *(unsigned int *)v57);
          v25 = 0LL;
          if ( v48 > 0xFFDu )
          {
            goto LABEL_27;
          }
          v31 = v59;
          v32 = *(_DWORD *)&v57[4];
        }
        v17 = *(_DWORD *)(a4 + 88) == 1;
        v56 = v32;
        if ( v17 )
        {
          v41 = *(_QWORD *)(a4 + 40);
          v56 = v32;
          if ( *(_DWORD *)(v41 + 176) == (_DWORD)v25
            || (xxxSendNCHitTest(
                  (struct tagWND *)v15,
                  a2,
                  v31,
                  (struct tagPOINT *)&v61,
                  &v58,
                  (struct tagPNTRWINDOWHITTTESTARGS *)a4),
                v12 = v58,
                ((v58 + 1) & 0xFFFFFFFD) == 0) )
          {
            *(RECT *)BugCheckParameter3 = *lprcSrc2;
            xxxPointerInsideNCTargeting(
              (struct tagWND *)v15,
              a2,
              (struct tagPNTRWINDOWHITTTESTARGS *)a4,
              (RECT *)BugCheckParameter3,
              *(unsigned int *)v57);
          }
        }
        if ( v12 != -2 && v12 != 1 )
        {
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rcSrc2, *(_QWORD *)(v15 + 112));
          if ( *(_DWORD *)(a4 + 84) )
          {
            v49 = *(_QWORD *)(v15 + 40);
            *(struct tagPOINT *)&v57[4] = v59;
            LogicalToPhysicalDPIPoint((__int64)&v57[4], (__int64)&v59, *(unsigned int *)(v49 + 288), 0LL);
            v50 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v15 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v57[4],
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v50 = xxxWindowHitTest(*(_QWORD *)(v15 + 112), v59, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
          }
          v16 = v50;
          if ( v50 )
          {
            v51 = ValidateHwnd(v50);
            *(_QWORD *)&v57[4] = v51;
            if ( v51 )
            {
              *v62 = 1;
              rcDst = *lprcSrc2;
              TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v51, v15);
              *(tagRECT *)BugCheckParameter3 = rcDst;
              _TTUpdateBestTarget(
                (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                *(struct tagWND **)&v57[4],
                0,
                0LL,
                0LL,
                0,
                (RECT *)BugCheckParameter3,
                *(__int16 *)v57);
            }
          }
          p_rcSrc2 = (__int64 *)&rcSrc2;
LABEL_17:
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(p_rcSrc2, v37);
          v25 = 0LL;
          if ( v16 )
          {
            return (int *)v16;
          }
          goto LABEL_27;
        }
        if ( *(_DWORD *)v57 == 2 )
        {
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v15 + 112));
          if ( *(_DWORD *)(a4 + 84) )
          {
            v52 = *(_QWORD *)(v15 + 40);
            *(_QWORD *)&v57[4] = *(_QWORD *)&v61.right;
            LogicalToPhysicalDPIPoint((__int64)&v57[4], (__int64)&v61.right, *(unsigned int *)(v52 + 288), 0LL);
            v53 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v15 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v57[4],
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v53 = xxxWindowHitTest(
                    *(_QWORD *)(v15 + 112),
                    *(struct tagPOINT *)&v61.right,
                    (int *)(a4 + 32),
                    *(_DWORD *)(a4 + 36));
          }
          v16 = v53;
          if ( v53 )
          {
            *(_QWORD *)&v57[4] = ValidateHwnd(v53);
            if ( *(_QWORD *)&v57[4] )
            {
              if ( v22 )
              {
                v22 += _TTWindowPenalty((struct tagWND *)v15, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v22);
              }
              if ( (unsigned int)TTBetterTarget(
                                   *(struct tagWND **)&v57[4],
                                   v22,
                                   (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                                   lprcSrc2,
                                   *(__int16 *)v57) )
              {
                v54 = *(_QWORD *)&v57[4];
                *v62 = 1;
                rcDst = *lprcSrc2;
                TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v54, v15);
                rcSrc2 = rcDst;
                _TTUpdateBestTarget(
                  (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                  *(struct tagWND **)&v57[4],
                  v22,
                  0LL,
                  0LL,
                  0,
                  &rcSrc2,
                  *(__int16 *)v57);
              }
            }
          }
          goto LABEL_16;
        }
        v33 = (const RECT *)(*(_QWORD *)(v15 + 40) + 104LL);
        rcDst = 0LL;
        v34 = IntersectRect(&rcDst, v33, lprcSrc2);
        v25 = 0LL;
        if ( v34 )
        {
          ++*(_DWORD *)(a4 + 88);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v15 + 112));
          v35 = *(_QWORD *)(v15 + 112);
          rcSrc2 = rcDst;
          v36 = xxxWindowHitTestWithTargeting(v35, v59, a4, &rcSrc2, *(unsigned __int16 *)v57);
          --*(_DWORD *)(a4 + 88);
          v16 = v36;
LABEL_16:
          p_rcSrc2 = (__int64 *)BugCheckParameter3;
          goto LABEL_17;
        }
      }
LABEL_27:
      if ( v22 == 4093 )
      {
        return v25;
      }
      v22 += _TTWindowPenalty((struct tagWND *)v15, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v22);
      if ( !(unsigned int)TTBetterTarget(
                            (struct tagWND *)v15,
                            v22,
                            (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                            lprcSrc2,
                            *(__int16 *)v57) )
      {
        return *(int **)v15;
      }
      if ( v12 == -2 || left || v61.top )
      {
        xxxSendNCHitTest(
          (struct tagWND *)v15,
          a2,
          v59,
          (struct tagPOINT *)&v61,
          &v58,
          (struct tagPNTRWINDOWHITTTESTARGS *)a4);
        v12 = v58;
      }
      if ( v12 == -1 )
      {
        v42 = *(_QWORD *)(a4 + 40);
        rcSrc2 = *(RECT *)(*(_QWORD *)(v15 + 40) + 88LL);
        v22 = (unsigned __int16)TouchTargetingRankForRectDeep(&rcSrc2, v42, lprcSrc2, &v61, a8);
        if ( !(unsigned int)TTBetterTarget(
                              (struct tagWND *)v15,
                              v22,
                              (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                              lprcSrc2,
                              *(__int16 *)v57)
          || (xxxSendNCHitTest(
                (struct tagWND *)v15,
                a2,
                v59,
                (struct tagPOINT *)&v61,
                &v58,
                (struct tagPNTRWINDOWHITTTESTARGS *)a4),
              v12 = v58,
              v58 == -1) )
        {
          *v62 = 0;
          return (int *)v16;
        }
        v27 = v56;
      }
      else
      {
        v27 = v56;
      }
      goto LABEL_41;
    }
  }
  return (int *)v16;
}
