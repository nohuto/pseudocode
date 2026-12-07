/*
 * XREFs of zzzUpdateWindowsAfterModeChange
 * Callers:
 *     zzzResetSharedDesktops
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     DeleteOrSetRedirectionBitmap
 *     FreeHwndList
 *     GetMessageWindow
 *     GetNewMonitor
 *     GetRedirectionBitmap
 *     GreGetBitmapDpiScaleValue
 *     GreIsReusedDeviceDependentBitmap
 *     HMValidateCatHandleNoSecure
 *     IsDesktopWindow
 *     RecreateRedirectionBitmap
 *     UpdateWindowMonitor
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall zzzUpdateWindowsAfterModeChange(__int64 a1, __int64 a2)
{
  int v2; // r14d
  int v3; // esi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r15
  __int64 *i; // r9
  __int64 v22; // rdi
  struct tagMONITOR *NewMonitor; // rbp
  struct tagBWL *v24; // rax
  struct tagBWL *v25; // rsi
  __int64 v26; // rdx
  struct tagWLDBI *v27; // rbx
  _QWORD *j; // r14
  struct tagWND *v29; // rax
  BOOL v30; // ebp
  __int64 RedirectionBitmap; // rax
  unsigned int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // eax
  int v36; // r9d
  HSURF v37; // r14
  int v38; // r13d
  int v39; // esi
  int v40; // ecx
  __int64 v41; // rax
  __int16 BitmapDpiScaleValue; // ax
  _BYTE v43[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v44; // [rsp+38h] [rbp-50h]
  int v45; // [rsp+90h] [rbp+8h]
  int v46; // [rsp+98h] [rbp+10h]
  __int64 *v47; // [rsp+A0h] [rbp+18h]
  HSURF v48; // [rsp+A8h] [rbp+20h] BYREF

  v46 = a2;
  v45 = a1;
  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 58088);
  v7 = W32GetUserSessionState(v6, v5);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
  v10 = W32GetUserSessionState(v9, v8);
  v11 = *(_QWORD *)(v10 + 21072);
  v14 = v11 + 32LL * *(unsigned int *)(W32GetUserSessionState(v13, v12) + 21000);
  v17 = W32GetUserSessionState(v16, v15);
  v20 = *(_QWORD *)(v10 + 21072);
  for ( i = *(__int64 **)(v17 + 21016); ; i += 5 )
  {
    v47 = i;
    if ( v20 > v14 )
    {
      break;
    }
    v48 = 0LL;
    if ( *(_BYTE *)(v20 + 24) == 1 )
    {
      v22 = *i;
      if ( IsTopLevelWindow(*i) || *(_QWORD *)(v22 + 104) == GetMessageWindow(v22) )
      {
        NewMonitor = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 256LL));
        if ( !NewMonitor )
        {
          NewMonitor = (struct tagMONITOR *)GetNewMonitor((struct tagWND *)v22, 0LL, 0LL);
        }
        v24 = BuildHwndList((struct tagWND *)v22, 1LL, 0LL, 1);
        v25 = v24;
        if ( v24 )
        {
          v27 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)v22, *(struct tagWND **)(v22 + 104), v24, 0LL);
          for ( j = (_QWORD *)((char *)v25 + 32); *j != 1LL; ++j )
          {
            v29 = (struct tagWND *)HMValidateCatHandleNoSecure(*j);
            UpdateWindowMonitor(v29, NewMonitor);
          }
          if ( v27 )
          {
            UpdateWindowPositionsForDpiBoundaryChange(v27);
            FreeListFree(v27);
          }
          FreeHwndList(v25, v26);
          v2 = v46;
        }
        v3 = v45;
        i = v47;
      }
      v19 = *(_QWORD *)(v22 + 40);
      if ( (*(_BYTE *)(v19 + 27) & 0x20) != 0 && (*(_BYTE *)(v19 + 26) & 0x20) == 0 )
      {
        if ( !v3 && !(unsigned int)IsWindowDesktopComposed(v22) )
        {
LABEL_25:
          i = v47;
          goto LABEL_4;
        }
        *(_DWORD *)(v22 + 380) &= ~0x20000u;
        v30 = GetRedirectionBitmap(v22) == 0;
        RedirectionBitmap = GetRedirectionBitmap(v22);
        if ( (unsigned int)GreIsReusedDeviceDependentBitmap(RedirectionBitmap) )
        {
          v2 = 1;
        }
        v46 = v2;
        v32 = RecreateRedirectionBitmap((struct tagWND *)v22, 0, 0, v2, 0, (Gre::Base **)&v48);
        LOBYTE(v35) = IsDesktopWindow(v22, v33, v34, v32);
        v37 = v48;
        v38 = v35;
        v39 = v30;
        if ( v48 )
        {
          if ( v35
            || v36 >= 0
            || (*(_DWORD *)(*(_QWORD *)(v22 + 40) + 232LL) & 2) == 0
            || !(unsigned int)RestoreOldRedirectionBitmap((void **)v22, (Gre::Base *)v48) )
          {
            v39 = v30;
            if ( PtiCurrent() )
            {
              if ( *((_QWORD *)PtiCurrent() + 62) )
              {
                if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
                {
                  v40 = *(_DWORD *)(*(_QWORD *)(v22 + 40) + 288LL);
                  if ( (v40 & 0xF) == 0 && (v40 & 0x40000000) != 0 )
                  {
                    BitmapDpiScaleValue = GreGetBitmapDpiScaleValue((__int64)v37);
                    v39 = v30 | (96 * BitmapDpiScaleValue != (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(*(_QWORD *)(v22 + 40) + 284LL)));
                  }
                }
              }
            }
            DeleteOrSetRedirectionBitmap(v22, (__int64)v37, 1);
            goto LABEL_23;
          }
LABEL_24:
          if ( !v39 )
          {
            goto LABEL_25;
          }
        }
        else
        {
LABEL_23:
          if ( !v38 )
          {
            goto LABEL_24;
          }
        }
        v44 = 0LL;
        v43[0] = 0;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v43);
        zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v22, 0LL, 0LL);
        if ( v39 )
        {
          xxxInternalInvalidate((struct tagWND *)v22, (HRGN)1, 0x401u);
        }
        i = v47;
        if ( v43[0] )
        {
          v43[0] = 0;
          --*(_DWORD *)(v44 + 28);
          v44 = 0LL;
        }
      }
    }
LABEL_4:
    v3 = v45;
    v20 += 32LL;
    v2 = v46;
  }
  v41 = W32GetUserSessionState(v19, v18);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v41 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
}
