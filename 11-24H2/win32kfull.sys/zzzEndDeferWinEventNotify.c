/*
 * XREFs of ?zzzEndDeferWinEventNotify@@YAXXZ
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     EditionEndDeferWinEventNotify
 *     NtUserSetImeOwnerWindow
 *     NtUserSetShellWindowEx
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxAddShadow
 *     xxxCreateCaret
 *     xxxCreateDesktopEx
 *     xxxDwmStopRedirection
 *     xxxHardErrorControl
 *     xxxScrollWindowEx
 *     zzzEnableDwmPointerSupport
 *     zzzLockWindowUpdate2
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     __security_check_cookie
 *     xxxFlushDeferredWindowEvents
 */

void zzzEndDeferWinEventNotify(void)
{
  unsigned int DLT; // eax
  __int64 v1; // rcx
  char *v2; // rbx
  int v3; // edi
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v12; // rcx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-48h]
  char v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  char v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+48h] [rbp-20h]

  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v14 = 1;
  v16 = 0;
  v2 = &v14;
  v15 = W32GetUserSessionState(v1) + 43560;
  v17 = 0LL;
  v3 = 0;
  v18 = 0;
  do
  {
    v4 = *((_QWORD *)v2 - 1);
    if ( v4 )
    {
      if ( *v2 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v3;
    v2 += 16;
  }
  while ( !v3 );
  v18 = 1;
  UserSessionState = W32GetUserSessionState(v4);
  if ( (*(_DWORD *)(UserSessionState + 58088))-- == 1 )
  {
    v8 = W32GetUserSessionState(v6);
    if ( *(_QWORD *)(v8 + 58096) != v8 + 58096 )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v10, v9);
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          xxxFlushDeferredWindowEvents(v12);
        }
      }
    }
  }
  if ( v18 && DomainLockRef )
  {
    if ( v14 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
