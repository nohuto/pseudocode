/*
 * XREFs of ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 * Callers:
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     NtUserUnhookWindowsHookEx
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     FreeHook
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall zzzUnhookWindowsHookEx(PETHREAD **a1)
{
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax
  tagDomLock *v6; // [rsp+50h] [rbp-48h] BYREF
  char v7; // [rsp+58h] [rbp-40h]
  char v8; // [rsp+78h] [rbp-20h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v6);
  if ( (*((_DWORD *)a1 + 16) & 0x80u) != 0 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56744),
        3u,
        5u,
        0x1Eu,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        a1);
    }
    if ( v8 && v6 )
    {
      if ( v7 )
      {
        tagDomLock::UnLockExclusive(v6);
      }
      else
      {
        tagDomLock::UnLockShared(v6);
      }
    }
    return 0LL;
  }
  else
  {
    FreeHook(a1);
    if ( v8 && v6 )
    {
      if ( v7 )
      {
        tagDomLock::UnLockExclusive(v6);
      }
      else
      {
        tagDomLock::UnLockShared(v6);
      }
    }
    return 1LL;
  }
}
