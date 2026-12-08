/*
 * XREFs of ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     CreateSpb
 *     DeleteOrSetRedirectionBitmap
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     GetNewMonitor
 *     GreClientRgnUpdated
 *     HMValidateHandleNoSecure
 *     IntersectRect
 *     InvalidateGDIWindows
 *     LinkWindow
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     OffsetChildren
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PWInsertAfter
 *     RecreateRedirectionBitmap
 *     RemoveWindowFullScreen
 *     SelectWindowRgn
 *     SetOldRedirectionBitmap
 *     SetOrClrWF
 *     SetRedrawProp
 *     UnlinkWindow
 *     UpdateMonitorForWindowAndChildren
 *     UpdateSprite
 *     xxxInternalInvalidate
 *     xxxWindowEvent
 *     zzzCalcStartCursorHide
 *     zzzSetStartGlass
 */

__int64 __fastcall zzzChangeStates(struct tagWND *a1, struct tagSMWP *a2)
{
  struct tagWND *v2; // r12
  unsigned __int64 v3; // rbx
  struct tagSMWP *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rsi
  int v7; // r13d
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r13d
  __int64 DesktopWindow; // rax
  int v14; // r8d
  int v15; // r9d
  LONG top; // ebx
  LONG left; // r14d
  _DWORD *v18; // rdx
  int v19; // r15d
  int v20; // ecx
  unsigned int v21; // r15d
  int v22; // r12d
  unsigned int v23; // r12d
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // rcx
  tagRECT v33; // xmm0
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // ebx
  BOOL v41; // r14d
  __int64 v42; // rdx
  __int64 v43; // rdx
  char v44; // bl
  int v45; // r8d
  char v46; // bl
  LONG v47; // edx
  int v48; // r8d
  int v49; // eax
  __int64 v50; // rbx
  HRGN ExplicitClipRgn; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  LONG v55; // r15d
  LONG v56; // r12d
  LONG v57; // ecx
  _DWORD *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 UserSessionState; // rax
  __int64 v62; // r8
  struct tagCVR *v63; // rcx
  struct tagWND **v64; // rax
  unsigned __int16 v65; // r8
  unsigned int v66; // ecx
  int v67; // ecx
  int v68; // edx
  __int64 NewMonitor; // rax
  int v70; // eax
  tagRECT *v71; // rdx
  __int64 v72; // rbx
  __int64 v73; // rax
  __int64 v74; // r9
  __int16 v75; // cx
  __int16 v76; // dx
  int v77; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v79; // rcx
  char v80; // bl
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  int v84; // ecx
  __int64 v85; // rdx
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 i; // rbx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rax
  bool v97; // al
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  int v101; // ecx
  int v102; // [rsp+60h] [rbp-A0h]
  int updated; // [rsp+64h] [rbp-9Ch]
  int v104; // [rsp+68h] [rbp-98h]
  int v105; // [rsp+6Ch] [rbp-94h]
  int v106; // [rsp+70h] [rbp-90h]
  __int64 v107; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v108; // [rsp+80h] [rbp-80h]
  int v109; // [rsp+84h] [rbp-7Ch]
  struct tagWND *v110; // [rsp+88h] [rbp-78h]
  struct tagSMWP *v111; // [rsp+90h] [rbp-70h]
  struct tagSIZE v112; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v113; // [rsp+A0h] [rbp-60h] BYREF
  RECT rcSrc2; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v115[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v116; // [rsp+C0h] [rbp-40h]
  _BYTE v117[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v118; // [rsp+D0h] [rbp-30h]
  RECT BugCheckParameter3; // [rsp+D8h] [rbp-28h] BYREF
  RECT v120; // [rsp+E8h] [rbp-18h] BYREF
  tagRECT v121; // [rsp+F8h] [rbp-8h] BYREF
  tagRECT rcDst; // [rsp+108h] [rbp+8h] BYREF
  RECT v123; // [rsp+118h] [rbp+18h] BYREF

  v110 = a1;
  v2 = a1;
  updated = 0;
  v106 = 0;
  v3 = 0LL;
  v102 = 0;
  v115[0] = 0;
  v4 = a2;
  v116 = 0LL;
  v111 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v115);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v120, (__int64)v2);
  v6 = *((_QWORD *)v4 + 5);
  v7 = *((_DWORD *)v4 + 7) - 1;
  v104 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_165;
  }
  do
  {
    v8 = *(_QWORD *)v6;
    v105 = 0;
    v108 = 0;
    v107 = 0LL;
    v121 = 0LL;
    if ( !v8 )
    {
      goto LABEL_161;
    }
    v9 = HMValidateHandleNoSecure(v8, 1);
    if ( !v9 || !(unsigned int)IsStillWindowC(*(HWND *)(v6 + 8), v5) )
    {
      *(_DWORD *)(v6 + 32) = 6159;
      *(_QWORD *)v6 = 0LL;
    }
    v10 = *(_DWORD *)(v6 + 32);
    v8 = v10 & 0x18E7;
    if ( (v10 & 0x80000) == 0 && (_DWORD)v8 == 6151 )
    {
      *(_DWORD *)(v6 + 32) = v10 | 8;
      goto LABEL_161;
    }
    if ( (_DWORD)v8 == 6147
      && (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 19LL) & 4) == 0
      && (unsigned int)ValidateZorder((struct tagCVR *)v6) )
    {
      *(_DWORD *)(v6 + 32) |= 0xCu;
      v8 = *(_QWORD *)(v6 + 96);
      if ( v8 )
      {
        GreDeleteObject(v8);
        *(_QWORD *)(v6 + 96) = 0LL;
      }
      goto LABEL_161;
    }
    if ( (*(_DWORD *)(v6 + 32) & 0x1803) != 0x1803 )
    {
      v11 = *(_QWORD *)(v9 + 40);
      if ( ((*(_BYTE *)(v11 + 27) & 0x20) != 0 || (*(_BYTE *)(v11 + 26) & 8) != 0)
        && ((v12 = *(_DWORD *)(v11 + 100) - *(_DWORD *)(v11 + 92),
             v109 = *(_DWORD *)(v11 + 96) - *(_DWORD *)(v11 + 88),
             v109 != *(_DWORD *)(v6 + 24))
         || v12 != *(_DWORD *)(v6 + 28)) )
      {
        v105 = 1;
      }
      else
      {
        v12 = HIDWORD(v107);
        v109 = v107;
      }
      if ( *(_DWORD *)(v11 + 88) != *(_DWORD *)(v6 + 16) || *(_DWORD *)(v11 + 92) != *(_DWORD *)(v6 + 20) )
      {
        v108 = 1;
      }
      v121 = *(tagRECT *)(*((_QWORD *)v2 + 5) + 104LL);
      if ( IsChildWindowDpiBoundary((const struct tagWND *)v9) )
      {
        if ( (*(_DWORD *)(v6 + 156) & 0x100) == 0 )
        {
          v3 = v9 + 224;
          *(_DWORD *)(v9 + 224) = 0;
          *(_DWORD *)(v9 + 228) = 0;
        }
        LogicalToPhysicalInPlaceRectWithSubpixel(v2, &v121.left, v3);
        PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v9, &v121.left, v3);
        v102 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(v9 + 40) + 88LL) = *(_DWORD *)(v6 + 16);
      *(_DWORD *)(*(_QWORD *)(v9 + 40) + 92LL) = *(_DWORD *)(v6 + 20);
      DesktopWindow = GetDesktopWindow(v9);
      top = v121.top;
      left = v121.left;
      if ( v2 != (struct tagWND *)DesktopWindow )
      {
        *(_DWORD *)(*(_QWORD *)(v9 + 40) + 88LL) += v121.left;
        *(_DWORD *)(*(_QWORD *)(v9 + 40) + 92LL) += top;
      }
      v18 = *(_DWORD **)(v9 + 40);
      v19 = v18[22];
      v20 = *(_DWORD *)(v6 + 24) + v19;
      v21 = v19 - v14;
      v22 = v18[23];
      v18[24] = v20;
      v23 = v22 - v15;
      *(_DWORD *)(*(_QWORD *)(v9 + 40) + 100LL) = *(_DWORD *)(v6 + 28) + *(_DWORD *)(*(_QWORD *)(v9 + 40) + 92LL);
      v24 = *(_QWORD *)(v9 + 40);
      v25 = *(_DWORD *)(v24 + 88);
      if ( *(_DWORD *)(v24 + 96) < v25 )
      {
        *(_DWORD *)(v24 + 96) = v25;
      }
      v26 = *(_QWORD *)(v9 + 40);
      v27 = *(_DWORD *)(v26 + 92);
      if ( *(_DWORD *)(v26 + 100) < v27 )
      {
        *(_DWORD *)(v26 + 100) = v27;
      }
      if ( v9 == *(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 408LL) )
      {
        v28 = GetDesktopWindow(v9);
        if ( v110 != (struct tagWND *)v28 )
        {
          v30 -= left;
          v31 -= top;
        }
        if ( v30 | v31 )
        {
          *(_DWORD *)(v29 + 428) += v30;
          *(_DWORD *)(v29 + 432) += v31;
        }
      }
      v32 = *(_QWORD *)(v9 + 40);
      v33 = *(tagRECT *)(v32 + 104);
      *(_DWORD *)(v32 + 104) = *(_DWORD *)(v6 + 40);
      v34 = *(_QWORD *)(v9 + 40);
      v35 = *(_DWORD *)(v6 + 44);
      v121 = v33;
      *(_DWORD *)(v34 + 108) = v35;
      v36 = GetDesktopWindow(v9);
      if ( v37 != v36 )
      {
        *(_DWORD *)(*(_QWORD *)(v9 + 40) + 104LL) += left;
        *(_DWORD *)(*(_QWORD *)(v9 + 40) + 108LL) += top;
      }
      *(_DWORD *)(*(_QWORD *)(v9 + 40) + 112LL) = *(_DWORD *)(v6 + 48) + *(_DWORD *)(*(_QWORD *)(v9 + 40) + 104LL);
      *(_DWORD *)(*(_QWORD *)(v9 + 40) + 116LL) = *(_DWORD *)(v6 + 52) + *(_DWORD *)(*(_QWORD *)(v9 + 40) + 108LL);
      v38 = *(_QWORD *)(v9 + 40);
      v39 = *(_QWORD *)&v121.left - *(_QWORD *)(v38 + 104);
      if ( *(_QWORD *)&v121.left == *(_QWORD *)(v38 + 104) )
      {
        v39 = *(_QWORD *)&v121.right - *(_QWORD *)(v38 + 112);
      }
      v40 = 0;
      v41 = v39 == 0;
      v42 = *(_DWORD *)(v6 + 32) >> 3;
      LOBYTE(v42) = (*(_DWORD *)(v6 + 32) & 8) == 0;
      FixupMonitorRgn((struct tagWND *)v9, v42);
      if ( !v105 )
      {
        goto LABEL_58;
      }
      *(_DWORD *)(v6 + 156) |= 1u;
      if ( (*(_DWORD *)(v6 + 156) & 0x1000) != 0 )
      {
        tagWND::ComputeDominantState(v9);
      }
      v43 = *(_QWORD *)(v9 + 40);
      if ( (*(_BYTE *)(v43 + 27) & 0x20) != 0 )
      {
        v44 = *(_BYTE *)(v43 + 26);
        if ( (v44 & 0x20) == 0 )
        {
          v45 = *(_DWORD *)(v43 + 92);
          v46 = v44 & 8;
          v47 = *(_DWORD *)(v43 + 88) - *(_DWORD *)(v6 + 80);
          v48 = v45 - *(_DWORD *)(v6 + 84);
          v107 = 0LL;
          v49 = RecreateRedirectionBitmap(
                  (struct tagWND *)v9,
                  v47,
                  v48,
                  0,
                  0,
                  (Gre::Base **)((unsigned __int64)&v107 & -(__int64)(v46 != 0)));
          updated = v49;
          if ( v46 && v49 >= 0 )
          {
            v50 = v107;
            if ( v107 )
            {
              if ( (unsigned int)SetOldRedirectionBitmap(v9, v107) )
              {
                v50 = 0LL;
              }
            }
            else
            {
              v117[0] = 0;
              v118 = 0LL;
              AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v117);
              xxxInternalInvalidate((struct tagWND *)v9, (HRGN)1, 0x401u);
              AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v117);
            }
          }
          else
          {
            v50 = v107;
          }
          if ( v50 )
          {
            DeleteOrSetRedirectionBitmap(v9, v50, 1);
          }
          v40 = 0;
