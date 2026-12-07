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
  int v21; // r12d
  int IsCompositeAppOrSelfDisabled; // eax
  int *v23; // r10
  int v24; // r9d
  int v25; // ebx
  __int64 v26; // rdx
  LONG left; // ebx
  tagRECT *v28; // rcx
  struct tagPOINT v29; // r8
  int v30; // r9d
  const RECT *v31; // rdx
  BOOL v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 *p_rcSrc2; // rcx
  __int64 v38; // r10
  __int64 v39; // rax
  __int64 v40; // rdx
  unsigned __int8 *v41; // rax
  char v42; // cl
  int v43; // r8d
  tagRECT v44; // xmm0
  const RECT *v45; // r8
  unsigned __int16 v46; // ax
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rax
  int v54; // [rsp+60h] [rbp-81h] BYREF
  _BYTE v55[12]; // [rsp+64h] [rbp-7Dh] BYREF
  int v56; // [rsp+70h] [rbp-71h] BYREF
  struct tagPOINT v57; // [rsp+78h] [rbp-69h] BYREF
  RECT *lprcSrc2; // [rsp+80h] [rbp-61h]
  struct tagRECT v59; // [rsp+88h] [rbp-59h] BYREF
  _DWORD *v60; // [rsp+98h] [rbp-49h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-41h] BYREF
  RECT rcSrc2; // [rsp+B0h] [rbp-31h] BYREF
  tagRECT rcDst; // [rsp+C0h] [rbp-21h] BYREF

  v57 = a3;
  v9 = a6;
  v10 = (__int64)a3;
  v11 = a7;
  v12 = -2;
  v60 = a5;
  v14 = *(_DWORD *)(a4 + 88);
  v15 = a1;
  lprcSrc2 = a6;
  v16 = 0LL;
  *(_QWORD *)v55 = a7;
  v56 = -2;
  *(_QWORD *)&v59.left = 0LL;
  if ( v14 != 1
    || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), (POINT)v10)
    || (_WORD)v11 == 3
    || (*(_BYTE *)(v38 + 30) & 4) != 0 )
  {
    v17 = (*(_DWORD *)(v15 + 380) & 0x40000000) == 0;
    v18 = *v9;
    LOWORD(v54) = 0;
    rcDst = v18;
    if ( v17 || (v19 = 1, (*(_DWORD *)(a4 + 36) & 4) == 0) )
    {
      v19 = 0;
    }
    v20 = BasicTargetingHitTest(
            (struct tagWND *)v15,
            *(const RECT **)(a4 + 40),
            v10,
            (unsigned __int16 *)&v54,
            &v59.left,
            *(_DWORD *)(a4 + 84),
            &rcDst,
            a8,
            v14 == 1,
            v11,
            v19);
    v21 = (unsigned __int16)v54;
    if ( v20 )
    {
      IsCompositeAppOrSelfDisabled = CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v15);
      v23 = 0LL;
      if ( IsCompositeAppOrSelfDisabled && (*(_DWORD *)(a4 + 36) & 1) != 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          return (int *)v16;
        }
        v24 = 1;
        *(_DWORD *)&v55[4] = 1;
      }
      else
      {
        v24 = 0;
      }
      *v60 = v21 == 0;
      if ( (*(_DWORD *)(v15 + 380) & 0x40000000) != 0 )
      {
        v25 = 1;
        v12 = (unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled((const struct tagWND *)v15) != 0 ? -2 : 1;
        goto LABEL_41;
      }
      v25 = v24;
      if ( v24 )
      {
LABEL_41:
        *(_DWORD *)(a4 + 32) = v12;
        v41 = *(unsigned __int8 **)(v15 + 40);
        v42 = v41[26] & 0x40;
        if ( *(_DWORD *)(a4 + 84) )
        {
          v43 = ((v42 == 0) ^ (v41[25] >> 6) & 1) + 16;
        }
        else
        {
          v43 = 16;
          if ( !v42 )
          {
            v43 = 17;
          }
        }
        if ( v12 == v43 && (v41[30] & 4) == 0 )
        {
          v53 = SizeBoxHwnd(v15);
          if ( v53 )
          {
            v15 = v53;
          }
        }
        if ( v25 )
        {
          v21 += _TTWindowPenalty((struct tagWND *)v15, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v21);
        }
        if ( (*(_DWORD *)(v15 + 380) & 0x40000000) != 0
          || (unsigned int)TTBetterTarget(
                             (struct tagWND *)v15,
                             v21,
                             (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                             lprcSrc2,
                             *(__int16 *)v55) )
        {
          rcSrc2 = *lprcSrc2;
          _TTUpdateBestTarget(
            (struct tagPNTRWINDOWHITTTESTARGS *)a4,
            (struct tagWND *)v15,
            v21,
            (const struct tagPOINT *)&v59,
            0LL,
            0,
            &rcSrc2,
            *(__int16 *)v55);
        }
        return *(int **)v15;
      }
      v26 = *(_QWORD *)(v15 + 40);
      left = v59.left;
      v54 = 0;
      if ( (*(_BYTE *)(v26 + 31) & 0x20) == 0 )
      {
        v59.bottom = v57.y + v59.top;
        v59.right = v57.x + v59.left;
        if ( !PtInRect((const RECT *)(v26 + 104), *(POINT *)&v59.right) )
        {
          v17 = *(_DWORD *)(a4 + 88) == 1;
          v54 = v30;
          if ( v17 )
          {
            goto LABEL_27;
          }
          v44 = *v28;
          v45 = *(const RECT **)(a4 + 40);
          v54 = v30;
          rcDst = v44;
          *(tagRECT *)BugCheckParameter3 = v44;
          v46 = TouchTargetingRankForRect((RECT *)BugCheckParameter3, &rcDst, v45, 0LL, v23, *(unsigned int *)v55);
          v23 = 0LL;
          if ( v46 > 0xFFDu )
          {
            goto LABEL_27;
          }
          v29 = v57;
          v30 = *(_DWORD *)&v55[4];
        }
        v17 = *(_DWORD *)(a4 + 88) == 1;
        v54 = v30;
        if ( v17 )
        {
          v39 = *(_QWORD *)(a4 + 40);
          v54 = v30;
          if ( *(_DWORD *)(v39 + 176) == (_DWORD)v23
            || (xxxSendNCHitTest(
                  (struct tagWND *)v15,
                  a2,
                  v29,
                  (struct tagPOINT *)&v59,
                  &v56,
                  (struct tagPNTRWINDOWHITTTESTARGS *)a4),
                v12 = v56,
                ((v56 + 1) & 0xFFFFFFFD) == 0) )
          {
            *(RECT *)BugCheckParameter3 = *lprcSrc2;
            xxxPointerInsideNCTargeting(
              (struct tagWND *)v15,
              a2,
              (struct tagPNTRWINDOWHITTTESTARGS *)a4,
              (RECT *)BugCheckParameter3,
              *(unsigned int *)v55);
          }
        }
        if ( v12 != -2 && v12 != 1 )
        {
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rcSrc2, *(_QWORD *)(v15 + 112));
          if ( *(_DWORD *)(a4 + 84) )
          {
            v47 = *(_QWORD *)(v15 + 40);
            *(struct tagPOINT *)&v55[4] = v57;
            LogicalToPhysicalDPIPoint((__int64)&v55[4], (__int64)&v57, *(unsigned int *)(v47 + 288), 0LL);
            v48 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v15 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v55[4],
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v48 = xxxWindowHitTest(*(_QWORD *)(v15 + 112), *(_QWORD *)&v57, (int *)(a4 + 32), *(_DWORD *)(a4 + 36));
          }
          v16 = v48;
          if ( v48 )
          {
            v49 = ValidateHwnd(v48);
            *(_QWORD *)&v55[4] = v49;
            if ( v49 )
            {
              *v60 = 1;
              rcDst = *lprcSrc2;
              TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v49, v15);
              *(tagRECT *)BugCheckParameter3 = rcDst;
              _TTUpdateBestTarget(
                (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                *(struct tagWND **)&v55[4],
                0,
                0LL,
                0LL,
                0,
                (RECT *)BugCheckParameter3,
                *(__int16 *)v55);
            }
          }
          p_rcSrc2 = (__int64 *)&rcSrc2;
LABEL_17:
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(p_rcSrc2, v35);
          v23 = 0LL;
          if ( v16 )
          {
            return (int *)v16;
          }
          goto LABEL_27;
        }
        if ( *(_DWORD *)v55 == 2 )
        {
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v15 + 112));
          if ( *(_DWORD *)(a4 + 84) )
          {
            v50 = *(_QWORD *)(v15 + 40);
            *(_QWORD *)&v55[4] = *(_QWORD *)&v59.right;
            LogicalToPhysicalDPIPoint((__int64)&v55[4], (__int64)&v59.right, *(unsigned int *)(v50 + 288), 0LL);
            v51 = (__int64)xxxDCEWindowHitTest(
                             *(struct tagWND **)(v15 + 112),
                             *(_DWORD *)a4,
                             *(_QWORD *)(a4 + 8),
                             *(_QWORD *)(a4 + 16),
                             *(struct tagPOINT *)&v55[4],
                             a4 + 32,
                             *(_DWORD *)(a4 + 36));
          }
          else
          {
            v51 = xxxWindowHitTest(
                    *(_QWORD *)(v15 + 112),
                    *(__int64 *)&v59.right,
                    (int *)(a4 + 32),
                    *(_DWORD *)(a4 + 36));
          }
          v16 = v51;
          if ( v51 )
          {
            *(_QWORD *)&v55[4] = ValidateHwnd(v51);
            if ( *(_QWORD *)&v55[4] )
            {
              if ( v21 )
              {
                v21 += _TTWindowPenalty((struct tagWND *)v15, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v21);
              }
              if ( (unsigned int)TTBetterTarget(
                                   *(struct tagWND **)&v55[4],
                                   v21,
                                   (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                                   lprcSrc2,
                                   *(__int16 *)v55) )
              {
                v52 = *(_QWORD *)&v55[4];
                *v60 = 1;
                rcDst = *lprcSrc2;
                TransformRectBetweenCoordinateSpaces((__int64)&rcDst, (__int64)lprcSrc2, v52, v15);
                rcSrc2 = rcDst;
                _TTUpdateBestTarget(
                  (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                  *(struct tagWND **)&v55[4],
                  v21,
                  0LL,
                  0LL,
                  0,
                  &rcSrc2,
                  *(__int16 *)v55);
              }
            }
          }
          goto LABEL_16;
        }
        v31 = (const RECT *)(*(_QWORD *)(v15 + 40) + 104LL);
        rcDst = 0LL;
        v32 = IntersectRect(&rcDst, v31, lprcSrc2);
        v23 = 0LL;
        if ( v32 )
        {
          ++*(_DWORD *)(a4 + 88);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v15 + 112));
          v33 = *(_QWORD *)(v15 + 112);
          rcSrc2 = rcDst;
          v34 = xxxWindowHitTestWithTargeting(v33, v57, a4, &rcSrc2, *(unsigned __int16 *)v55);
          --*(_DWORD *)(a4 + 88);
          v16 = v34;
LABEL_16:
          p_rcSrc2 = (__int64 *)BugCheckParameter3;
          goto LABEL_17;
        }
      }
