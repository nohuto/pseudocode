/*
 * XREFs of ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 *     ?FindValidWindowPos@@YAPEAUtagWINDOWPOS@@PEAUtagSMWP@@@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?SendNotifications@DwmNotifyMoveReason@@SAXPEAUtagWND@@@Z
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     __security_check_cookie
 *     _FChildVisible
 *     _GetDesktopWindow
 *     _GetProp
 *     CheckFullScreen
 *     GetNewMonitor
 *     GetRect
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     xxxAppAdjustDpiCandidateRect
 *     xxxSendTransformableMessage
 */

__int64 __fastcall xxxCalcValidRects(struct tagSMWP *a1)
{
  unsigned int v1; // edi
  __int64 *ValidWindowPos; // rax
  const struct tagWND *v4; // r13
  __int64 v5; // rdx
  __int128 *v6; // rbx
  int v7; // eax
  struct tagWND *v8; // rsi
  int v9; // r14d
  __int64 v10; // r12
  int v11; // eax
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r13d
  __int64 DesktopWindow; // rax
  __int64 v17; // rdx
  int v18; // r8d
  int v19; // r15d
  int v20; // r10d
  _DWORD *v21; // rcx
  int v22; // r9d
  int v23; // r12d
  __int64 v24; // rcx
  _DWORD *v25; // r14
  int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  int v29; // r10d
  int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // r14
  __int16 v33; // r15
  int v34; // edx
  int v35; // ecx
  __int64 NewMonitor; // rax
  int v37; // ecx
  int v38; // r9d
  __int64 v39; // rdx
  __int128 v40; // xmm1
  __int64 v41; // xmm0_8
  unsigned int v42; // r12d
  unsigned int v43; // r13d
  int v44; // r14d
  unsigned int v45; // r15d
  __int64 v46; // rdx
  __int64 v47; // rdx
  int v48; // eax
  int v49; // r9d
  int v50; // r8d
  __int64 v51; // rdx
  int v52; // eax
  int v53; // r8d
  __int64 v54; // rdx
  int v55; // ecx
  __int64 v56; // r12
  __int64 v57; // rdx
  __int64 v58; // rdx
  int v60; // eax
  struct tagWND *v61; // rdx
  bool v62; // zf
  bool v63; // al
  int v64; // edx
  int v65; // r11d
  int v66; // r9d
  int v67; // r8d
  int v68; // r10d
  int v69; // r14d
  char v70; // r12
  int v71; // r8d
  int v72; // edx
  int v73; // r8d
  int v74; // ecx
  __int64 v75; // rcx
  int v76; // eax
  __int64 UserSessionState; // rax
  __int64 v78; // rcx
  __int64 v79; // rcx
  unsigned __int16 v80; // dx
  int v81; // eax
  int v82; // edx
  int v83; // r9d
  int v84; // r10d
  int v85; // [rsp+38h] [rbp-D0h]
  int v86; // [rsp+3Ch] [rbp-CCh]
  int v87; // [rsp+40h] [rbp-C8h]
  int v88; // [rsp+44h] [rbp-C4h]
  int v89; // [rsp+48h] [rbp-C0h]
  int v90; // [rsp+4Ch] [rbp-BCh]
  int v91; // [rsp+50h] [rbp-B8h]
  int v92; // [rsp+54h] [rbp-B4h]
  const struct tagWND *v93; // [rsp+58h] [rbp-B0h]
  int v94; // [rsp+60h] [rbp-A8h]
  unsigned int v95; // [rsp+64h] [rbp-A4h]
  __int128 v96; // [rsp+68h] [rbp-A0h] BYREF
  ULONG_PTR v97[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v99; // [rsp+98h] [rbp-70h] BYREF
  __int128 v100; // [rsp+A8h] [rbp-60h]
  __int64 v101; // [rsp+B8h] [rbp-50h]
  __int128 v102; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v103; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v104; // [rsp+E0h] [rbp-28h] BYREF
  __int128 *v105; // [rsp+F0h] [rbp-18h]
  _DWORD v106[4]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = 0;
  v105 = 0LL;
  v102 = 0LL;
  v90 = 0;
  v103 = 0LL;
  v85 = 0;
  v104 = 0LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    return 0LL;
  }
  v4 = *(const struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  v93 = v4;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v4);
  v6 = (__int128 *)*((_QWORD *)a1 + 5);
  v7 = *((_DWORD *)a1 + 7);
  v89 = 1;
  while ( 1 )
  {
    v92 = --v7;
    if ( v7 < 0 )
    {
      break;
    }
    if ( !*(_QWORD *)v6 )
    {
      goto LABEL_66;
    }
    LOBYTE(v5) = 1;
    v8 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v6, v5);
    if ( !v8 || !(unsigned int)IsStillWindowC(*((HWND *)v6 + 1), v5) )
    {
      *(_QWORD *)v6 = 0LL;
      *((_DWORD *)v6 + 8) = 6159;
      goto LABEL_65;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v97, (__int64)v8);
    xxxProcessPreemptiveDpiChange(v8, (struct tagCVR *)v6);
    v9 = *((_DWORD *)v6 + 8);
    if ( (v9 & 0x400) == 0 )
    {
      v10 = *((_QWORD *)v6 + 1);
      xxxSendPosMessage(v8, 70LL, (struct tagWINDOWPOS *)v6);
      v11 = *((_DWORD *)v6 + 8) | v9 & 0x1FC0000;
      *((_DWORD *)v6 + 8) = v11;
      if ( (v9 & 0x40) != 0 && (v11 & 0x40) == 0 )
      {
        NotifyShell::CuratedWindowHidden((__int64)v8);
      }
      v12 = *((_DWORD *)v6 + 8);
      v13 = *((unsigned int *)v6 + 39);
      if ( (v6[2] & 3) != 3 && (v13 & 0x20) == 0 )
      {
        if ( (v13 & 0x200) == 0 )
        {
          *((_QWORD *)v6 + 16) = *(_QWORD *)(*((_QWORD *)v8 + 5) + 256LL);
        }
        v13 = (unsigned int)v13 | 0x20;
        *((_DWORD *)v6 + 39) = v13;
      }
      if ( (v12 & 4) == 0 && ((v9 & 4) != 0 || *((_WORD *)v6 + 4) != (_WORD)v10) )
      {
        if ( !(unsigned int)IsStillWindowC(*((HWND *)v6 + 1), v13) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v97, v57);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v58);
          return 0LL;
        }
        if ( *((_WORD *)v6 + 4) != (_WORD)v10 || *((_QWORD *)v6 + 1) >= 0xFFFFFFFFFFFFFFFEuLL )
        {
          v74 = CheckTopmost((struct tagCVR *)v6);
          if ( v74 )
          {
            if ( *(_DWORD *)(*((_QWORD *)v8 + 5) + 236LL) == 1 )
            {
              SetTopmostEnum(v8, v74 == 1, (*((_DWORD *)v6 + 8) >> 9) & 1);
            }
          }
        }
      }
    }
    CRecalcProp::s_xxxOnWindowBecomingVisible(v8, (struct tagWINDOWPOS *)v6);
    *((_DWORD *)v6 + 39) = *((_DWORD *)v6 + 39) & 0xFFFFFFDF ^ (*((_DWORD *)v6 + 39) & 0x20 | ((v6[2] & 3) != 3
                                                                                             ? 0x20
                                                                                             : 0));
    v96 = *(_OWORD *)(*((_QWORD *)v4 + 5) + 104LL);
    if ( IsChildWindowDpiBoundary(v8) )
    {
      LogicalToPhysicalInPlaceRectWithSubpixel(v4, (int *)&v96, 0LL);
      PhysicalToLogicalInPlaceRectWithSubpixel(v8, (int *)&v96, 0LL);
    }
    v14 = *((_QWORD *)v8 + 5);
    v15 = *(_DWORD *)(v14 + 88);
    v95 = v15;
    v91 = *(_DWORD *)(v14 + 92);
    *((_DWORD *)v6 + 20) = v15;
    *((_DWORD *)v6 + 21) = v91;
    DesktopWindow = GetDesktopWindow((__int64)v8);
    v19 = DWORD2(v96);
    v86 = DWORD1(v96);
    v88 = v96;
    if ( v93 == (const struct tagWND *)DesktopWindow )
    {
      v20 = v85;
    }
    else
    {
      v15 -= v96;
      v18 -= DWORD1(v96);
      v95 = v15;
      v91 = v18;
      if ( (*(_BYTE *)(*((_QWORD *)v93 + 5) + 26LL) & 0x40) != 0
        && (v75 = *((_QWORD *)v8 + 5), (*(_BYTE *)(v75 + 31) & 0xC0) == 0x40) )
      {
        v85 = 1;
        v17 = (unsigned int)(DWORD2(v96) - *(_DWORD *)(v75 + 96));
        v20 = 1;
      }
      else
      {
        v20 = 0;
        v85 = 0;
        v17 = v15;
      }
    }
    v21 = (_DWORD *)*((_QWORD *)v8 + 5);
    v22 = v21[24] - v21[22];
    v23 = v21[25] - v21[23];
    v24 = *((unsigned int *)v6 + 8);
    v87 = v22;
    *((_DWORD *)v6 + 8) |= 0x1800u;
    if ( (v24 & 2) != 0 )
    {
      *((_DWORD *)v6 + 39) |= 0x100u;
      *((_DWORD *)v6 + 4) = v17;
      *((_DWORD *)v6 + 5) = v18;
    }
    else
    {
      v62 = *((_DWORD *)v6 + 4) == (_DWORD)v17;
      v17 = 1LL;
      if ( v62 && *((_DWORD *)v6 + 5) == v18 )
      {
        v76 = v90;
        v24 = (unsigned int)v24 | 0x1802;
        *((_DWORD *)v6 + 8) = v24;
        if ( v20 )
        {
          v76 = 1;
        }
        v90 = v76;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x20) != 0 )
      {
        v63 = IsTrayWindow(v8, 1);
        v22 = v87;
        if ( v63 )
        {
          *((_DWORD *)v6 + 4) = -32000;
          *((_DWORD *)v6 + 5) = -32000;
        }
      }
    }
    if ( (v6[2] & 1) != 0 )
    {
      v25 = (_DWORD *)v6 + 6;
      *((_DWORD *)v6 + 7) = v23;
      *((_DWORD *)v6 + 6) = v22;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x20) != 0
        && (UserSessionState = W32GetUserSessionState(v24),
            GetProp((__int64)v8, *(unsigned __int16 *)(UserSessionState + 42534), 1u)) )
      {
        v25 = (_DWORD *)v6 + 6;
        *((_DWORD *)v6 + 6) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v78) + 21056) + 2124LL);
        v60 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v79) + 21056) + 2128LL);
        *((_DWORD *)v6 + 7) = v60;
      }
      else
      {
        v25 = (_DWORD *)v6 + 6;
        if ( *((int *)v6 + 6) < 0 )
        {
          *v25 = 0;
        }
        v60 = *((_DWORD *)v6 + 7);
        if ( v60 < 0 )
        {
          *((_DWORD *)v6 + 7) = 0;
          v60 = 0;
        }
      }
      if ( *v25 == v87 && v60 == v23 )
      {
        *((_DWORD *)v6 + 8) |= 1u;
      }
    }
    if ( (v6[2] & 3) != 3 )
    {
      DwmNotifyMoveReason::SendNotifications(v8, v17);
    }
    if ( v85 )
    {
      *((_DWORD *)v6 + 4) = v19 - *((_DWORD *)v6 + 4) - v88 - *v25;
    }
    v26 = *((_DWORD *)v6 + 8);
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x10) != 0 )
    {
      v28 = v26 & 0xFFFFFFBF;
      goto LABEL_26;
    }
    v27 = v26 & 0xFFFFFF7F;
    *((_DWORD *)v6 + 8) = v27;
    if ( (v27 & 0x40) == 0 )
    {
      v28 = v27 | 8;
LABEL_26:
      *((_DWORD *)v6 + 8) = v28;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 27LL) & 2) == 0 )
    {
      v61 = v8;
      do
      {
        if ( (*(_BYTE *)(*((_QWORD *)v61 + 5) + 27LL) & 2) != 0 )
        {
          break;
        }
        v61 = (struct tagWND *)*((_QWORD *)v61 + 13);
      }
      while ( v61 );
      if ( v61 )
      {
        *((_DWORD *)v6 + 8) |= 0x100u;
      }
    }
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 20LL) & 0x20) != 0 )
    {
      *((_DWORD *)v6 + 8) &= ~4u;
      *((_QWORD *)v6 + 1) = 1LL;
    }
    if ( v89 )
    {
      if ( (v6[2] & 4) == 0 )
      {
        v89 = 0;
        if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 19LL) & 4) == 0 )
        {
          if ( (unsigned int)ValidateZorder((struct tagCVR *)v6) )
          {
            *((_DWORD *)v6 + 8) |= 4u;
            v89 = 1;
          }
        }
      }
    }
    v29 = *((_DWORD *)v6 + 8);
    v30 = v29;
    if ( (v29 & 8) == 0 && ((v6[2] & 0x18E7) == 0x1807 || !(unsigned int)FChildVisible((__int64)v8)) )
    {
      v30 = v29 | 8;
      *((_DWORD *)v6 + 8) = v29 | 8;
    }
    if ( (*((_BYTE *)v6 + 156) & 0x20) != 0 && (v30 & 0x80000) == 0 && IsWindowBroadcastingDpiToChildrenX(v8) )
    {
      v31 = ValidateHmonitor(*((_QWORD *)v6 + 16));
      v32 = v31;
      v33 = v31 ? *(_WORD *)(*(_QWORD *)(v31 + 40) + 60LL) : 0;
      v34 = *((_DWORD *)v6 + 5);
      v106[0] = *((_DWORD *)v6 + 4);
      v106[2] = *((_DWORD *)v6 + 6) + v106[0];
      v35 = *((_DWORD *)v6 + 7);
      v106[1] = v34;
      v106[3] = v34 + v35;
      NewMonitor = GetNewMonitor(v8, v106, 0LL);
      if ( NewMonitor )
      {
        if ( v32 != NewMonitor )
        {
          v80 = *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
          if ( v33 != v80 )
          {
            *((_DWORD *)v6 + 39) ^= ((unsigned __int8)*((_DWORD *)v6 + 39) ^ (unsigned __int8)((unsigned __int8)xxxAppAdjustDpiCandidateRect(v8, v80, v106, (_DWORD *)v6 + 34) << 7)) & 0x80;
          }
        }
      }
    }
    v37 = *((_DWORD *)v6 + 8);
    if ( (v37 & 0x21) == 1 )
    {
      v49 = v91;
LABEL_45:
      if ( (v37 & 0x100) != 0 )
      {
        *(__int128 *)((char *)v6 + 56) = 0LL;
      }
      else
      {
        v71 = *((_DWORD *)v6 + 5);
        *((_DWORD *)v6 + 14) = *((_DWORD *)v6 + 4);
        *((_DWORD *)v6 + 15) = v71;
        if ( v93 != (const struct tagWND *)GetDesktopWindow((__int64)v8) )
        {
          v72 += v88;
          v73 += v86;
          *((_DWORD *)v6 + 14) = v72;
          *((_DWORD *)v6 + 15) = v73;
        }
        *((_DWORD *)v6 + 16) = v72 + *((_DWORD *)v6 + 6);
        *((_DWORD *)v6 + 17) = v73 + *((_DWORD *)v6 + 7);
      }
      v50 = *((_DWORD *)v6 + 4);
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 26LL) & 0x40) != 0 )
      {
        v51 = v50 + *((_DWORD *)v6 + 6) - v87 - v15;
      }
      else
      {
        v51 = v50 - v15;
      }
      *((_DWORD *)v6 + 18) = v51;
      v52 = *((_DWORD *)v6 + 8);
      v53 = *((_DWORD *)v6 + 5) - v49;
      *((_DWORD *)v6 + 19) = v53;
      if ( (v52 & 2) != 0 )
      {
        v4 = v93;
      }
      else
      {
        *((_DWORD *)v6 + 8) = v52 & 0xFFFFEFFF;
        *((_DWORD *)v6 + 10) = v51 + *(_DWORD *)(*((_QWORD *)v8 + 5) + 104LL);
        *((_DWORD *)v6 + 11) = v53 + *(_DWORD *)(*((_QWORD *)v8 + 5) + 108LL);
        v4 = v93;
        if ( v93 != (const struct tagWND *)GetDesktopWindow((__int64)v8) )
        {
          *((_DWORD *)v6 + 10) = v83 - v88;
          *((_DWORD *)v6 + 11) = v82 - v84;
        }
        *((_DWORD *)v6 + 12) = *(_DWORD *)(*((_QWORD *)v8 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v8 + 5) + 104LL);
        v51 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v8 + 5) + 108LL));
        *((_DWORD *)v6 + 13) = v51;
      }
      goto LABEL_51;
    }
    v38 = *((_DWORD *)v6 + 39) | 4;
    *((_DWORD *)v6 + 39) = v38;
    v39 = *((_QWORD *)v8 + 5);
    v99 = 0LL;
    v101 = 0LL;
    v100 = 0LL;
    if ( (*(_BYTE *)(v39 + 31) & 0x40) == 0 && *(char *)(v39 + 24) >= 0 )
    {
      CheckFullScreen(v8, (struct tagSIZERECT *)(v6 + 1), v37, (v38 & 0x800) == 0);
    }
    v40 = v6[1];
    v99 = *v6;
    v41 = *((_QWORD *)v6 + 4);
    v105 = &v99;
    LODWORD(v102) = *((_DWORD *)v6 + 4);
    DWORD2(v102) = *((_DWORD *)v6 + 6) + v102;
    DWORD1(v102) = *((_DWORD *)v6 + 5);
    HIDWORD(v102) = *((_DWORD *)v6 + 7) + DWORD1(v102);
    v100 = v40;
    v101 = v41;
    GetRect(v8, (__int64)&v103, 66);
    GetRect(v8, (__int64)&v104, 65);
    v42 = DWORD1(v104);
    v43 = v104;
    v94 = HIDWORD(v104) - DWORD1(v104);
    v44 = DWORD2(v104) - v104;
    v45 = xxxSendTransformableMessage(v8, 0x83u, 1LL, (__int64)&v102, 0);
    if ( !(unsigned int)IsStillWindowC(*((HWND *)v6 + 1), v46) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v97, v47);
      goto LABEL_111;
    }
    if ( v45 - 16 > 0x3F0 )
    {
      v45 = 48;
      v103 = v102;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 26LL) & 0x40) != 0 )
    {
      v48 = DWORD2(v103) - DWORD2(v104);
    }
    else
    {
      v48 = v103 - v104;
    }
    *((_DWORD *)v6 + 18) = v48;
    *((_DWORD *)v6 + 19) = DWORD1(v103) - DWORD1(v104);
    *((_QWORD *)v6 + 5) = v102;
    v54 = (unsigned int)(DWORD2(v102) - v102);
    *((_DWORD *)v6 + 12) = v54;
    v55 = HIDWORD(v102) - DWORD1(v102);
    *((_DWORD *)v6 + 13) = HIDWORD(v102) - DWORD1(v102);
    if ( __PAIR64__(v42, v43) != (_QWORD)v102 )
    {
      *((_DWORD *)v6 + 8) &= ~0x1000u;
    }
    if ( v44 != (_DWORD)v54 || v94 != v55 )
    {
      *((_DWORD *)v6 + 8) &= ~0x800u;
    }
    v37 = *((_DWORD *)v6 + 8);
    if ( (v37 & 0x100) != 0 || v90 || (v56 = *((_QWORD *)v8 + 5), (*(_BYTE *)(v56 + 24) & 0x20) != 0) )
    {
LABEL_64:
      *(__int128 *)((char *)v6 + 56) = 0LL;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v97, v54);
      v4 = v93;
      goto LABEL_65;
    }
    if ( (v6[2] & 0x821) == 0x801 )
    {
      v15 = v95;
      if ( *((_DWORD *)v6 + 18) == *((_DWORD *)v6 + 4) - v95 )
      {
        v49 = v91;
        if ( *((_DWORD *)v6 + 19) == *((_DWORD *)v6 + 5) - v91 )
        {
          goto LABEL_45;
        }
      }
    }
    if ( v44 != (_DWORD)v54
      && ((v45 & 0x100) != 0 || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v8 + 17) + 8LL) + 8LL) & 2) != 0)
      || v94 != *((_DWORD *)v6 + 13)
      && ((v45 & 0x200) != 0 || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v8 + 17) + 8LL) + 8LL) & 1) != 0) )
    {
      goto LABEL_64;
    }
    v64 = DWORD2(v104) - v104;
    v65 = HIDWORD(v104) - DWORD1(v104);
    v66 = v103;
    v67 = DWORD2(v103) - v103;
    v68 = DWORD1(v103);
    v69 = HIDWORD(v103) - DWORD1(v103);
    v70 = *(_BYTE *)(v56 + 26) & 0x40;
    if ( (v70 != 0) != ((v45 >> 7) & 1) )
    {
      if ( v70 && v64 > v67 )
      {
        v81 = v64 - v67;
      }
      else
      {
        v81 = v67 - v64;
      }
      v66 = v81 + v103;
      LODWORD(v103) = v81 + v103;
    }
    if ( (v45 & 0x40) != 0 )
    {
      v68 = HIDWORD(v103) - v65;
      DWORD1(v103) = HIDWORD(v103) - v65;
    }
    if ( v64 < v67 )
    {
      DWORD2(v103) = v66 + v64;
    }
    if ( v65 < v69 )
    {
      HIDWORD(v103) = v68 + v65;
    }
    *(__int128 *)((char *)v6 + 56) = v103;
    v4 = v93;
    if ( v93 != (const struct tagWND *)GetDesktopWindow((__int64)v8) )
    {
      *((_DWORD *)v6 + 14) += v88;
      *((_DWORD *)v6 + 16) += v88;
      *((_DWORD *)v6 + 17) += v86;
      *((_DWORD *)v6 + 15) += v86;
    }
LABEL_51:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v97, v51);
LABEL_65:
    v7 = v92;
LABEL_66:
    v6 = (__int128 *)((char *)v6 + 168);
  }
  v1 = 1;
LABEL_111:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
  return v1;
}