LABEL_58:
          if ( v21 || v23 )
          {
            ExplicitClipRgn = tagWND::GetExplicitClipRgn((tagWND *)v9);
            if ( ExplicitClipRgn )
            {
              GreOffsetRgn((__int64)ExplicitClipRgn, v21, v23);
            }
          }
          if ( *(_QWORD *)(v6 + 72) || v102 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 136LL);
            if ( v52 > 1 )
            {
              GreOffsetRgn(v52, *(unsigned int *)(v6 + 72), *(unsigned int *)(v6 + 76));
            }
            OffsetChildren((struct tagWND *)v9, *(_DWORD *)(v6 + 72), *(_DWORD *)(v6 + 76), 0LL);
          }
          v53 = v108;
          if ( v108 || !v41 || v21 || v23 )
          {
            v54 = *(_QWORD *)(v9 + 40);
            v113 = *(struct tagPOINT *)(v54 + 88);
            rcDst = 0LL;
            if ( v108 )
            {
              if ( (*(_DWORD *)(v9 + 380) & 0x400) != 0 )
              {
                RemoveWindowFullScreen(v9);
              }
              v53 = *(_QWORD *)(v9 + 40);
              if ( (*(_BYTE *)(v53 + 26) & 8) != 0 )
              {
                if ( v105 )
                {
                  v55 = -v21;
                  v56 = -v23;
                  rcSrc2.right = *(_DWORD *)(v53 + 96) - *(_DWORD *)(v53 + 88);
                  v57 = *(_DWORD *)(v53 + 100) - *(_DWORD *)(v53 + 92);
                  rcDst.right = v55 + v109;
                  rcSrc2.bottom = v57;
                  rcDst.bottom = v56 + v12;
                  *(_QWORD *)&rcSrc2.left = 0LL;
                  rcDst.left = v55;
                  rcDst.top = v56;
                  IntersectRect(&rcDst, &rcDst, &rcSrc2);
                }
                if ( *(_DWORD *)(W32GetUserSessionState(v54, v53) + 44464) )
                {
                  InvalidateGDIWindows((struct tagWND *)v9, v53);
                  GreClientRgnUpdated((Gre::Base *)1);
                }
                if ( !v105 || (v40 = 1, (unsigned int)IsWindowDesktopComposed(v9)) )
                {
                  v40 = 0;
                }
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 26LL) & 8) != 0 )
            {
              UserSessionState = W32GetUserSessionState(v54, v53);
              updated = UpdateSprite(
                          *(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                          (struct tagWND *)v9,
                          v62,
                          0LL,
                          &v113,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (struct tagRECT *)((unsigned __int64)&rcDst & -(__int64)(v40 != 0)));
            }
          }
          v4 = v111;
          v2 = v110;
          v7 = v104;
          goto LABEL_88;
        }
        v40 = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed(v9) )
      {
        v58 = *(_DWORD **)(v9 + 40);
        v112.cx = v58[24] - v58[22];
        v112.cy = v58[25] - v58[23];
        v59 = W32GetUserSessionState((unsigned int)v112.cy, v58);
        updated = UpdateSprite(
                    *(HDEV *)(*(_QWORD *)(v59 + 44480) + 48LL),
                    (struct tagWND *)v9,
                    v60,
                    0LL,
                    0LL,
                    &v112,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    0LL);
      }
      goto LABEL_58;
    }
