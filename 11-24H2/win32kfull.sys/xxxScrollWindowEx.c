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
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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
        __int64 a2,
        unsigned int a3,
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
  AtomicExecutionCheck *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagWND *v23; // rcx
  __int64 v24; // rdx
  int v25; // edi
  int v26; // eax
  __int64 v27; // rax
  DWORD v28; // edi
  HDC DCEx; // rax
  Gre::Base *v30; // r15
  __int64 v31; // rcx
  struct tagRECT *v32; // rdx
  unsigned int v33; // r15d
  unsigned int v34; // r8d
  unsigned int v35; // r12d
  int v36; // edi
  HWND v37; // rdi
  bool v38; // zf
  int v39; // eax
  struct tagRECT *v40; // r8
  int v41; // edx
  LONG v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  struct tagRECT *v45; // rdi
  RECT v46; // xmm0
  int v47; // r8d
  __int64 v48; // rax
  int v49; // ecx
  int v50; // edx
  LONG v51; // edx
  int v52; // ecx
  __int64 v53; // rax
  int v54; // edx
  int v55; // r8d
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 DesktopWindow; // rax
  __int64 v64; // rdx
  LONG v65; // ecx
  __int64 v66; // rcx
  unsigned int v67; // edx
  unsigned int v68; // r8d
  __int64 v69; // rdx
  struct tagWND *i; // rdi
  _QWORD *v71; // rsi
  int v72; // r9d
  int v73; // eax
  __int64 v74; // rdx
  int v76; // [rsp+50h] [rbp-B0h]
  int v77; // [rsp+54h] [rbp-ACh]
  int v78; // [rsp+54h] [rbp-ACh]
  unsigned int v80; // [rsp+5Ch] [rbp-A4h]
  int v81; // [rsp+60h] [rbp-A0h]
  HRGN v82; // [rsp+68h] [rbp-98h]
  HWND hWnd; // [rsp+78h] [rbp-88h]
  Gre::Base *hWnda; // [rsp+78h] [rbp-88h]
  RECT rcSrc1; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v88; // [rsp+98h] [rbp-68h]
  unsigned int v89; // [rsp+9Ch] [rbp-64h]
  __int64 v90; // [rsp+A0h] [rbp-60h] BYREF
  int v91; // [rsp+A8h] [rbp-58h]
  struct tagRECT *p_rcSrc2; // [rsp+B0h] [rbp-50h]
  struct tagRECT *v93; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v94[2]; // [rsp+C0h] [rbp-40h] BYREF
  tagRECT rcDst; // [rsp+D0h] [rbp-30h] BYREF
  RECT v96; // [rsp+E0h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+F0h] [rbp-10h] BYREF

  v94[0] = -1LL;
  *(_QWORD *)&rcDst.left = a5;
  v93 = a7;
  v10 = a2;
  v11 = 0LL;
  v80 = a2;
  p_rcSrc2 = a4;
  v82 = (HRGN)a6;
  v96 = 0LL;
  v76 = 0;
  rcSrc2 = 0LL;
  v90 = 0LL;
  v94[1] = 0LL;
  v77 = 0;
  v12 = PtiCurrent(0LL, a2);
  hWnd = (HWND)v12;
  v14 = 1;
  if ( !a1 )
  {
    v77 = 1;
    v13 = *(_QWORD *)(*((_QWORD *)v12 + 62) + 8LL);
    a1 = *(struct tagWND **)(v13 + 24);
  }
  left = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(left + 26) & 0x40) != 0 )
  {
    v10 = -v10;
    v80 = v10;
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
      v76 = 1;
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
  if ( v93 )
  {
    *v93 = 0LL;
  }
  if ( v18 )
  {
LABEL_21:
    UserSessionState = W32GetUserSessionState(left);
    ++*(_DWORD *)(UserSessionState + 58088);
    AtomicExecutionCheck::EnforceConsistency(v20);
    v81 = 0;
    *(_QWORD *)&rcSrc1.left = PsGetCurrentThreadWin32Thread(v22, v21);
    ++*(_DWORD *)(*(_QWORD *)&rcSrc1.left + 28LL);
    if ( v77 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v94, (__int64)a1);
    }
    if ( !v18 )
    {
      v11 = *((_QWORD *)hWnd + 59) + 408LL;
      v23 = *(struct tagWND **)v11;
      if ( *(_QWORD *)v11 )
      {
        if ( (unsigned int)IsDescendant((__int64)v23, (__int64)a1) )
        {
          v81 = 1;
          zzzInternalHideCaret((__int64)v23, v24);
        }
      }
    }
    v91 = v17 & 1;
    if ( v17 < 0 )
    {
      v23 = *(struct tagWND **)(*((_QWORD *)a1 + 17) + 8LL);
      v25 = (*((_BYTE *)v23 + 8) & 0x60) != 0 ? 0x10000 : 65538;
      if ( (v17 & 1) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 )
      {
        v25 = 589826;
      }
    }
    else
    {
      v26 = 65538;
      if ( (v17 & 1) != 0 )
      {
        v26 = 589826;
      }
      v25 = v26;
    }
    v27 = W32GetUserSessionState(v23);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v27 + 44480) + 48LL));
    v28 = v25 | 0x40000000;
    DCEx = _GetDCEx((HWND)a1, 0LL, v28);
    hWnda = (Gre::Base *)DCEx;
    v30 = (Gre::Base *)DCEx;
    if ( (v17 & 2) != 0 )
    {
      GetDCOrgOnScreen((__int64)DCEx, &v90);
      if ( !a6 )
      {
        v82 = *(HRGN *)(W32GetUserSessionState(v31) + 44296);
      }
    }
    if ( !a4 )
    {
      p_rcSrc2 = &rcSrc2;
      GetRect(a1, (__int64)&rcSrc2, 17);
      if ( (v28 & 2) == 0 )
      {
        GreDPtoLP(v30, (__int64)&rcSrc2);
      }
    }
    v32 = p_rcSrc2;
    v33 = v10;
    v34 = a3;
    v35 = a3;
    v96 = *p_rcSrc2;
    v36 = v28 & 2;
    if ( !v36 )
    {
      GreLPtoDP((__int64)hWnda, (struct tagPOINT *)&v96);
      BugCheckParameter3 = 0LL;
      v88 = v80;
      v89 = a3;
      GreLPtoDP((__int64)hWnda, (struct tagPOINT *)&BugCheckParameter3);
      v33 = v88 - BugCheckParameter3;
      v35 = v89 - HIDWORD(BugCheckParameter3);
      v32 = p_rcSrc2;
      v34 = a3;
    }
    if ( v76 )
    {
      v37 = (HWND)hWnda;
      v78 = 1;
    }
    else
    {
      v38 = v36 == 0;
      v37 = (HWND)hWnda;
      v39 = InternalScrollDC(
              a1,
              hWnda,
              v80,
              v34,
              v32,
              *(struct tagRECT **)&rcDst.left,
              *(HRGN *)(*((_QWORD *)a1 + 5) + 136LL),
              v82,
              v93,
              v38);
      v40 = v93;
      v78 = v39;
      if ( v93 )
      {
        v32 = (struct tagRECT *)*((_QWORD *)a1 + 5);
        if ( (v32[1].right & 0x400000) != 0 )
        {
          v41 = v32[7].left - v32[6].right;
          v42 = v41 - v93->right;
          v32 = (struct tagRECT *)(unsigned int)(v41 - v93->left);
          v93->left = v42;
          v40->right = (int)v32;
        }
      }
    }
    _ReleaseDC(v37, (HDC)v32);
    v44 = v76;
    if ( v76 )
    {
      v45 = a4;
    }
    else
    {
      v45 = a4;
      v43 = *(_QWORD *)(W32GetUserSessionState(v43) + 44480);
      if ( *(_QWORD *)(v43 + 40) )
      {
        if ( a4 )
        {
          if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            v46 = v96;
            rcSrc2 = v96;
            v47 = _mm_cvtsi128_si32((__m128i)v96);
          }
          else
          {
            v48 = *((_QWORD *)a1 + 5);
            v49 = *(_DWORD *)(v48 + 104);
            v47 = v49 + v96.left;
            v50 = *(_DWORD *)(v48 + 108);
            rcSrc2.right = v96.right + v49;
            rcSrc2.left = v49 + v96.left;
            rcSrc2.top = v50 + v96.top;
            rcSrc2.bottom = v50 + v96.bottom;
            v46 = rcSrc2;
          }
          rcDst.right = v33 + v46.right;
          rcDst.bottom = v35 + v46.bottom;
          rcDst.top = v35 + v46.top;
          rcDst.left = v47 + v33;
          UnionRect(&rcDst, &rcDst, &rcSrc2);
        }
        else
        {
          rcDst = *(tagRECT *)(*((_QWORD *)a1 + 5) + 104LL);
        }
        SpbCheckRect(a1, &rcDst, 0LL);
      }
      v44 = 0;
    }
    if ( !v91 )
    {
      goto LABEL_70;
    }
    rcDst = 0LL;
    if ( !v44 && a1 == *(struct tagWND **)v11 )
    {
      if ( v45 )
      {
        v51 = *(_DWORD *)(v11 + 24);
        rcDst.left = *(_DWORD *)(v11 + 20);
        rcDst.right = *(_DWORD *)(v11 + 32) + rcDst.left;
        v52 = *(_DWORD *)(v11 + 28);
        rcDst.top = v51;
        rcDst.bottom = v51 + v52;
        if ( !IntersectRect(&rcDst, &rcDst, &v96) )
        {
LABEL_65:
          if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            rcDst = v96;
          }
          else
          {
            v53 = *((_QWORD *)a1 + 5);
            v54 = *(_DWORD *)(v53 + 104);
            v55 = *(_DWORD *)(v53 + 108);
            rcDst.left = v54 + v96.left;
            rcDst.right = v54 + v96.right;
            rcDst.top = v55 + v96.top;
            v43 = (unsigned int)(v55 + v96.bottom);
            rcDst.bottom = v55 + v96.bottom;
          }
LABEL_68:
          if ( *((_QWORD *)a1 + 14) )
          {
            OffsetChildren(a1, v33, v35, (const RECT *)((unsigned __int64)&rcDst & -(__int64)(v45 != 0LL)));
            zzzLockDisplayAreaAndInvalidateDCCache(a1, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 ? 4 : 2, 0LL);
          }
LABEL_70:
          if ( (v17 & 2) != 0 )
          {
            if ( v82 != *(HRGN *)(W32GetUserSessionState(v43) + 44296) )
            {
              v57 = W32GetUserSessionState(v56);
              GreCombineRgn(*(_QWORD *)(v57 + 44296), (__int64)v82, 0LL, 5LL);
            }
            v58 = W32GetUserSessionState(v56);
            GreOffsetRgn(*(_QWORD *)(v58 + 44296), (unsigned int)v90, HIDWORD(v90));
            v60 = W32GetUserSessionState(v59);
            xxxInternalInvalidate(a1, *(HRGN *)(v60 + 44296), v17 & 4 | 0x81);
          }
          v61 = W32GetUserSessionState(v43);
          GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v61 + 44480) + 48LL));
          --*(_DWORD *)(*(_QWORD *)&rcSrc1.left + 28LL);
          zzzEndDeferWinEventNotify();
          if ( (v17 & 1) != 0 )
          {
            rcDst = 0LL;
            rcSrc1 = 0LL;
            if ( v45 )
            {
              DesktopWindow = GetDesktopWindow((__int64)a1);
              if ( v64 == DesktopWindow )
              {
                rcSrc1.left = v33 + v96.left;
                rcSrc1.right = v33 + v96.right;
                rcSrc1.top = v35 + v96.top;
                v65 = v35 + v96.bottom;
              }
              else
              {
                v66 = *(_QWORD *)(v64 + 40);
                v67 = v33 + *(_DWORD *)(v66 + 104);
                v68 = v35 + *(_DWORD *)(v66 + 108);
                rcSrc1.left = v67 + v96.left;
                rcSrc1.right = v67 + v96.right;
                rcSrc1.top = v68 + v96.top;
                v65 = v68 + v96.bottom;
              }
              rcSrc1.bottom = v65;
            }
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&BugCheckParameter3, 0LL);
            for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
            {
              v71 = (_QWORD *)((char *)i + 40);
              if ( !a4 || IntersectRect(&rcDst, &rcSrc1, (const RECT *)(*v71 + 88LL)) )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)i, (__int64)&BugCheckParameter3);
                if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
                {
                  v72 = *(unsigned __int16 *)(*v71 + 108LL);
                  v73 = *(unsigned __int16 *)(*v71 + 104LL);
                }
                else
                {
                  v74 = *((_QWORD *)a1 + 5);
                  v72 = (unsigned __int16)(*(_WORD *)(*v71 + 108LL) - *(_WORD *)(v74 + 108));
                  v73 = (unsigned __int16)(*(_WORD *)(*v71 + 104LL) - *(_WORD *)(v74 + 104));
                }
                xxxSendTransformableMessage(i, 3u, 0LL, v73 | (v72 << 16), 0);
              }
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v69);
          }
          if ( v81 )
          {
            zzzInternalShowCaret(v62, v13);
          }
          v14 = v78;
          goto LABEL_93;
        }
      }
      *(_DWORD *)(v11 + 20) += v33;
      *(_DWORD *)(v11 + 24) += v35;
    }
    if ( !v45 )
    {
      goto LABEL_68;
    }
    goto LABEL_65;
  }
LABEL_93:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v94, v13);
  return v14;
}
