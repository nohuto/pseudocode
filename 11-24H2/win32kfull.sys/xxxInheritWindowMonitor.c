/*
 * XREFs of xxxInheritWindowMonitor
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserInheritWindowMonitor
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxMNOpenHierarchy
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     GetNewMonitor
 *     HMValidateCatHandleNoSecure
 *     InternalRemoveProp
 *     InternalSetProp
 *     ScaleDPIRect
 *     UpdateWindowMonitor
 *     xxxAppAdjustDpiCandidateRect
 *     xxxNotifyMonitorChanged
 */

__int64 __fastcall xxxInheritWindowMonitor(struct tagWND *a1, struct tagWND *a2, int a3)
{
  __int64 v4; // rcx
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 TopLevelWindow; // r14
  unsigned __int16 v10; // r15
  struct tagWND *v11; // rdx
  __int64 NewMonitor; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagBWL *v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  struct tagWLDBI *v30; // r14
  __int64 *i; // r12
  struct tagWND *v32; // rax
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 UserSessionState; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct tagTHREADINFO *v40; // rax
  _DWORD *v41; // r8
  __int64 v42; // rbx
  unsigned int v43; // [rsp+30h] [rbp-30h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-28h] BYREF
  __int64 v45; // [rsp+40h] [rbp-20h]
  RECT v46; // [rsp+48h] [rbp-18h] BYREF

  v43 = 1;
  v4 = *((_QWORD *)a1 + 5);
  v46 = *(RECT *)(v4 + 88);
  v7 = ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
  TopLevelWindow = GetTopLevelWindow((__int64)a2);
  if ( v7 )
  {
    v10 = *(_WORD *)(*(_QWORD *)(v7 + 40) + 60LL);
  }
  else
  {
    v10 = 0;
  }
  if ( a3 )
  {
    if ( a2 )
    {
      v35 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(v8);
      v43 = InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42562), v35, 1u);
    }
    else
    {
      v37 = W32GetUserSessionState(v8);
      InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v37 + 42562), 1u);
    }
  }
  v45 = 0LL;
  v11 = 0LL;
  if ( a2 != a1 )
  {
    v11 = a2;
  }
  BugCheckParameter3 = -1LL;
  if ( !v11
    || TopLevelWindow && (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 20LL) & 0x20) != 0
    || (NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v11 + 5) + 256LL))) == 0 )
  {
    NewMonitor = GetNewMonitor(a1, 0LL, &v46);
    v15 = PtiCurrent(v14, v13);
    BugCheckParameter3 = *((_QWORD *)v15 + 57);
    *((_QWORD *)v15 + 57) = &BugCheckParameter3;
    v45 = NewMonitor;
    HMLockObject(NewMonitor);
    v16 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
    if ( (_WORD)v16 != v10 )
    {
      xxxAppAdjustDpiCandidateRect(a1, v16, (_DWORD *)(*((_QWORD *)a1 + 5) + 88LL), &v46);
    }
  }
  else
  {
    v40 = PtiCurrent(v39, v38);
    Win32HM_LockIntoThread<0>((__int64)v40, NewMonitor, &BugCheckParameter3);
    if ( !HasMaximizedState(a1) )
    {
      v16 = *((_QWORD *)a1 + 5);
      if ( (*(_DWORD *)(v16 + 288) & 0xF) == 2 && (*(_DWORD *)(*((_QWORD *)a1 + 2) + 696LL) & 0x2000000) == 0 )
      {
        if ( v7 )
        {
          v41 = (_DWORD *)(v16 + 88);
          v42 = *(_QWORD *)(v16 + 88);
          v16 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
          if ( (_WORD)v16 != v10 && !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v16, v41, &v46) )
          {
            ScaleDPIRect(
              &v46,
              (__m128i *)(*((_QWORD *)a1 + 5) + 88LL),
              *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL),
              v10,
              v42,
              v42);
          }
        }
      }
    }
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, v16) )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v18) + 50952);
    if ( v20 )
    {
      *(_QWORD *)(W32GetUserSessionState(v19) + 50952) = 0LL;
    }
    else
    {
      v34 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v20 = v34;
      if ( !v34 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)(v34 + 16) = v34 + 280;
    }
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v20 + 32;
    v23 = InternalBuildHwndList((struct tagBWL *)v20, a1, 1);
    v24 = (_QWORD *)*((_QWORD *)v23 + 1);
    if ( (unsigned __int64)v24 >= *((_QWORD *)v23 + 2) )
    {
      Win32FreePool(v23);
    }
    else
    {
      *v24 = 1LL;
      *((_QWORD *)v23 + 3) = PtiCurrent(v22, v21);
      *((_QWORD *)v23 + 3) = PtiCurrent(v26, v25);
      v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 50760);
      *(_QWORD *)v23 = v28;
      *(_QWORD *)(W32GetUserSessionState(v28) + 50760) = v23;
      v30 = BuildWindowListWithDpiBoundaryInfo(a1, *((struct tagWND **)a1 + 13), v23, 0LL);
      for ( i = (__int64 *)((char *)v23 + 32); *i != 1; ++i )
      {
        v32 = (struct tagWND *)HMValidateCatHandleNoSecure(*i, v29);
        UpdateWindowMonitor(v32, (struct tagMONITOR *)NewMonitor);
      }
      if ( v30 )
      {
        UpdateWindowPositionsForDpiBoundaryChange(v30, v29);
        FreeListFree(v30);
      }
      xxxNotifyMonitorChanged(a1, &v46, v23, v10);
    }
  }
LABEL_19:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v17);
  return v43;
}
