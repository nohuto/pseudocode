/*
 * XREFs of zzzUpdateWindowsAfterModeChange
 * Callers:
 *     zzzResetSharedDesktops
 * Callees:
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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

void __fastcall zzzUpdateWindowsAfterModeChange(__int64 a1, int a2)
{
  int v2; // r14d
  int v3; // esi
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r15
  __int64 *i; // r9
  __int64 v17; // rdi
  struct tagMONITOR *NewMonitor; // rbp
  struct tagBWL *v19; // rax
  struct tagBWL *v20; // rsi
  __int64 v21; // rdx
  struct tagWLDBI *v22; // rbx
  __int64 *j; // r14
  struct tagWND *v24; // rax
  BOOL v25; // ebp
  __int64 RedirectionBitmap; // rax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  int v32; // r9d
  HSURF v33; // r14
  int v34; // r13d
  int v35; // esi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v44; // rax
  __int16 BitmapDpiScaleValue; // ax
  int v46; // [rsp+80h] [rbp+8h]
  int v47; // [rsp+88h] [rbp+10h]
  __int64 *v48; // [rsp+90h] [rbp+18h]
  HSURF v49; // [rsp+98h] [rbp+20h] BYREF

  v47 = a2;
  v46 = a1;
  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  ++*(_DWORD *)(UserSessionState + 58088);
  v6 = W32GetUserSessionState(v5);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v6 + 44480) + 48LL));
  v8 = W32GetUserSessionState(v7);
  v9 = *(_QWORD *)(v8 + 21072);
  v11 = v9 + 32LL * *(unsigned int *)(W32GetUserSessionState(v10) + 21000);
  v13 = W32GetUserSessionState(v12);
  v15 = *(_QWORD *)(v8 + 21072);
  for ( i = *(__int64 **)(v13 + 21016); ; i += 5 )
  {
    v48 = i;
    if ( v15 > v11 )
    {
      break;
    }
    v49 = 0LL;
    if ( *(_BYTE *)(v15 + 24) == 1 )
    {
      v17 = *i;
      if ( IsTopLevelWindow(*i) || *(_QWORD *)(v17 + 104) == GetMessageWindow(v17) )
      {
        NewMonitor = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 256LL));
        if ( !NewMonitor )
        {
          NewMonitor = (struct tagMONITOR *)GetNewMonitor((struct tagWND *)v17, 0LL, 0LL);
        }
        v19 = BuildHwndList((struct tagWND *)v17, 1, 0LL, 1);
        v20 = v19;
        if ( v19 )
        {
          v22 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)v17, *(struct tagWND **)(v17 + 104), v19, 0LL);
          for ( j = (__int64 *)((char *)v20 + 32); *j != 1; ++j )
          {
            v24 = (struct tagWND *)HMValidateCatHandleNoSecure(*j, v21);
            UpdateWindowMonitor(v24, NewMonitor);
          }
          if ( v22 )
          {
            UpdateWindowPositionsForDpiBoundaryChange(v22, v21);
            FreeListFree(v22);
          }
          FreeHwndList(v20);
          v2 = v47;
        }
        v3 = v46;
        i = v48;
      }
      v14 = *(_QWORD *)(v17 + 40);
      if ( (*(_BYTE *)(v14 + 27) & 0x20) != 0 && (*(_BYTE *)(v14 + 26) & 0x20) == 0 )
      {
        if ( v3 || (unsigned int)IsWindowDesktopComposed(v17) )
        {
          *(_DWORD *)(v17 + 380) &= ~0x20000u;
          v25 = GetRedirectionBitmap(v17) == 0;
          RedirectionBitmap = GetRedirectionBitmap(v17);
          if ( (unsigned int)GreIsReusedDeviceDependentBitmap(RedirectionBitmap) )
          {
            v2 = 1;
          }
          v47 = v2;
          v27 = RecreateRedirectionBitmap((struct tagWND *)v17, 0, 0, v2, 0, (Gre::Base **)&v49);
          LOBYTE(v30) = IsDesktopWindow(v17, v28, v29, v27);
          v33 = v49;
          v34 = v30;
          v35 = v25;
          if ( !v49 )
          {
LABEL_23:
            if ( !v34 )
            {
              goto LABEL_24;
            }
            goto LABEL_34;
          }
          if ( v30
            || v32 >= 0
            || (v14 = *(_QWORD *)(v17 + 40), v31 = *(unsigned int *)(v14 + 232), (v31 & 2) == 0)
            || !(unsigned int)RestoreOldRedirectionBitmap((void **)v17, (Gre::Base *)v49) )
          {
            v35 = v25;
            if ( PtiCurrent(v14, v31) )
            {
              if ( *((_QWORD *)PtiCurrent(v37, v36) + 62) )
              {
                if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v39, v38) + 62) + 8LL) + 64LL) & 1) != 0 )
                {
                  v40 = *(_DWORD *)(*(_QWORD *)(v17 + 40) + 288LL);
                  if ( (v40 & 0xF) == 0 && (v40 & 0x40000000) != 0 )
                  {
                    BitmapDpiScaleValue = GreGetBitmapDpiScaleValue((__int64)v33);
                    v35 = v25 | (96 * BitmapDpiScaleValue != (unsigned __int16)GreGetScaledLogPixels(*(unsigned __int16 *)(*(_QWORD *)(v17 + 40) + 284LL)));
                  }
                }
              }
            }
            DeleteOrSetRedirectionBitmap(v17, (__int64)v33, 1);
            goto LABEL_23;
          }
LABEL_24:
          if ( v35 )
          {
LABEL_34:
            AtomicExecutionCheck::EnforceConsistency((AtomicExecutionCheck *)v14);
            CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v42, v41);
            ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
            zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v17, 0LL, 0LL);
            if ( v35 )
            {
              xxxInternalInvalidate((struct tagWND *)v17, (HRGN)1, 0x401u);
            }
            --*(_DWORD *)(CurrentThreadWin32Thread + 28);
          }
        }
        i = v48;
      }
    }
    v3 = v46;
    v15 += 32LL;
    v2 = v47;
  }
  v44 = W32GetUserSessionState(v14);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v44 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
}
