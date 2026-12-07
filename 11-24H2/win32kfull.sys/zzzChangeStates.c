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
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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
  unsigned __int64 v2; // rbx
  struct tagSMWP *v3; // r15
  struct tagWND *v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  int v9; // r13d
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  int v14; // r13d
  __int64 DesktopWindow; // rax
  int v16; // r8d
  int v17; // r9d
  LONG top; // ebx
  LONG left; // r14d
  _DWORD *v20; // rdx
  int v21; // r15d
  int v22; // ecx
  unsigned int v23; // r15d
  int v24; // r12d
  unsigned int v25; // r12d
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rcx
  tagRECT v35; // xmm0
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // r10
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // ebx
  BOOL v43; // r14d
  __int64 v44; // rdx
  char v45; // bl
  int v46; // r8d
  char v47; // bl
  LONG v48; // edx
  int v49; // r8d
  int v50; // eax
  __int64 v51; // rbx
  HRGN ExplicitClipRgn; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  LONG v56; // r15d
  LONG v57; // r12d
  LONG v58; // ecx
  _DWORD *v59; // rdx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 UserSessionState; // rax
  __int64 v63; // r8
  struct tagCVR *v64; // rcx
  __int64 v65; // rdx
  struct tagWND **v66; // rax
  unsigned __int16 v67; // r8
  unsigned int v68; // ecx
  int v69; // ecx
  int v70; // edx
  __int64 NewMonitor; // rax
  int v72; // eax
  tagRECT *v73; // rdx
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // r9
  __int16 v77; // cx
  __int16 v78; // dx
  int v79; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v81; // rcx
  char v82; // bl
  __int64 v83; // rcx
  __int64 v84; // rax
  int v85; // ecx
  bool v86; // dl
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 i; // rbx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rax
  __int64 result; // rax
  bool v97; // al
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // ecx
  int v101; // [rsp+60h] [rbp-A0h]
  int updated; // [rsp+64h] [rbp-9Ch]
  int v103; // [rsp+68h] [rbp-98h]
  int v104; // [rsp+6Ch] [rbp-94h]
  int v105; // [rsp+70h] [rbp-90h]
  __int64 v106; // [rsp+78h] [rbp-88h] BYREF
  int v107; // [rsp+80h] [rbp-80h]
  int v108; // [rsp+84h] [rbp-7Ch]
  struct tagWND *v109; // [rsp+88h] [rbp-78h]
  struct tagSMWP *v110; // [rsp+90h] [rbp-70h]
  struct tagSIZE v111; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v112; // [rsp+A0h] [rbp-60h] BYREF
  RECT rcSrc2; // [rsp+A8h] [rbp-58h] BYREF
  __int64 CurrentThreadWin32Thread; // [rsp+B8h] [rbp-48h]
  _BYTE v115[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v116; // [rsp+C8h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR v118[2]; // [rsp+E0h] [rbp-20h] BYREF
  tagRECT v119; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp+0h] BYREF
  RECT v121; // [rsp+110h] [rbp+10h] BYREF

  v110 = a2;
  v2 = 0LL;
  updated = 0;
  v105 = 0;
  v3 = a2;
  v101 = 0;
  v4 = a1;
  v109 = a1;
  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v118, (__int64)v4);
  v8 = *((_QWORD *)v3 + 5);
  v9 = *((_DWORD *)v3 + 7) - 1;
  v103 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_165;
  }
  do
  {
    v10 = *(_QWORD *)v8;
    v104 = 0;
    v107 = 0;
    v106 = 0LL;
    v119 = 0LL;
    if ( !v10 )
    {
      goto LABEL_161;
    }
    LOBYTE(v7) = 1;
    v11 = HMValidateHandleNoSecure(v10, v7);
    if ( !v11 || !(unsigned int)IsStillWindowC(*(HWND *)(v8 + 8), v7) )
    {
      *(_DWORD *)(v8 + 32) = 6159;
      *(_QWORD *)v8 = 0LL;
    }
    v12 = *(_DWORD *)(v8 + 32);
    v10 = v12 & 0x18E7;
    if ( (v12 & 0x80000) == 0 && (_DWORD)v10 == 6151 )
    {
      *(_DWORD *)(v8 + 32) = v12 | 8;
      goto LABEL_161;
    }
    if ( (_DWORD)v10 == 6147
      && (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 19LL) & 4) == 0
      && (unsigned int)ValidateZorder((struct tagCVR *)v8) )
    {
      *(_DWORD *)(v8 + 32) |= 0xCu;
      v10 = *(_QWORD *)(v8 + 96);
      if ( v10 )
      {
        GreDeleteObject(v10);
        *(_QWORD *)(v8 + 96) = 0LL;
      }
      goto LABEL_161;
    }
    if ( (*(_DWORD *)(v8 + 32) & 0x1803) != 0x1803 )
    {
      v13 = *(_QWORD *)(v11 + 40);
      if ( ((*(_BYTE *)(v13 + 27) & 0x20) != 0 || (*(_BYTE *)(v13 + 26) & 8) != 0)
        && ((v14 = *(_DWORD *)(v13 + 100) - *(_DWORD *)(v13 + 92),
             v108 = *(_DWORD *)(v13 + 96) - *(_DWORD *)(v13 + 88),
             v108 != *(_DWORD *)(v8 + 24))
         || v14 != *(_DWORD *)(v8 + 28)) )
      {
        v104 = 1;
      }
      else
      {
        v14 = HIDWORD(v106);
        v108 = v106;
      }
      if ( *(_DWORD *)(v13 + 88) != *(_DWORD *)(v8 + 16) || *(_DWORD *)(v13 + 92) != *(_DWORD *)(v8 + 20) )
      {
        v107 = 1;
      }
      v119 = *(tagRECT *)(*((_QWORD *)v4 + 5) + 104LL);
      if ( IsChildWindowDpiBoundary((const struct tagWND *)v11) )
      {
        if ( (*(_DWORD *)(v8 + 156) & 0x100) == 0 )
        {
          v2 = v11 + 224;
          *(_DWORD *)(v11 + 224) = 0;
          *(_DWORD *)(v11 + 228) = 0;
        }
        LogicalToPhysicalInPlaceRectWithSubpixel(v4, &v119.left, v2);
        PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v11, &v119.left, v2);
        v101 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 88LL) = *(_DWORD *)(v8 + 16);
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 92LL) = *(_DWORD *)(v8 + 20);
      DesktopWindow = GetDesktopWindow(v11);
      top = v119.top;
      left = v119.left;
      if ( v4 != (struct tagWND *)DesktopWindow )
      {
        *(_DWORD *)(*(_QWORD *)(v11 + 40) + 88LL) += v119.left;
        *(_DWORD *)(*(_QWORD *)(v11 + 40) + 92LL) += top;
      }
      v20 = *(_DWORD **)(v11 + 40);
      v21 = v20[22];
      v22 = *(_DWORD *)(v8 + 24) + v21;
      v23 = v21 - v16;
      v24 = v20[23];
      v20[24] = v22;
      v25 = v24 - v17;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 100LL) = *(_DWORD *)(v8 + 28) + *(_DWORD *)(*(_QWORD *)(v11 + 40) + 92LL);
      v26 = *(_QWORD *)(v11 + 40);
      v27 = *(_DWORD *)(v26 + 88);
      if ( *(_DWORD *)(v26 + 96) < v27 )
      {
        *(_DWORD *)(v26 + 96) = v27;
      }
      v28 = *(_QWORD *)(v11 + 40);
      v29 = *(unsigned int *)(v28 + 92);
      if ( *(_DWORD *)(v28 + 100) < (int)v29 )
      {
        *(_DWORD *)(v28 + 100) = v29;
      }
      if ( v11 == *(_QWORD *)(*((_QWORD *)PtiCurrent(v29, (__int64)v20) + 59) + 408LL) )
      {
        v30 = GetDesktopWindow(v11);
        if ( v109 != (struct tagWND *)v30 )
        {
          v32 -= left;
          v33 -= top;
        }
        if ( v32 | v33 )
        {
          *(_DWORD *)(v31 + 428) += v32;
          *(_DWORD *)(v31 + 432) += v33;
        }
      }
      v34 = *(_QWORD *)(v11 + 40);
      v35 = *(tagRECT *)(v34 + 104);
      *(_DWORD *)(v34 + 104) = *(_DWORD *)(v8 + 40);
      v36 = *(_QWORD *)(v11 + 40);
      v37 = *(_DWORD *)(v8 + 44);
      v119 = v35;
      *(_DWORD *)(v36 + 108) = v37;
      v38 = GetDesktopWindow(v11);
      if ( v39 != v38 )
      {
        *(_DWORD *)(*(_QWORD *)(v11 + 40) + 104LL) += left;
        *(_DWORD *)(*(_QWORD *)(v11 + 40) + 108LL) += top;
      }
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 112LL) = *(_DWORD *)(v8 + 48) + *(_DWORD *)(*(_QWORD *)(v11 + 40) + 104LL);
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 116LL) = *(_DWORD *)(v8 + 52) + *(_DWORD *)(*(_QWORD *)(v11 + 40) + 108LL);
      v40 = *(_QWORD *)(v11 + 40);
      v41 = *(_QWORD *)&v119.left - *(_QWORD *)(v40 + 104);
      if ( *(_QWORD *)&v119.left == *(_QWORD *)(v40 + 104) )
      {
        v41 = *(_QWORD *)&v119.right - *(_QWORD *)(v40 + 112);
      }
      v42 = 0;
      v43 = v41 == 0;
      FixupMonitorRgn((struct tagWND *)v11, (*(_DWORD *)(v8 + 32) & 8) == 0);
      if ( !v104 )
      {
        goto LABEL_58;
      }
      *(_DWORD *)(v8 + 156) |= 1u;
      if ( (*(_DWORD *)(v8 + 156) & 0x1000) != 0 )
      {
        tagWND::ComputeDominantState(v11);
      }
      v44 = *(_QWORD *)(v11 + 40);
      if ( (*(_BYTE *)(v44 + 27) & 0x20) != 0 )
      {
        v45 = *(_BYTE *)(v44 + 26);
        if ( (v45 & 0x20) == 0 )
        {
          v46 = *(_DWORD *)(v44 + 92);
          v47 = v45 & 8;
          v48 = *(_DWORD *)(v44 + 88) - *(_DWORD *)(v8 + 80);
          v49 = v46 - *(_DWORD *)(v8 + 84);
          v106 = 0LL;
          v50 = RecreateRedirectionBitmap(
                  (struct tagWND *)v11,
                  v48,
                  v49,
                  0,
                  0,
                  (Gre::Base **)((unsigned __int64)&v106 & -(__int64)(v47 != 0)));
          updated = v50;
          if ( v47 && v50 >= 0 )
          {
            v51 = v106;
            if ( v106 )
            {
              if ( (unsigned int)SetOldRedirectionBitmap(v11, v106) )
              {
                v51 = 0LL;
              }
            }
            else
            {
              v115[0] = 0;
              v116 = 0LL;
              AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v115);
              xxxInternalInvalidate((struct tagWND *)v11, (HRGN)1, 0x401u);
              AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v115);
            }
          }
          else
          {
            v51 = v106;
          }
          if ( v51 )
          {
            DeleteOrSetRedirectionBitmap(v11, v51, 1);
          }
          v42 = 0;
