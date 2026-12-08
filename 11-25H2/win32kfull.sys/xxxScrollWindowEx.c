/*
 * XREFs of xxxScrollWindowEx
 * Callers:
 *     NtUserScrollWindowEx
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsDescendant
 *     GetDCOrgOnScreen
 *     GetRect
 *     GreDPtoLP
 *     GreLPtoDP
 *     IntersectRect
 *     IsVisible
 *     MirrorRegion
 *     OffsetChildren
 *     SpbCheckRect
 *     UnionRect
 *     xxxInternalInvalidate
 *     xxxSendTransformableMessage
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxScrollWindowEx(
        struct tagWND *a1,
        int a2,
        LONG a3,
        struct tagRECT *a4,
        __int64 a5,
        __int64 a6,
        struct tagRECT *a7,
        __int16 a8)
{
  int v10; // r12d
  __int64 v11; // r14
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 left; // rcx
  __int64 v16; // r8
  __int16 v17; // r13
  int v18; // edi
  __int64 UserSessionState; // rax
  struct tagWND *v20; // rcx
  int v21; // edi
  int v22; // eax
  __int64 v23; // rax
  DWORD v24; // edi
  HDC DCEx; // rax
  Gre::Base *v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct tagRECT *v29; // rdx
  unsigned int v30; // r15d
  LONG v31; // r8d
  LONG v32; // r12d
  int v33; // edi
  HWND v34; // rdi
  bool v35; // zf
  int v36; // eax
  struct tagRECT *v37; // r8
  int v38; // edx
  LONG v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  struct tagRECT *v43; // rdi
  RECT v44; // xmm0
  int v45; // r8d
  __int64 v46; // rax
  int v47; // ecx
  int v48; // edx
  LONG v49; // edx
  int v50; // ecx
  __int64 v51; // rax
  int v52; // r8d
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 DesktopWindow; // rax
  __int64 v62; // rdx
  LONG v63; // ecx
  __int64 v64; // rcx
  unsigned int v65; // edx
  int v66; // r8d
  __int64 v67; // rdx
  __int64 i; // rdi
  __int64 v69; // rsi
  int v70; // r9d
  int v71; // eax
  __int64 v72; // rdx
  int v74; // [rsp+50h] [rbp-B0h]
  int v75; // [rsp+54h] [rbp-ACh]
  int v76; // [rsp+54h] [rbp-ACh]
  unsigned int v78; // [rsp+5Ch] [rbp-A4h]
  int v79; // [rsp+60h] [rbp-A0h]
  HRGN v80; // [rsp+68h] [rbp-98h]
  HWND hWnd; // [rsp+78h] [rbp-88h]
  Gre::Base *hWnda; // [rsp+78h] [rbp-88h]
  tagRECT v84; // [rsp+80h] [rbp-80h] BYREF
  __int64 v85; // [rsp+90h] [rbp-70h] BYREF
  int v86; // [rsp+98h] [rbp-68h]
  struct tagRECT *p_rcSrc2; // [rsp+A0h] [rbp-60h]
  struct tagRECT *v88; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter3; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v91[2]; // [rsp+C0h] [rbp-40h] BYREF
  tagRECT rcDst; // [rsp+D0h] [rbp-30h] BYREF
  RECT v93; // [rsp+E0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+F0h] [rbp-10h] BYREF

  v91[0] = -1LL;
  *(_QWORD *)&rcDst.left = a5;
  v88 = a7;
  v10 = a2;
  v11 = 0LL;
  v78 = a2;
  p_rcSrc2 = a4;
  v80 = (HRGN)a6;
  v93 = 0LL;
  v74 = 0;
  rcSrc2 = 0LL;
  v85 = 0LL;
  v91[1] = 0LL;
  v75 = 0;
  v12 = PtiCurrent();
  hWnd = (HWND)v12;
  v14 = 1;
  if ( !a1 )
  {
    v75 = 1;
    v13 = *(_QWORD *)(*((_QWORD *)v12 + 62) + 8LL);
    a1 = *(struct tagWND **)(v13 + 24);
  }
  left = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(left + 26) & 0x40) != 0 )
  {
    v10 = -v10;
    v78 = v10;
    MirrorRegion((__int64)a1, a6, 1);
    if ( a4 )
    {
      left = (unsigned int)a4->left;
      v13 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - left);
      a4->left = *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - a4->right;
      a4->right = v13;
    }
    v16 = *(_QWORD *)&rcDst.left;
    if ( *(_QWORD *)&rcDst.left )
    {
      left = **(unsigned int **)&rcDst.left;
      v13 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - left);
      **(_DWORD **)&rcDst.left = *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL)
                               - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL)
                               - *(_DWORD *)(*(_QWORD *)&rcDst.left + 8LL);
      *(_DWORD *)(v16 + 8) = v13;
    }
  }
  if ( v10 | a3 )
  {
    v17 = a8;
    if ( (unsigned int)IsVisible((__int64)a1) )
    {
      v18 = 0;
      goto LABEL_21;
    }
    LOBYTE(left) = ((a8 & 1) != 0) & ~(*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) >> 5);
    if ( (_BYTE)left && !a4 )
    {
      v18 = 1;
      v74 = 1;
      v17 = a8 & 0xFFFD;
      goto LABEL_16;
    }
  }
  else
  {
    v17 = a8;
  }
  v18 = 0;
LABEL_16:
  if ( a6 )
  {
    SetEmptyRgn(a6);
  }
  if ( v88 )
  {
    *v88 = 0LL;
  }
  if ( v18 )
  {
LABEL_21:
    UserSessionState = W32GetUserSessionState(left, v13);
    v90 = 0LL;
    LOBYTE(BugCheckParameter3) = 0;
    ++*(_DWORD *)(UserSessionState + 58088);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&BugCheckParameter3);
    v79 = 0;
    if ( v75 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v91, (__int64)a1);
    }
    if ( !v18 )
    {
      v11 = *((_QWORD *)hWnd + 59) + 408LL;
      v20 = *(struct tagWND **)v11;
      if ( *(_QWORD *)v11 )
      {
        if ( (unsigned int)IsDescendant((__int64)v20, (__int64)a1) )
        {
          v79 = 1;
          zzzInternalHideCaret();
        }
      }
    }
    v86 = v17 & 1;
    if ( v17 < 0 )
    {
      v20 = *(struct tagWND **)(*((_QWORD *)a1 + 17) + 8LL);
      v21 = (*((_BYTE *)v20 + 8) & 0x60) != 0 ? 0x10000 : 65538;
      if ( (v17 & 1) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 )
      {
        v21 = 589826;
      }
    }
    else
    {
      v22 = 65538;
      if ( (v17 & 1) != 0 )
      {
        v22 = 589826;
      }
      v21 = v22;
    }
    v23 = W32GetUserSessionState(v20, v17 & 1);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
    v24 = v21 | 0x40000000;
    DCEx = _GetDCEx((HWND)a1, 0LL, v24);
    hWnda = (Gre::Base *)DCEx;
    v26 = (Gre::Base *)DCEx;
    if ( (v17 & 2) != 0 )
    {
      GetDCOrgOnScreen((__int64)DCEx, &v85);
      if ( !a6 )
      {
        v80 = *(HRGN *)(W32GetUserSessionState(v28, v27) + 44296);
      }
    }
    if ( !a4 )
    {
      p_rcSrc2 = &rcSrc2;
      GetRect(a1, &rcSrc2, 17);
      if ( (v24 & 2) == 0 )
      {
        GreDPtoLP(v26, (__int64)&rcSrc2);
      }
    }
    v29 = p_rcSrc2;
    v30 = v10;
    v31 = a3;
    v32 = a3;
    v93 = *p_rcSrc2;
    v33 = v24 & 2;
    if ( !v33 )
    {
      GreLPtoDP((__int64)hWnda, (struct tagPOINT *)&v93);
      v84.top = 0;
      v84.left = 0;
      v84.right = v78;
      v84.bottom = a3;
      GreLPtoDP((__int64)hWnda, (struct tagPOINT *)&v84);
      v30 = v84.right - v84.left;
      v32 = v84.bottom - v84.top;
      v29 = p_rcSrc2;
      v31 = a3;
    }
    if ( v74 )
    {
      v34 = (HWND)hWnda;
      v76 = 1;
    }
    else
    {
      v35 = v33 == 0;
      v34 = (HWND)hWnda;
      v36 = InternalScrollDC(
              a1,
              hWnda,
              v78,
              v31,
              v29,
              *(struct tagRECT **)&rcDst.left,
              *(HRGN *)(*((_QWORD *)a1 + 5) + 136LL),
              v80,
              v88,
              v35);
      v37 = v88;
      v76 = v36;
      if ( v88 )
      {
        v29 = (struct tagRECT *)*((_QWORD *)a1 + 5);
        if ( (v29[1].right & 0x400000) != 0 )
        {
          v38 = v29[7].left - v29[6].right;
          v39 = v38 - v88->right;
          v29 = (struct tagRECT *)(unsigned int)(v38 - v88->left);
          v88->left = v39;
          v37->right = (int)v29;
        }
      }
    }
    _ReleaseDC(v34, (HDC)v29);
    v42 = v74;
    if ( v74 )
    {
      v43 = a4;
    }
    else
    {
      v43 = a4;
      v41 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 44480);
      if ( *(_QWORD *)(v41 + 40) )
      {
        if ( a4 )
        {
          if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            v44 = v93;
            rcSrc2 = v93;
            v45 = _mm_cvtsi128_si32((__m128i)v93);
          }
          else
          {
            v46 = *((_QWORD *)a1 + 5);
            v47 = *(_DWORD *)(v46 + 104);
            v45 = v47 + v93.left;
            v48 = *(_DWORD *)(v46 + 108);
            rcSrc2.right = v93.right + v47;
            rcSrc2.left = v47 + v93.left;
            rcSrc2.top = v48 + v93.top;
            rcSrc2.bottom = v48 + v93.bottom;
            v44 = rcSrc2;
          }
          rcDst.right = v30 + v44.right;
          rcDst.bottom = v32 + v44.bottom;
          rcDst.top = v32 + v44.top;
          rcDst.left = v45 + v30;
          UnionRect(&rcDst, &rcDst, &rcSrc2);
        }
        else
        {
          rcDst = *(tagRECT *)(*((_QWORD *)a1 + 5) + 104LL);
        }
        SpbCheckRect(a1, &rcDst, 0LL);
      }
      v42 = 0;
    }
    if ( !v86 )
    {
      goto LABEL_70;
    }
    rcDst = 0LL;
    if ( !v42 && a1 == *(struct tagWND **)v11 )
    {
      if ( v43 )
      {
        v49 = *(_DWORD *)(v11 + 24);
        rcDst.left = *(_DWORD *)(v11 + 20);
        rcDst.right = *(_DWORD *)(v11 + 32) + rcDst.left;
        v50 = *(_DWORD *)(v11 + 28);
        rcDst.top = v49;
        rcDst.bottom = v49 + v50;
        if ( !IntersectRect(&rcDst, &rcDst, &v93) )
        {
LABEL_65:
          if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            rcDst = v93;
          }
          else
          {
            v51 = *((_QWORD *)a1 + 5);
            v40 = *(unsigned int *)(v51 + 104);
            v52 = *(_DWORD *)(v51 + 108);
            rcDst.left = v40 + v93.left;
            rcDst.right = v40 + v93.right;
            rcDst.top = v52 + v93.top;
            v41 = (unsigned int)(v52 + v93.bottom);
            rcDst.bottom = v52 + v93.bottom;
          }
LABEL_68:
          if ( *((_QWORD *)a1 + 14) )
          {
            OffsetChildren(a1, v30, v32, (const RECT *)((unsigned __int64)&rcDst & -(__int64)(v43 != 0LL)));
            zzzLockDisplayAreaAndInvalidateDCCache(a1, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 ? 4 : 2, 0LL);
          }
LABEL_70:
          if ( (v17 & 2) != 0 )
          {
            if ( v80 != *(HRGN *)(W32GetUserSessionState(v41, v40) + 44296) )
            {
              v55 = W32GetUserSessionState(v54, v53);
              GreCombineRgn(*(_QWORD *)(v55 + 44296), (__int64)v80, 0LL, 5LL);
            }
            v56 = W32GetUserSessionState(v54, v53);
            GreOffsetRgn(*(_QWORD *)(v56 + 44296), (unsigned int)v85, HIDWORD(v85));
            v59 = W32GetUserSessionState(v58, v57);
            xxxInternalInvalidate(a1, *(HRGN *)(v59 + 44296), v17 & 4 | 0x81);
          }
          v60 = W32GetUserSessionState(v41, v40);
          GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v60 + 44480) + 48LL));
          if ( (_BYTE)BugCheckParameter3 )
          {
            --*(_DWORD *)(v90 + 28);
          }
          zzzEndDeferWinEventNotify();
          if ( (v17 & 1) != 0 )
          {
            v84 = 0LL;
            rcDst = 0LL;
            if ( v43 )
            {
              DesktopWindow = GetDesktopWindow((__int64)a1);
              if ( v62 == DesktopWindow )
              {
                rcDst.left = v30 + v93.left;
                rcDst.right = v30 + v93.right;
                rcDst.top = v32 + v93.top;
                v63 = v32 + v93.bottom;
              }
              else
              {
                v64 = *(_QWORD *)(v62 + 40);
                v65 = v30 + *(_DWORD *)(v64 + 104);
                v66 = v32 + *(_DWORD *)(v64 + 108);
                rcDst.left = v65 + v93.left;
                rcDst.right = v65 + v93.right;
                rcDst.top = v66 + v93.top;
                v63 = v66 + v93.bottom;
              }
              rcDst.bottom = v63;
            }
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&BugCheckParameter3, 0LL);
            for ( i = *((_QWORD *)a1 + 14); i; i = *(_QWORD *)(i + 88) )
            {
              v69 = i + 40;
              if ( !a4 || IntersectRect(&v84, &rcDst, (const RECT *)(*(_QWORD *)v69 + 88LL)) )
              {
                Win32HM_ExchangeThreadLock<1>(i, (__int64)&BugCheckParameter3);
                if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
                {
                  v70 = *(unsigned __int16 *)(*(_QWORD *)v69 + 108LL);
                  v71 = *(unsigned __int16 *)(*(_QWORD *)v69 + 104LL);
                }
                else
                {
                  v72 = *((_QWORD *)a1 + 5);
                  v70 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)v69 + 108LL) - *(_WORD *)(v72 + 108));
                  v71 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)v69 + 104LL) - *(_WORD *)(v72 + 104));
                }
                xxxSendTransformableMessage(
                  (const struct tagTHREADINFO **)i,
                  3LL,
                  0LL,
                  (ULONG_PTR *)(v71 | (v70 << 16)),
                  0);
              }
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v67);
          }
          if ( v79 )
          {
            zzzInternalShowCaret();
          }
          v14 = v76;
          goto LABEL_95;
        }
      }
      *(_DWORD *)(v11 + 20) += v30;
      *(_DWORD *)(v11 + 24) += v32;
    }
    if ( !v43 )
    {
      goto LABEL_68;
    }
    goto LABEL_65;
  }
LABEL_95:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v91);
  return v14;
}
