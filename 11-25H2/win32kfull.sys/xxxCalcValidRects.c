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
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // r13d
  __int64 DesktopWindow; // rax
  __int64 v18; // rdx
  int v19; // r8d
  int v20; // r15d
  int v21; // r10d
  _DWORD *v22; // rcx
  int v23; // r9d
  int v24; // r12d
  __int64 v25; // rcx
  _DWORD *v26; // r14
  int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  int v30; // r10d
  int v31; // r9d
  __int64 v32; // rax
  __int64 v33; // r14
  __int16 v34; // r15
  int v35; // edx
  int v36; // ecx
  __int64 NewMonitor; // rax
  int v38; // ecx
  int v39; // r9d
  __int64 v40; // rdx
  __int128 v41; // xmm1
  __int64 v42; // xmm0_8
  unsigned int v43; // r12d
  unsigned int v44; // r13d
  int v45; // r14d
  unsigned int v46; // r15d
  __int64 v47; // rdx
  __int64 v48; // rdx
  int v49; // eax
  int v50; // r9d
  int v51; // r8d
  __int64 v52; // rdx
  int v53; // eax
  int v54; // r8d
  __int64 v55; // rdx
  int v56; // ecx
  __int64 v57; // r12
  __int64 v58; // rdx
  __int64 v59; // rdx
  int v61; // eax
  struct tagWND *v62; // rdx
  bool v63; // zf
  bool v64; // al
  int v65; // edx
  int v66; // r11d
  int v67; // r9d
  int v68; // r8d
  int v69; // r10d
  int v70; // r14d
  char v71; // r12
  int v72; // r8d
  int v73; // edx
  int v74; // r8d
  int v75; // ecx
  __int64 v76; // rcx
  int v77; // eax
  __int64 UserSessionState; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned __int16 v82; // dx
  int v83; // eax
  int v84; // edx
  int v85; // r9d
  int v86; // r10d
  int v87; // [rsp+38h] [rbp-D0h]
  int v88; // [rsp+3Ch] [rbp-CCh]
  int v89; // [rsp+40h] [rbp-C8h]
  int v90; // [rsp+44h] [rbp-C4h]
  int v91; // [rsp+48h] [rbp-C0h]
  int v92; // [rsp+4Ch] [rbp-BCh]
  int v93; // [rsp+50h] [rbp-B8h]
  int v94; // [rsp+54h] [rbp-B4h]
  const struct tagWND *v95; // [rsp+58h] [rbp-B0h]
  int v96; // [rsp+60h] [rbp-A8h]
  unsigned int v97; // [rsp+64h] [rbp-A4h]
  __int128 v98; // [rsp+68h] [rbp-A0h] BYREF
  ULONG_PTR v99[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v101; // [rsp+98h] [rbp-70h] BYREF
  __int128 v102; // [rsp+A8h] [rbp-60h]
  __int64 v103; // [rsp+B8h] [rbp-50h]
  __int128 v104; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v105; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v106; // [rsp+E0h] [rbp-28h] BYREF
  __int128 *v107; // [rsp+F0h] [rbp-18h]
  _DWORD v108[4]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = 0;
  v107 = 0LL;
  v104 = 0LL;
  v92 = 0;
  v105 = 0LL;
  v87 = 0;
  v106 = 0LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    return 0LL;
  }
  v4 = *(const struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  v95 = v4;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v4);
  v6 = (__int128 *)*((_QWORD *)a1 + 5);
  v7 = *((_DWORD *)a1 + 7);
  v91 = 1;
  while ( 1 )
  {
    v94 = --v7;
    if ( v7 < 0 )
    {
      break;
    }
    if ( !*(_QWORD *)v6 )
    {
      goto LABEL_66;
    }
    v8 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v6, 1);
    if ( !v8 || !(unsigned int)IsStillWindowC(*((HWND *)v6 + 1), v5) )
    {
      *(_QWORD *)v6 = 0LL;
      *((_DWORD *)v6 + 8) = 6159;
      goto LABEL_65;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v99, (__int64)v8);
    xxxProcessPreemptiveDpiChange(v8, (struct tagCVR *)v6);
    v9 = *((_DWORD *)v6 + 8);
    if ( (v9 & 0x400) == 0 )
    {
      v10 = *((_QWORD *)v6 + 1);
      xxxSendPosMessage((struct tagTHREADINFO **)v8, 0x46u, (struct tagWINDOWPOS *)v6);
      v12 = *((_DWORD *)v6 + 8) | v9 & 0x1FC0000;
      *((_DWORD *)v6 + 8) = v12;
      if ( (v9 & 0x40) != 0 && (v12 & 0x40) == 0 )
      {
        NotifyShell::CuratedWindowHidden((__int64)v8, v11);
      }
      v13 = *((_DWORD *)v6 + 8);
      v14 = *((unsigned int *)v6 + 39);
      if ( (v6[2] & 3) != 3 && (v14 & 0x20) == 0 )
      {
        if ( (v14 & 0x200) == 0 )
        {
          *((_QWORD *)v6 + 16) = *(_QWORD *)(*((_QWORD *)v8 + 5) + 256LL);
        }
        v14 = (unsigned int)v14 | 0x20;
        *((_DWORD *)v6 + 39) = v14;
      }
      if ( (v13 & 4) == 0 && ((v9 & 4) != 0 || *((_WORD *)v6 + 4) != (_WORD)v10) )
      {
        if ( !(unsigned int)IsStillWindowC(*((HWND *)v6 + 1), v14) )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v58);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v59);
          return 0LL;
        }
        if ( *((_WORD *)v6 + 4) != (_WORD)v10 || *((_QWORD *)v6 + 1) >= 0xFFFFFFFFFFFFFFFEuLL )
        {
          v75 = CheckTopmost((struct tagCVR *)v6);
          if ( v75 )
          {
            if ( *(_DWORD *)(*((_QWORD *)v8 + 5) + 236LL) == 1 )
            {
              SetTopmostEnum(v8, v75 == 1, (*((_DWORD *)v6 + 8) >> 9) & 1);
            }
          }
        }
      }
    }
    CRecalcProp::s_xxxOnWindowBecomingVisible(v8, (struct tagWINDOWPOS *)v6);
    *((_DWORD *)v6 + 39) = *((_DWORD *)v6 + 39) & 0xFFFFFFDF ^ (*((_DWORD *)v6 + 39) & 0x20 | ((v6[2] & 3) != 3
                                                                                             ? 0x20
                                                                                             : 0));
    v98 = *(_OWORD *)(*((_QWORD *)v4 + 5) + 104LL);
    if ( IsChildWindowDpiBoundary(v8) )
    {
      LogicalToPhysicalInPlaceRectWithSubpixel(v4, (int *)&v98, 0LL);
      PhysicalToLogicalInPlaceRectWithSubpixel(v8, (int *)&v98, 0LL);
    }
    v15 = *((_QWORD *)v8 + 5);
    v16 = *(_DWORD *)(v15 + 88);
    v97 = v16;
    v93 = *(_DWORD *)(v15 + 92);
    *((_DWORD *)v6 + 20) = v16;
    *((_DWORD *)v6 + 21) = v93;
    DesktopWindow = GetDesktopWindow((__int64)v8);
    v20 = DWORD2(v98);
    v88 = DWORD1(v98);
    v90 = v98;
    if ( v95 == (const struct tagWND *)DesktopWindow )
    {
      v21 = v87;
    }
    else
    {
      v16 -= v98;
      v19 -= DWORD1(v98);
      v97 = v16;
      v93 = v19;
      if ( (*(_BYTE *)(*((_QWORD *)v95 + 5) + 26LL) & 0x40) != 0
        && (v76 = *((_QWORD *)v8 + 5), (*(_BYTE *)(v76 + 31) & 0xC0) == 0x40) )
      {
        v87 = 1;
        v18 = (unsigned int)(DWORD2(v98) - *(_DWORD *)(v76 + 96));
        v21 = 1;
      }
      else
      {
        v21 = 0;
        v87 = 0;
        v18 = v16;
      }
    }
    v22 = (_DWORD *)*((_QWORD *)v8 + 5);
    v23 = v22[24] - v22[22];
    v24 = v22[25] - v22[23];
    v25 = *((unsigned int *)v6 + 8);
    v89 = v23;
    *((_DWORD *)v6 + 8) |= 0x1800u;
    if ( (v25 & 2) != 0 )
    {
      *((_DWORD *)v6 + 39) |= 0x100u;
      *((_DWORD *)v6 + 4) = v18;
      *((_DWORD *)v6 + 5) = v19;
    }
    else
    {
      v63 = *((_DWORD *)v6 + 4) == (_DWORD)v18;
      v18 = 1LL;
      if ( v63 && *((_DWORD *)v6 + 5) == v19 )
      {
        v77 = v92;
        v25 = (unsigned int)v25 | 0x1802;
        *((_DWORD *)v6 + 8) = v25;
        if ( v21 )
        {
          v77 = 1;
        }
        v92 = v77;
      }
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x20) != 0 )
      {
        v64 = IsTrayWindow(v8, 1);
        v23 = v89;
        if ( v64 )
        {
          *((_DWORD *)v6 + 4) = -32000;
          *((_DWORD *)v6 + 5) = -32000;
        }
      }
    }
    if ( (v6[2] & 1) != 0 )
    {
      v26 = (_DWORD *)v6 + 6;
      *((_DWORD *)v6 + 7) = v24;
      *((_DWORD *)v6 + 6) = v23;
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x20) != 0
        && (UserSessionState = W32GetUserSessionState(v25, v18),
            GetProp((__int64)v8, *(unsigned __int16 *)(UserSessionState + 42534), 1u)) )
      {
        v26 = (_DWORD *)v6 + 6;
        *((_DWORD *)v6 + 6) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v79, v18) + 21056) + 2124LL);
        v61 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v81, v80) + 21056) + 2128LL);
        *((_DWORD *)v6 + 7) = v61;
      }
      else
      {
        v26 = (_DWORD *)v6 + 6;
        if ( *((int *)v6 + 6) < 0 )
        {
          *v26 = 0;
        }
        v61 = *((_DWORD *)v6 + 7);
        if ( v61 < 0 )
        {
          *((_DWORD *)v6 + 7) = 0;
          v61 = 0;
        }
      }
      if ( *v26 == v89 && v61 == v24 )
      {
        *((_DWORD *)v6 + 8) |= 1u;
      }
    }
    if ( (v6[2] & 3) != 3 )
    {
      DwmNotifyMoveReason::SendNotifications(v8, v18);
    }
    if ( v87 )
    {
      *((_DWORD *)v6 + 4) = v20 - *((_DWORD *)v6 + 4) - v90 - *v26;
    }
    v27 = *((_DWORD *)v6 + 8);
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 0x10) != 0 )
    {
      v29 = v27 & 0xFFFFFFBF;
      goto LABEL_26;
    }
    v28 = v27 & 0xFFFFFF7F;
    *((_DWORD *)v6 + 8) = v28;
    if ( (v28 & 0x40) == 0 )
    {
      v29 = v28 | 8;
LABEL_26:
      *((_DWORD *)v6 + 8) = v29;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 27LL) & 2) == 0 )
    {
      v62 = v8;
      do
      {
        if ( (*(_BYTE *)(*((_QWORD *)v62 + 5) + 27LL) & 2) != 0 )
        {
          break;
        }
        v62 = (struct tagWND *)*((_QWORD *)v62 + 13);
      }
      while ( v62 );
      if ( v62 )
      {
        *((_DWORD *)v6 + 8) |= 0x100u;
      }
    }
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 20LL) & 0x20) != 0 )
    {
      *((_DWORD *)v6 + 8) &= ~4u;
      *((_QWORD *)v6 + 1) = 1LL;
    }
    if ( v91 )
    {
      if ( (v6[2] & 4) == 0 )
      {
        v91 = 0;
        if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 19LL) & 4) == 0 )
        {
          if ( (unsigned int)ValidateZorder((struct tagCVR *)v6) )
          {
            *((_DWORD *)v6 + 8) |= 4u;
            v91 = 1;
          }
        }
      }
    }
    v30 = *((_DWORD *)v6 + 8);
    v31 = v30;
    if ( (v30 & 8) == 0 && ((v6[2] & 0x18E7) == 0x1807 || !(unsigned int)FChildVisible((__int64)v8)) )
    {
      v31 = v30 | 8;
      *((_DWORD *)v6 + 8) = v30 | 8;
    }
    if ( (*((_BYTE *)v6 + 156) & 0x20) != 0 && (v31 & 0x80000) == 0 && IsWindowBroadcastingDpiToChildrenX(v8) )
    {
      v32 = ValidateHmonitor(*((_QWORD *)v6 + 16));
      v33 = v32;
      v34 = v32 ? *(_WORD *)(*(_QWORD *)(v32 + 40) + 60LL) : 0;
      v35 = *((_DWORD *)v6 + 5);
      v108[0] = *((_DWORD *)v6 + 4);
      v108[2] = *((_DWORD *)v6 + 6) + v108[0];
      v36 = *((_DWORD *)v6 + 7);
      v108[1] = v35;
      v108[3] = v35 + v36;
      NewMonitor = GetNewMonitor(v8, v108, 0LL);
      if ( NewMonitor )
      {
        if ( v33 != NewMonitor )
        {
          v82 = *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
          if ( v34 != v82 )
          {
            *((_DWORD *)v6 + 39) ^= ((unsigned __int8)*((_DWORD *)v6 + 39) ^ (unsigned __int8)((unsigned __int8)xxxAppAdjustDpiCandidateRect(v8, v82, v108, (_DWORD *)v6 + 34) << 7)) & 0x80;
          }
        }
      }
    }
    v38 = *((_DWORD *)v6 + 8);
    if ( (v38 & 0x21) == 1 )
    {
      v50 = v93;
LABEL_45:
      if ( (v38 & 0x100) != 0 )
      {
        *(__int128 *)((char *)v6 + 56) = 0LL;
      }
      else
      {
        v72 = *((_DWORD *)v6 + 5);
        *((_DWORD *)v6 + 14) = *((_DWORD *)v6 + 4);
        *((_DWORD *)v6 + 15) = v72;
        if ( v95 != (const struct tagWND *)GetDesktopWindow((__int64)v8) )
        {
          v73 += v90;
          v74 += v88;
          *((_DWORD *)v6 + 14) = v73;
          *((_DWORD *)v6 + 15) = v74;
        }
        *((_DWORD *)v6 + 16) = v73 + *((_DWORD *)v6 + 6);
        *((_DWORD *)v6 + 17) = v74 + *((_DWORD *)v6 + 7);
      }
      v51 = *((_DWORD *)v6 + 4);
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 26LL) & 0x40) != 0 )
      {
        v52 = v51 + *((_DWORD *)v6 + 6) - v89 - v16;
      }
      else
      {
        v52 = v51 - v16;
      }
      *((_DWORD *)v6 + 18) = v52;
      v53 = *((_DWORD *)v6 + 8);
      v54 = *((_DWORD *)v6 + 5) - v50;
      *((_DWORD *)v6 + 19) = v54;
      if ( (v53 & 2) != 0 )
      {
        v4 = v95;
      }
      else
      {
        *((_DWORD *)v6 + 8) = v53 & 0xFFFFEFFF;
        *((_DWORD *)v6 + 10) = v52 + *(_DWORD *)(*((_QWORD *)v8 + 5) + 104LL);
        *((_DWORD *)v6 + 11) = v54 + *(_DWORD *)(*((_QWORD *)v8 + 5) + 108LL);
        v4 = v95;
        if ( v95 != (const struct tagWND *)GetDesktopWindow((__int64)v8) )
        {
          *((_DWORD *)v6 + 10) = v85 - v90;
          *((_DWORD *)v6 + 11) = v84 - v86;
        }
        *((_DWORD *)v6 + 12) = *(_DWORD *)(*((_QWORD *)v8 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v8 + 5) + 104LL);
        v52 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v8 + 5) + 108LL));
        *((_DWORD *)v6 + 13) = v52;
      }
      goto LABEL_51;
    }
    v39 = *((_DWORD *)v6 + 39) | 4;
    *((_DWORD *)v6 + 39) = v39;
    v40 = *((_QWORD *)v8 + 5);
    v101 = 0LL;
    v103 = 0LL;
    v102 = 0LL;
    if ( (*(_BYTE *)(v40 + 31) & 0x40) == 0 && *(char *)(v40 + 24) >= 0 )
    {
      CheckFullScreen(v8, (struct tagSIZERECT *)(v6 + 1), v38, (v39 & 0x800) == 0);
    }
    v41 = v6[1];
    v101 = *v6;
    v42 = *((_QWORD *)v6 + 4);
    v107 = &v101;
    LODWORD(v104) = *((_DWORD *)v6 + 4);
    DWORD2(v104) = *((_DWORD *)v6 + 6) + v104;
    DWORD1(v104) = *((_DWORD *)v6 + 5);
    HIDWORD(v104) = *((_DWORD *)v6 + 7) + DWORD1(v104);
    v102 = v41;
    v103 = v42;
    GetRect(v8, (__int64)&v105, 66);
    GetRect(v8, (__int64)&v106, 65);
    v43 = DWORD1(v106);
    v44 = v106;
    v96 = HIDWORD(v106) - DWORD1(v106);
    v45 = DWORD2(v106) - v106;
    v46 = xxxSendTransformableMessage((_DWORD)v8, 131, 1, (unsigned int)&v104, 0);
    if ( !(unsigned int)IsStillWindowC(*((HWND *)v6 + 1), v47) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v48);
      goto LABEL_111;
    }
    if ( v46 - 16 > 0x3F0 )
    {
      v46 = 48;
      v105 = v104;
    }
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 26LL) & 0x40) != 0 )
    {
      v49 = DWORD2(v105) - DWORD2(v106);
    }
    else
    {
      v49 = v105 - v106;
    }
    *((_DWORD *)v6 + 18) = v49;
    *((_DWORD *)v6 + 19) = DWORD1(v105) - DWORD1(v106);
    *((_QWORD *)v6 + 5) = v104;
    v55 = (unsigned int)(DWORD2(v104) - v104);
    *((_DWORD *)v6 + 12) = v55;
    v56 = HIDWORD(v104) - DWORD1(v104);
    *((_DWORD *)v6 + 13) = HIDWORD(v104) - DWORD1(v104);
    if ( __PAIR64__(v43, v44) != (_QWORD)v104 )
    {
      *((_DWORD *)v6 + 8) &= ~0x1000u;
    }
    if ( v45 != (_DWORD)v55 || v96 != v56 )
    {
      *((_DWORD *)v6 + 8) &= ~0x800u;
    }
    v38 = *((_DWORD *)v6 + 8);
    if ( (v38 & 0x100) != 0 || v92 || (v57 = *((_QWORD *)v8 + 5), (*(_BYTE *)(v57 + 24) & 0x20) != 0) )
    {
LABEL_64:
      *(__int128 *)((char *)v6 + 56) = 0LL;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v55);
      v4 = v95;
      goto LABEL_65;
    }
    if ( (v6[2] & 0x821) == 0x801 )
    {
      v16 = v97;
      if ( *((_DWORD *)v6 + 18) == *((_DWORD *)v6 + 4) - v97 )
      {
        v50 = v93;
        if ( *((_DWORD *)v6 + 19) == *((_DWORD *)v6 + 5) - v93 )
        {
          goto LABEL_45;
        }
      }
    }
    if ( v45 != (_DWORD)v55
      && ((v46 & 0x100) != 0 || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v8 + 17) + 8LL) + 8LL) & 2) != 0)
      || v96 != *((_DWORD *)v6 + 13)
      && ((v46 & 0x200) != 0 || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v8 + 17) + 8LL) + 8LL) & 1) != 0) )
    {
      goto LABEL_64;
    }
    v65 = DWORD2(v106) - v106;
    v66 = HIDWORD(v106) - DWORD1(v106);
    v67 = v105;
    v68 = DWORD2(v105) - v105;
    v69 = DWORD1(v105);
    v70 = HIDWORD(v105) - DWORD1(v105);
    v71 = *(_BYTE *)(v57 + 26) & 0x40;
    if ( (v71 != 0) != ((v46 >> 7) & 1) )
    {
      if ( v71 && v65 > v68 )
      {
        v83 = v65 - v68;
      }
      else
      {
        v83 = v68 - v65;
      }
      v67 = v83 + v105;
      LODWORD(v105) = v83 + v105;
    }
    if ( (v46 & 0x40) != 0 )
    {
      v69 = HIDWORD(v105) - v66;
      DWORD1(v105) = HIDWORD(v105) - v66;
    }
    if ( v65 < v68 )
    {
      DWORD2(v105) = v67 + v65;
    }
    if ( v66 < v70 )
    {
      HIDWORD(v105) = v69 + v66;
    }
    *(__int128 *)((char *)v6 + 56) = v105;
    v4 = v95;
    if ( v95 != (const struct tagWND *)GetDesktopWindow((__int64)v8) )
    {
      *((_DWORD *)v6 + 14) += v90;
      *((_DWORD *)v6 + 16) += v90;
      *((_DWORD *)v6 + 17) += v88;
      *((_DWORD *)v6 + 15) += v88;
    }
LABEL_51:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v99, v52);
LABEL_65:
    v7 = v94;
LABEL_66:
    v6 = (__int128 *)((char *)v6 + 168);
  }
  v1 = 1;
LABEL_111:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
  return v1;
}