LABEL_58:
          if ( v23 || v25 )
          {
            ExplicitClipRgn = tagWND::GetExplicitClipRgn((tagWND *)v11);
            if ( ExplicitClipRgn )
            {
              GreOffsetRgn((__int64)ExplicitClipRgn, v23, v25);
            }
          }
          if ( *(_QWORD *)(v8 + 72) || v101 )
          {
            v53 = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 136LL);
            if ( v53 > 1 )
            {
              GreOffsetRgn(v53, *(unsigned int *)(v8 + 72), *(unsigned int *)(v8 + 76));
            }
            OffsetChildren((struct tagWND *)v11, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 76), 0LL);
          }
          if ( v107 || !v43 || v23 || v25 )
          {
            v54 = *(_QWORD *)(v11 + 40);
            v112 = *(struct tagPOINT *)(v54 + 88);
            rcDst = 0LL;
            if ( v107 )
            {
              if ( (*(_DWORD *)(v11 + 380) & 0x400) != 0 )
              {
                RemoveWindowFullScreen((__int64 *)v11);
              }
              v55 = *(_QWORD *)(v11 + 40);
              if ( (*(_BYTE *)(v55 + 26) & 8) != 0 )
              {
                if ( v104 )
                {
                  v56 = -v23;
                  v57 = -v25;
                  rcSrc2.right = *(_DWORD *)(v55 + 96) - *(_DWORD *)(v55 + 88);
                  v58 = *(_DWORD *)(v55 + 100) - *(_DWORD *)(v55 + 92);
                  rcDst.right = v56 + v108;
                  rcSrc2.bottom = v58;
                  rcDst.bottom = v57 + v14;
                  *(_QWORD *)&rcSrc2.left = 0LL;
                  rcDst.left = v56;
                  rcDst.top = v57;
                  IntersectRect(&rcDst, &rcDst, &rcSrc2);
                }
                if ( *(_DWORD *)(W32GetUserSessionState(v54) + 44464) )
                {
                  InvalidateGDIWindows((struct tagWND *)v11);
                  GreClientRgnUpdated((Gre::Base *)1);
                }
                if ( !v104 || (v42 = 1, (unsigned int)IsWindowDesktopComposed(v11)) )
                {
                  v42 = 0;
                }
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 26LL) & 8) != 0 )
            {
              UserSessionState = W32GetUserSessionState(v54);
              updated = UpdateSprite(
                          *(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                          (struct tagWND *)v11,
                          v63,
                          0LL,
                          &v112,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (struct tagRECT *)((unsigned __int64)&rcDst & -(__int64)(v42 != 0)));
            }
          }
          v3 = v110;
          v4 = v109;
          v9 = v103;
          goto LABEL_88;
        }
        v42 = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed(v11) )
      {
        v59 = *(_DWORD **)(v11 + 40);
        v111.cx = v59[24] - v59[22];
        v111.cy = v59[25] - v59[23];
        v60 = W32GetUserSessionState((unsigned int)v111.cy);
        updated = UpdateSprite(
                    *(HDEV *)(*(_QWORD *)(v60 + 44480) + 48LL),
                    (struct tagWND *)v11,
                    v61,
                    0LL,
                    0LL,
                    &v111,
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
    if ( (*(_DWORD *)(v8 + 32) & 4) == 0 )
    {
      if ( !(unsigned int)ReValidateZorder((struct tagCVR *)v8) || !(unsigned int)ValidateWindowPos(v64, v4) )
      {
        *(_DWORD *)(v8 + 32) |= 4u;
        v67 = 772;
        v69 = 0;
        goto LABEL_94;
      }
      UnlinkWindow((struct tagWND *)v11, (__int64 *)v4);
      v66 = (struct tagWND **)PWInsertAfter(*(_QWORD *)(v8 + 8), v65);
      LinkWindow((struct tagWND *)v11, v66, (__int64)v4);
      ++v105;
      if ( (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 19LL) & 4) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)v11, 0x304u, 1);
        v67 = 2056;
        LOBYTE(v68) = ~*(_BYTE *)(*(_QWORD *)(v11 + 40) + 24LL);
        v69 = (v68 >> 3) & 1;
LABEL_94:
        SetOrClrWF(v69, (struct tagWND *)v11, v67, 1);
      }
    }
    v70 = *(_DWORD *)(v8 + 156);
    if ( (v70 & 0x20) != 0 && (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 31LL) & 0x20) == 0 )
    {
      if ( (v70 & 0x200) != 0 )
      {
        NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(v8 + 128));
      }
      else
      {
        v119 = 0LL;
        if ( (v70 & 0x80u) != 0 )
        {
          v119 = *(tagRECT *)(v8 + 136);
        }
        if ( v119.left >= v119.right || (v72 = 0, v119.top >= v119.bottom) )
        {
          v72 = 1;
        }
        v73 = &v119;
        if ( v72 )
        {
          v73 = 0LL;
        }
        NewMonitor = GetNewMonitor((struct tagWND *)v11, v73, (RECT *)(v8 + 136));
      }
      v74 = NewMonitor;
      if ( NewMonitor )
      {
        v75 = (*(_DWORD *)(v8 + 156) & 0x200) != 0
            ? ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 256LL))
            : ValidateHmonitor(*(_QWORD *)(v8 + 128));
        if ( v75 != v74
          || (v76 = *(_QWORD *)(v11 + 40), (v77 = *(_WORD *)(v76 + 286)) != 0)
          && *(_WORD *)(*(_QWORD *)(v74 + 40) + 60LL) != v77
          && (*(_DWORD *)(v76 + 288) & 0xF) == 2
          && (*(_DWORD *)(*(_QWORD *)(v11 + 16) + 696LL) & 0x2000000) == 0
          && IsTopLevelWindow(v11)
          || (*(_BYTE *)(v76 + 288) & 0xF) == 3
          && (v78 = *(_WORD *)(*(_QWORD *)(v74 + 40) + 84LL), v78 != ((*(_DWORD *)(v76 + 288) >> 8) & 0x1FF))
          && v78 != *(_WORD *)(v11 + 304) )
        {
          *(_DWORD *)(v8 + 156) ^= ((unsigned __int8)*(_DWORD *)(v8 + 156) ^ (unsigned __int8)((unsigned __int8)UpdateMonitorForWindowAndChildren((struct tagWND **)v11, (struct tagMONITOR *)v74, (_QWORD *)(v8 + 160), 0) << 6)) & 0x40;
        }
      }
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v11);
    v79 = *(_DWORD *)(v8 + 32);
    if ( (v79 & 0x40) == 0 )
    {
      if ( (v79 & 0x80u) != 0 )
      {
        v97 = IsTrayWindow((_QWORD *)v11, 1);
        v2 = 0LL;
        if ( (*(_BYTE *)(v8 + 32) & 0x1F) != 0x1F && v97 && (*(_WORD *)(*(_QWORD *)(v11 + 40) + 42LL) & 0x2FFF) != 0x2AA )
        {
          *((_DWORD *)v3 + 6) |= 1u;
          *(_DWORD *)(v8 + 32) |= 0x20000000u;
        }
        SetRedrawProp(v11, 0);
        if ( SetVisible(v11, 0xAu) )
        {
          DecomposeWindowIfNeeded((AtomicExecutionCheck **)v11);
        }
        v99 = W32GetUserSessionState(v98);
        v100 = 3;
        if ( !*(_DWORD *)(v99 + 58088) )
        {
          v100 = 1;
        }
        xxxWindowEvent(0x8003u, (struct tagWND *)v11, 0, 0, v100);
        goto LABEL_156;
      }
      goto LABEL_155;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 464LL) + 12LL) & 0x40) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
      v81 = *(__int64 **)(*(_QWORD *)(v11 + 16) + 464LL);
      if ( IsEnabledDeviceUsageNoInline )
      {
        zzzSetStartGlass((__int64)v81, 5000);
      }
      else
      {
        zzzCalcStartCursorHide(v81, 5000);
      }
    }
    SetRedrawProp(v11, 0);
    v82 = SetVisible(v11, 9u);
    v84 = W32GetUserSessionState(v83);
    v85 = 3;
    if ( !*(_DWORD *)(v84 + 58088) )
    {
      v85 = 1;
    }
    xxxWindowEvent(0x8002u, (struct tagWND *)v11, 0, 0, v85);
    if ( v82 )
    {
      *(_DWORD *)(v8 + 156) |= 2u;
      if ( (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 26LL) & 8) == 0 )
      {
        updated = ComposeWindowIfNeeded((AtomicExecutionCheck **)v11, 0);
      }
    }
    v86 = IsTrayWindow((_QWORD *)v11, 1);
    v87 = *(_QWORD *)(v11 + 40);
    if ( (*(_WORD *)(v87 + 42) & 0x2FFF) == 0x2AA )
    {
      if ( (*(_BYTE *)(v87 + 16) & 0x40) != 0 )
      {
        *((_DWORD *)v3 + 6) |= 1u;
        *(_DWORD *)(v8 + 32) |= 0x40000000u;
      }
      v2 = 0LL;
      if ( v86 )
      {
        goto LABEL_138;
      }
      goto LABEL_135;
    }
    if ( (*(_BYTE *)(v87 + 16) & 0x40) != 0 )
    {
      *((_DWORD *)v3 + 6) |= 1u;
      *(_DWORD *)(v8 + 32) |= 0x40000000u;
    }
    v2 = 0LL;
    if ( !v86 && !*(_QWORD *)(v11 + 120) )
    {
      goto LABEL_135;
    }
    *((_DWORD *)v3 + 6) |= 1u;
    *(_DWORD *)(v8 + 32) |= 0x10000000u;
    if ( !v86 )
    {
      *(_DWORD *)(v8 + 156) |= 8u;
LABEL_135:
      if ( !*(_QWORD *)(v11 + 120) && (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 )
      {
        *(_DWORD *)(v8 + 156) |= 0x10u;
      }
    }
LABEL_138:
    v88 = *(_DWORD *)(v8 + 32);
    if ( (v88 & 8) != 0 && (v88 & 0x4000) == 0 )
    {
      goto LABEL_156;
    }
    v89 = *(_QWORD *)(*(_QWORD *)(v11 + 136) + 8LL);
    if ( (*(_BYTE *)(v89 + 9) & 8) == 0 )
    {
      goto LABEL_156;
    }
    v90 = *(_QWORD *)(W32GetUserSessionState(v89) + 20328);
    if ( *(_QWORD *)(v11 + 24) != v90 )
    {
      goto LABEL_156;
    }
    v91 = *(_QWORD *)(v11 + 104);
    v119 = 0LL;
    for ( i = *(_QWORD *)(v91 + 112); i; i = *(_QWORD *)(i + 88) )
    {
      if ( i == v11 )
      {
        v93 = W32GetUserSessionState(v90);
        CreateSpb(v11, 0, *(Gre::Base **)(*(_QWORD *)(v93 + 44480) + 64LL));
        break;
      }
      v90 = *(_QWORD *)(i + 40);
      if ( (*(_BYTE *)(v90 + 31) & 0x10) != 0 )
      {
        v121 = *(RECT *)(v90 + 88);
        TransformRectBetweenCoordinateSpaces((__int64)&v121, (__int64)&v121, v11, i);
        if ( IntersectRect(&v119, (const RECT *)(*(_QWORD *)(v11 + 40) + 88LL), &v121) )
        {
          break;
        }
      }
    }
LABEL_155:
    v2 = 0LL;
LABEL_156:
    if ( (((*(_DWORD *)(v8 + 32) & 0x8000) != 0) & (*(_BYTE *)(*(_QWORD *)(v11 + 40) + 31LL) >> 4)) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)v11, 0x108u, 1);
    }
    v94 = *(_QWORD *)(v8 + 112);
    if ( v94 )
    {
      SelectWindowRgn((struct tagWND *)v11, v94, ((*(_DWORD *)(v8 + 32) >> 3) & 1) == 0);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v94);
LABEL_161:
    v8 += 168LL;
    v103 = --v9;
  }
  while ( v9 >= 0 );
  if ( v105 )
  {
    v95 = W32GetUserSessionState(v10);
    xxxWindowEvent(0x8004u, v4, -4, 0, *(_DWORD *)(v95 + 58088) != 0 ? 2 : 0);
  }
  LODWORD(v2) = updated;
LABEL_165:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v118, v7);
  result = (unsigned int)v2;
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return result;
}
