/*
 * XREFs of FreeHook
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 *     FreeThreadsWindowHooks
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     RemoveHmodDependency
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall FreeHook(PETHREAD **a1)
{
  PERESOURCE *v2; // rbx
  int v3; // eax
  int v4; // ecx
  struct tagTHREADINFO *v5; // rcx
  int v6; // edx
  char v7; // r14
  char v8; // r15
  unsigned int ThreadId; // edi
  int v10; // ebx
  __int64 UserSessionState; // rax
  _BYTE v12[8]; // [rsp+50h] [rbp-39h] BYREF
  tagDomLock *v13; // [rsp+58h] [rbp-31h] BYREF
  char v14; // [rsp+60h] [rbp-29h]
  char v15; // [rsp+80h] [rbp-9h]
  tagDomLock *v16; // [rsp+88h] [rbp-1h] BYREF
  char v17; // [rsp+90h] [rbp+7h]
  char v18; // [rsp+B0h] [rbp+27h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v16);
  if ( ((_DWORD)a1[8] & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
      v10 = *((_DWORD *)a1[2][58] + 14);
      UserSessionState = W32GetUserSessionState();
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        5u,
        0x29u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        v10,
        ThreadId);
    }
    *((_BYTE *)a1 + 96) = 1;
    DeBoostHook((struct tagHOOK *)a1);
  }
  v2 = (PERESOURCE *)(W32GetUserSessionState() + 43512);
  if ( !tagDomLock::IsLockedShared(v2) || tagDomLock::IsLockedExclusive(v2) )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)v12, (struct _HEAD *)a1);
    v3 = *((_DWORD *)a1 + 16);
    if ( (v3 & 0x80u) == 0 )
    {
      v5 = (struct tagTHREADINFO *)a1[9];
      v6 = *((_DWORD *)a1 + 12);
      *((_DWORD *)a1 + 16) = v3 | 0x80;
      if ( !v5 )
      {
        v5 = (struct tagTHREADINFO *)a1[2];
      }
      CheckWHFBits(v5, v6);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v13);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v13);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      if ( v15 && v13 )
      {
        if ( v14 )
        {
          tagDomLock::UnLockExclusive(v13);
        }
        else
        {
          tagDomLock::UnLockShared(v13);
        }
      }
      UnlinkHook((struct tagHOOK *)a1);
      v4 = *((_DWORD *)a1 + 17);
      if ( v4 >= 0 )
      {
        RemoveHmodDependency(v4);
      }
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v13);
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v13);
      HMFreeObject((__int64)a1);
      if ( v15 && v13 )
      {
        if ( v14 )
        {
          tagDomLock::UnLockExclusive(v13);
        }
        else
        {
          tagDomLock::UnLockShared(v13);
        }
      }
    }
    else if ( v15 )
    {
      if ( v13 )
      {
        if ( v14 )
        {
          tagDomLock::UnLockExclusive(v13);
        }
        else
        {
          tagDomLock::UnLockShared(v13);
        }
      }
      v15 = 0;
    }
    if ( v12[0] )
    {
      *(_QWORD *)(W32GetUserSessionState() + 20952) = 0LL;
    }
  }
  else
  {
    DelayHookFree((struct tagHOOK *)a1);
  }
  if ( v18 && v16 )
  {
    if ( v17 )
    {
      tagDomLock::UnLockExclusive(v16);
    }
    else
    {
      tagDomLock::UnLockShared(v16);
    }
  }
}
