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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 TopLevelWindow; // r14
  unsigned __int16 v11; // r15
  struct tagWND *v12; // rdx
  __int64 NewMonitor; // rsi
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct tagBWL *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  struct tagWLDBI *v27; // r14
  _QWORD *i; // r12
  struct tagWND *v29; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 UserSessionState; // rax
  __int64 v34; // rax
  struct tagTHREADINFO *v35; // rax
  _DWORD *v36; // r8
  __int64 v37; // rbx
  unsigned int v38; // [rsp+30h] [rbp-30h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-28h] BYREF
  __int64 v40; // [rsp+40h] [rbp-20h]
  struct tagRECT v41; // [rsp+48h] [rbp-18h] BYREF

  v38 = 1;
  v4 = *((_QWORD *)a1 + 5);
  v41 = *(struct tagRECT *)(v4 + 88);
  v7 = ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
  TopLevelWindow = GetTopLevelWindow((__int64)a2);
  if ( v7 )
  {
    v11 = *(_WORD *)(*(_QWORD *)(v7 + 40) + 60LL);
  }
  else
  {
    v11 = 0;
  }
  if ( a3 )
  {
    if ( a2 )
    {
      v32 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(v9, v8);
      v38 = InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42562), v32, 1u);
    }
    else
    {
      v34 = W32GetUserSessionState(v9, v8);
      InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v34 + 42562), 1u);
    }
  }
  v40 = 0LL;
  v12 = 0LL;
  if ( a2 != a1 )
  {
    v12 = a2;
  }
  BugCheckParameter3 = -1LL;
  if ( !v12
    || TopLevelWindow && (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 20LL) & 0x20) != 0
    || (NewMonitor = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)v12 + 5) + 256LL))) == 0 )
  {
    NewMonitor = GetNewMonitor(a1, 0LL, &v41);
    v14 = PtiCurrent();
    BugCheckParameter3 = *((_QWORD *)v14 + 57);
    *((_QWORD *)v14 + 57) = &BugCheckParameter3;
    v40 = NewMonitor;
    HMLockObject(NewMonitor);
    v15 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
    if ( (_WORD)v15 != v11 )
    {
      xxxAppAdjustDpiCandidateRect(a1, v15, (_DWORD *)(*((_QWORD *)a1 + 5) + 88LL), &v41);
    }
  }
  else
  {
    v35 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v35, NewMonitor, &BugCheckParameter3);
    if ( !HasMaximizedState(a1) )
    {
      v15 = *((_QWORD *)a1 + 5);
      if ( (*(_DWORD *)(v15 + 288) & 0xF) == 2 && (*(_DWORD *)(*((_QWORD *)a1 + 2) + 696LL) & 0x2000000) == 0 )
      {
        if ( v7 )
        {
          v36 = (_DWORD *)(v15 + 88);
          v37 = *(_QWORD *)(v15 + 88);
          v15 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
          if ( (_WORD)v15 != v11 && !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v15, v36, &v41) )
          {
            ScaleDPIRect(
              &v41,
              (__m128i *)(*((_QWORD *)a1 + 5) + 88LL),
              *(_WORD *)(*(_QWORD *)(NewMonitor + 40) + 60LL),
              v11,
              v37,
              v37);
          }
        }
      }
    }
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, v15) )
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 50952);
    if ( v20 )
    {
      *(_QWORD *)(W32GetUserSessionState(v19, v18) + 50952) = 0LL;
    }
    else
    {
      v31 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v20 = v31;
      if ( !v31 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)(v31 + 16) = v31 + 280;
    }
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v20 + 32;
    v21 = InternalBuildHwndList((struct tagBWL *)v20, a1, 1);
    v22 = (_QWORD *)*((_QWORD *)v21 + 1);
    if ( (unsigned __int64)v22 >= *((_QWORD *)v21 + 2) )
    {
      Win32FreePool(v21);
    }
    else
    {
      *v22 = 1LL;
      *((_QWORD *)v21 + 3) = PtiCurrent();
      *((_QWORD *)v21 + 3) = PtiCurrent();
      v25 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 50760);
      *(_QWORD *)v21 = v25;
      *(_QWORD *)(W32GetUserSessionState(v25, v26) + 50760) = v21;
      v27 = BuildWindowListWithDpiBoundaryInfo(a1, *((struct tagWND **)a1 + 13), v21, 0LL);
      for ( i = (_QWORD *)((char *)v21 + 32); *i != 1LL; ++i )
      {
        v29 = (struct tagWND *)HMValidateCatHandleNoSecure(*i);
        UpdateWindowMonitor(v29, (struct tagMONITOR *)NewMonitor);
      }
      if ( v27 )
      {
        UpdateWindowPositionsForDpiBoundaryChange(v27);
        FreeListFree(v27);
      }
      xxxNotifyMonitorChanged(a1, &v41, v21, v11);
    }
  }
LABEL_19:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v16);
  return v38;
}
