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
  __int64 v1; // rdx
  __int64 v2; // rcx
  char *v3; // rbx
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-48h]
  char v18; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]
  char v20; // [rsp+38h] [rbp-30h]
  __int64 v21; // [rsp+40h] [rbp-28h]
  char v22; // [rsp+48h] [rbp-20h]

  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v18 = 1;
  v20 = 0;
  v3 = &v18;
  v19 = W32GetUserSessionState(v2, v1) + 43560;
  v21 = 0LL;
  v5 = 0;
  v22 = 0;
  do
  {
    v6 = *((_QWORD *)v3 - 1);
    if ( v6 )
    {
      if ( *v3 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v5;
    v3 += 16;
  }
  while ( !v5 );
  v22 = 1;
  UserSessionState = W32GetUserSessionState(v6, v4);
  if ( (*(_DWORD *)(UserSessionState + 58088))-- == 1 )
  {
    v11 = W32GetUserSessionState(v9, v8);
    if ( *(_QWORD *)(v11 + 58096) != v11 + 58096 )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          xxxFlushDeferredWindowEvents(v16, v15);
        }
      }
    }
  }
  if ( v22 && DomainLockRef )
  {
    if ( v18 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