LABEL_27:
      if ( v21 == 4093 )
      {
        return v23;
      }
      v21 += _TTWindowPenalty((struct tagWND *)v15, (struct tagPNTRWINDOWHITTTESTARGS *)a4, v21);
      if ( !(unsigned int)TTBetterTarget(
                            (struct tagWND *)v15,
                            v21,
                            (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                            lprcSrc2,
                            *(__int16 *)v55) )
      {
        return *(int **)v15;
      }
      if ( v12 == -2 || left || v59.top )
      {
        xxxSendNCHitTest(
          (struct tagWND *)v15,
          a2,
          v57,
          (struct tagPOINT *)&v59,
          &v56,
          (struct tagPNTRWINDOWHITTTESTARGS *)a4);
        v12 = v56;
      }
      if ( v12 == -1 )
      {
        v40 = *(_QWORD *)(a4 + 40);
        rcSrc2 = *(RECT *)(*(_QWORD *)(v15 + 40) + 88LL);
        v21 = (unsigned __int16)TouchTargetingRankForRectDeep(&rcSrc2, v40, lprcSrc2, &v59, a8);
        if ( !(unsigned int)TTBetterTarget(
                              (struct tagWND *)v15,
                              v21,
                              (struct tagPNTRWINDOWHITTTESTARGS *)a4,
                              lprcSrc2,
                              *(__int16 *)v55)
          || (xxxSendNCHitTest(
                (struct tagWND *)v15,
                a2,
                v57,
                (struct tagPOINT *)&v59,
                &v56,
                (struct tagPNTRWINDOWHITTTESTARGS *)a4),
              v12 = v56,
              v56 == -1) )
        {
          *v60 = 0;
          return (int *)v16;
        }
        v25 = v54;
      }
      else
      {
        v25 = v54;
      }
      goto LABEL_41;
    }
  }
  return (int *)v16;
}
