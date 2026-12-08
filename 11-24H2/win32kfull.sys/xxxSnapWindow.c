/*
 * XREFs of xxxSnapWindow
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagWINDOWSTATION@@@@QEAAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagWINDOWSTATION@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     _GetDesktopWindow
 *     _OpenClipboard
 *     _SetClipboardData
 *     ClientNoMemoryPopup
 *     CreateScreenPalette
 *     DwmAsyncSnapshotWindow
 *     GetPhysicalScreenRect
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreEnableAppContainerRestriction
 *     IntersectRect
 *     IsToplevelWindowDesktopComposed
 *     PopAndFreeW32ThreadLock
 *     ReferenceWindowStation
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 *     xxxPlayEventSound
 */

__int64 __fastcall xxxSnapWindow(__int64 a1, __int64 a2)
{
  __int64 CompatibleDC; // rsi
  __int64 *v3; // rdi
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  struct tagWINDOWSTATION *v9; // r13
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rdx
  HDC v20; // rdx
  unsigned int v21; // ebx
  unsigned int v22; // r12d
  int v23; // edx
  HWND v24; // rcx
  int v25; // r8d
  __int64 v26; // rax
  LONG v27; // edx
  HDC DCEx; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  Gre::Base *v31; // r15
  __int64 v32; // rcx
  __int64 Bitmap; // rax
  __int64 UserSessionState; // rax
  char *v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  LONG left; // [rsp+60h] [rbp-39h]
  tagRECT rcDst; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v45; // [rsp+88h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-9h] BYREF
  struct tagTHREADINFO *v47; // [rsp+A0h] [rbp+7h]
  RECT rcSrc2; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v49; // [rsp+B8h] [rbp+1Fh]
  int v50; // [rsp+108h] [rbp+6Fh]
  ULONG_PTR v51; // [rsp+110h] [rbp+77h] BYREF
  void *v52; // [rsp+118h] [rbp+7Fh] BYREF

  v50 = a2;
  BugCheckParameter3[0] = -1LL;
  CompatibleDC = 0LL;
  v51 = 0LL;
  v3 = (__int64 *)a1;
  BugCheckParameter3[1] = 0LL;
  v49 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v45 = -1LL;
  v4 = PtiCurrent(a1, a2);
  v47 = v4;
  v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 20328);
  if ( v6 == *(_QWORD *)(W32GetUserSessionState(v7) + 50488)
    || ReferenceWindowStation(KeGetCurrentThread(), 0LL, 0x200u, &v51, 1) < 0
    || (v9 = (struct tagWINDOWSTATION *)v51, (*(_DWORD *)(v51 + 64) & 4) != 0)
    || *(_QWORD *)(v3[3] + 40) != v51 )
  {
LABEL_5:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v8);
    if ( v45 != -1 )
    {
      PopAndFreeW32ThreadLock(BugCheckParameter2, v10);
    }
    return 0LL;
  }
  while ( (*(_BYTE *)(v3[5] + 31) & 0x40) != 0 )
  {
    v3 = (__int64 *)v3[13];
  }
  if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)v3) )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v3);
    Win32RawLockedNtObject<tagWINDOWSTATION>::ManualLock(BugCheckParameter2, (ULONG_PTR)v9);
    v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 62) + 8LL) + 24LL);
    Win32HM_LockIntoThread<1>((__int64)v4, v18, (__int64 *)&rcDst.left);
    LODWORD(v18) = OpenClipboard(v18, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rcDst.left, v19);
    if ( !(_DWORD)v18 )
    {
      goto LABEL_5;
    }
    xxxEmptyClipboard((__int64)v9, v8);
    rcDst = *(tagRECT *)(v3[5] + 88);
    rcSrc2 = (RECT)*GetPhysicalScreenRect(&rcSrc2);
    if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
    {
      v17 = 0;
LABEL_43:
      xxxCloseClipboard(v9, (__int64)v20);
      HMAssignmentUnlock((__int64)v9 + 112);
      if ( CompatibleDC )
      {
        GreDeleteDC(CompatibleDC);
      }
      Win32RawLockedItemBase<tagWINDOWSTATION,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
        BugCheckParameter2,
        0LL);
      goto LABEL_46;
    }
    v21 = rcDst.right - rcDst.left;
    v22 = rcDst.bottom - rcDst.top;
    left = rcDst.left;
    LODWORD(v52) = rcDst.top;
    if ( v3 != (__int64 *)GetDesktopWindow((__int64)v3) )
    {
      v26 = v3[5];
      v27 = v23 - *(_DWORD *)(v26 + 88);
      LODWORD(v52) = v25 - *(_DWORD *)(v26 + 92);
      left = v27;
    }
    DCEx = _GetDCEx(v24, 0LL, 0x10001u);
    v31 = (Gre::Base *)DCEx;
    if ( DCEx
      && (CompatibleDC = GreCreateCompatibleDC((__int64)DCEx)) != 0
      && ((v32 = *(_QWORD *)(W32GetUserSessionState(v30) + 21056), !*(_DWORD *)(v32 + 2220))
        ? (UserSessionState = W32GetUserSessionState(v32),
           Bitmap = GreCreateBitmap(
                      v21,
                      v22,
                      1LL,
                      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 44480) + 136LL),
                      0LL))
        : (Bitmap = GreCreateCompatibleBitmapEx(v31, v21, v22, 0, 0LL, 0LL)),
          (v35 = (char *)Bitmap) != 0LL || (v35 = (char *)GreCreateBitmap(v21, v22, 1LL, 1LL, 0LL)) != 0LL) )
    {
      *(_QWORD *)&rcDst.left = GreSelectBitmap(CompatibleDC, (__int64)v35);
      if ( !v50
        && v3 == *(__int64 **)(*(_QWORD *)(*((_QWORD *)v47 + 62) + 8LL) + 24LL)
        && (unsigned int)UserIsCurrentProcessImmersiveAppContainer() )
      {
        LOBYTE(v51) = 1;
        GreEnableAppContainerRestriction(0LL, v36);
      }
      else
      {
        LOBYTE(v51) = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed((__int64)v3) )
      {
        UserSessionSwitchLeaveCrit(v38, v37);
        v17 = GreBitBltInternal(CompatibleDC, 0, 0, v21, v22, (__int64)v31, left, (unsigned int)v52, 0x40CC0020u, 0, 4);
        EnterCrit(1LL, 0LL);
      }
      else
      {
        v17 = GreBitBltInternal(CompatibleDC, 0, 0, v21, v22, (__int64)v31, left, (unsigned int)v52, 0x40CC0020u, 0, 0);
      }
      if ( (_BYTE)v51 )
      {
        GreEnableAppContainerRestriction(1LL, v39);
      }
      GreSelectBitmap(CompatibleDC, *(__int64 *)&rcDst.left);
      if ( v17 )
      {
        SetClipboardData(2LL, v35, 0, 1);
        if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v40) + 21056) + 7004LL) & 1) != 0 )
        {
          v52 = 0LL;
          v51 = 0LL;
          if ( (int)CreateScreenPalette((__int64)v31, &v52, (__int64 *)&v51) >= 0 )
          {
            SetClipboardData(9LL, (char *)v51, 0, 1);
            Win32FreePool(v52);
          }
        }
        v17 = 1;
      }
      else if ( v35 )
      {
        GreDeleteObject((__int64)v35);
      }
    }
    else
    {
      ClientNoMemoryPopup(v30, v29);
      v17 = 0;
      if ( !v31 )
      {
        goto LABEL_43;
      }
    }
    _ReleaseDC((HWND)v31, v20);
    goto LABEL_43;
  }
  v14 = *v3;
  v15 = (void *)ReferenceDwmApiPort(v13, v12);
  v17 = (int)DwmAsyncSnapshotWindow(v15, v14) >= 0;
LABEL_46:
  if ( v17 )
  {
    xxxPlayEventSound(13LL, v16);
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v16);
  if ( v45 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v41);
  }
  return v17;
}