LABEL_88:
    if ( (*(_DWORD *)(v6 + 32) & 4) == 0 )
    {
      if ( !(unsigned int)ReValidateZorder((struct tagCVR *)v6) || !(unsigned int)ValidateWindowPos(v63, v2) )
      {
        *(_DWORD *)(v6 + 32) |= 4u;
        v65 = 772;
        v67 = 0;
        goto LABEL_94;
      }
      UnlinkWindow(v9, (__int64 *)v2);
      v64 = (struct tagWND **)PWInsertAfter(*(_QWORD *)(v6 + 8));
      LinkWindow((struct tagWND *)v9, v64, (__int64)v2);
      ++v106;
      if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 19LL) & 4) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)v9, 0x304u, 1);
        v65 = 2056;
        LOBYTE(v66) = ~*(_BYTE *)(*(_QWORD *)(v9 + 40) + 24LL);
        v67 = (v66 >> 3) & 1;
LABEL_94:
        SetOrClrWF(v67, (struct tagWND *)v9, v65, 1);
      }
    }
    v68 = *(_DWORD *)(v6 + 156);
    if ( (v68 & 0x20) != 0 && (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 31LL) & 0x20) == 0 )
    {
      if ( (v68 & 0x200) != 0 )
      {
        NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(v6 + 128));
      }
      else
      {
        v121 = 0LL;
        if ( (v68 & 0x80u) != 0 )
        {
          v121 = *(tagRECT *)(v6 + 136);
        }
        if ( v121.left >= v121.right || (v70 = 0, v121.top >= v121.bottom) )
        {
          v70 = 1;
        }
        v71 = &v121;
        if ( v70 )
        {
          v71 = 0LL;
        }
        NewMonitor = GetNewMonitor((struct tagWND *)v9, v71, (RECT *)(v6 + 136));
      }
      v72 = NewMonitor;
      if ( NewMonitor )
      {
        v73 = (*(_DWORD *)(v6 + 156) & 0x200) != 0
            ? ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 256LL))
            : ValidateHmonitor(*(_QWORD *)(v6 + 128));
        if ( v73 != v72
          || (v74 = *(_QWORD *)(v9 + 40), (v75 = *(_WORD *)(v74 + 286)) != 0)
          && *(_WORD *)(*(_QWORD *)(v72 + 40) + 60LL) != v75
          && (*(_DWORD *)(v74 + 288) & 0xF) == 2
          && (*(_DWORD *)(*(_QWORD *)(v9 + 16) + 696LL) & 0x2000000) == 0
          && IsTopLevelWindow(v9)
          || (*(_BYTE *)(v74 + 288) & 0xF) == 3
          && (v76 = *(_WORD *)(*(_QWORD *)(v72 + 40) + 84LL), v76 != ((*(_DWORD *)(v74 + 288) >> 8) & 0x1FF))
          && v76 != *(_WORD *)(v9 + 304) )
        {
          *(_DWORD *)(v6 + 156) ^= ((unsigned __int8)*(_DWORD *)(v6 + 156) ^ (unsigned __int8)((unsigned __int8)UpdateMonitorForWindowAndChildren((struct tagWND **)v9, (struct tagMONITOR *)v72, (_QWORD *)(v6 + 160), 0) << 6)) & 0x40;
        }
      }
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v9);
    v77 = *(_DWORD *)(v6 + 32);
    if ( (v77 & 0x40) == 0 )
    {
      if ( (v77 & 0x80u) != 0 )
      {
        v97 = IsTrayWindow((_QWORD *)v9, 1);
        v3 = 0LL;
        if ( (*(_BYTE *)(v6 + 32) & 0x1F) != 0x1F && v97 && (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) != 0x2AA )
        {
          *((_DWORD *)v4 + 6) |= 1u;
          *(_DWORD *)(v6 + 32) |= 0x20000000u;
        }
        SetRedrawProp(v9, 0);
        if ( SetVisible(v9, 0xAu) )
        {
          DecomposeWindowIfNeeded((struct tagWND *)v9);
        }
        v100 = W32GetUserSessionState(v99, v98);
        v101 = 3;
        if ( !*(_DWORD *)(v100 + 58088) )
        {
          v101 = 1;
        }
        xxxWindowEvent(0x8003u, (struct tagWND *)v9, 0, 0, v101);
        goto LABEL_156;
      }
      goto LABEL_155;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 464LL) + 12LL) & 0x40) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      v79 = *(__int64 **)(*(_QWORD *)(v9 + 16) + 464LL);
      if ( IsEnabledDeviceUsageNoInline )
      {
        zzzSetStartGlass((__int64)v79, 5000LL);
      }
      else
      {
        zzzCalcStartCursorHide(v79, 5000LL);
      }
    }
    SetRedrawProp(v9, 0);
    v80 = SetVisible(v9, 9u);
    v83 = W32GetUserSessionState(v82, v81);
    v84 = 3;
    if ( !*(_DWORD *)(v83 + 58088) )
    {
      v84 = 1;
    }
    xxxWindowEvent(0x8002u, (struct tagWND *)v9, 0, 0, v84);
    if ( v80 )
    {
      *(_DWORD *)(v6 + 156) |= 2u;
      if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 26LL) & 8) == 0 )
      {
        updated = ComposeWindowIfNeeded((struct tagWND *)v9, 0);
      }
    }
    LOBYTE(v85) = IsTrayWindow((_QWORD *)v9, 1);
    v86 = *(_QWORD *)(v9 + 40);
    if ( (*(_WORD *)(v86 + 42) & 0x2FFF) == 0x2AA )
    {
      if ( (*(_BYTE *)(v86 + 16) & 0x40) != 0 )
      {
        *((_DWORD *)v4 + 6) |= 1u;
        *(_DWORD *)(v6 + 32) |= 0x40000000u;
      }
      v3 = 0LL;
      if ( (_BYTE)v85 )
      {
        goto LABEL_138;
      }
      goto LABEL_135;
    }
    if ( (*(_BYTE *)(v86 + 16) & 0x40) != 0 )
    {
      *((_DWORD *)v4 + 6) |= 1u;
      *(_DWORD *)(v6 + 32) |= 0x40000000u;
    }
    v3 = 0LL;
    if ( !(_BYTE)v85 && !*(_QWORD *)(v9 + 120) )
    {
      goto LABEL_135;
    }
    *((_DWORD *)v4 + 6) |= 1u;
    *(_DWORD *)(v6 + 32) |= 0x10000000u;
    if ( !(_BYTE)v85 )
    {
      *(_DWORD *)(v6 + 156) |= 8u;
LABEL_135:
      if ( !*(_QWORD *)(v9 + 120) && (*(_DWORD *)(v6 + 32) & 0x40000000) != 0 )
      {
        *(_DWORD *)(v6 + 156) |= 0x10u;
      }
    }
LABEL_138:
    v87 = *(_DWORD *)(v6 + 32);
    if ( (v87 & 8) != 0 && (v87 & 0x4000) == 0 )
    {
      goto LABEL_156;
    }
    v88 = *(_QWORD *)(*(_QWORD *)(v9 + 136) + 8LL);
    if ( (*(_BYTE *)(v88 + 9) & 8) == 0 )
    {
      goto LABEL_156;
    }
    v90 = *(_QWORD *)(W32GetUserSessionState(v88, v85) + 20328);
    if ( *(_QWORD *)(v9 + 24) != v90 )
    {
      goto LABEL_156;
    }
    v91 = *(_QWORD *)(v9 + 104);
    v121 = 0LL;
    for ( i = *(_QWORD *)(v91 + 112); i; i = *(_QWORD *)(i + 88) )
    {
      if ( i == v9 )
      {
        v93 = W32GetUserSessionState(v90, v89);
        CreateSpb(v9, 0, *(Gre::Base **)(*(_QWORD *)(v93 + 44480) + 64LL));
        break;
      }
      v90 = *(_QWORD *)(i + 40);
      if ( (*(_BYTE *)(v90 + 31) & 0x10) != 0 )
      {
        v123 = *(RECT *)(v90 + 88);
        TransformRectBetweenCoordinateSpaces((__int64)&v123, (__int64)&v123, v9, i);
        if ( IntersectRect(&v121, (const RECT *)(*(_QWORD *)(v9 + 40) + 88LL), &v123) )
        {
          break;
        }
      }
    }
LABEL_155:
    v3 = 0LL;
LABEL_156:
    if ( (((*(_DWORD *)(v6 + 32) & 0x8000) != 0) & (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 31LL) >> 4)) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)v9, 0x108u, 1);
    }
    v94 = *(_QWORD *)(v6 + 112);
    if ( v94 )
    {
      SelectWindowRgn((struct tagWND *)v9, v94, ((*(_DWORD *)(v6 + 32) >> 3) & 1) == 0);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v94);
LABEL_161:
    v6 += 168LL;
    v104 = --v7;
  }
  while ( v7 >= 0 );
  if ( v106 )
  {
    v95 = W32GetUserSessionState(v8, v5);
    xxxWindowEvent(0x8004u, v2, -4, 0, *(_DWORD *)(v95 + 58088) != 0 ? 2 : 0);
  }
  LODWORD(v3) = updated;
LABEL_165:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v120, v5);
  if ( v115[0] )
  {
    --*(_DWORD *)(v116 + 28);
  }
  return (unsigned int)v3;
}
