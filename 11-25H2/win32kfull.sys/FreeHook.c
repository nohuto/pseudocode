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
  __int64 v2; // rdx
  __int64 v3; // rcx
  PERESOURCE *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  tagDomLock *v7; // rcx
  int v8; // ecx
  PRKPROCESS **v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // r14
  char v13; // r15
  unsigned int ThreadId; // eax
  PETHREAD *v15; // rcx
  unsigned int v16; // edi
  int v17; // ebx
  __int64 v18; // rdx
  __int64 UserSessionState; // rax
  _BYTE v20[8]; // [rsp+50h] [rbp-39h] BYREF
  tagDomLock *v21; // [rsp+58h] [rbp-31h] BYREF
  char v22; // [rsp+60h] [rbp-29h]
  char v23; // [rsp+80h] [rbp-9h]
  tagDomLock *v24; // [rsp+88h] [rbp-1h] BYREF
  char v25; // [rsp+90h] [rbp+7h]
  char v26; // [rsp+B0h] [rbp+27h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v24);
  if ( ((_DWORD)a1[8] & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
      v15 = a1[2];
      v16 = ThreadId;
      v17 = *((_DWORD *)v15[58] + 14);
      UserSessionState = W32GetUserSessionState(v15, v18);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 56744),
        4u,
        5u,
        0x29u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        v17,
        v16);
    }
    *((_BYTE *)a1 + 96) = 1;
    DeBoostHook((struct tagHOOK *)a1);
  }
  v4 = (PERESOURCE *)(W32GetUserSessionState(v3, v2) + 43512);
  if ( !tagDomLock::IsLockedShared(v4) || tagDomLock::IsLockedExclusive(v4) )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)v20, (struct _HEAD *)a1);
    v5 = *((_DWORD *)a1 + 16);
    if ( (v5 & 0x80u) == 0 )
    {
      v9 = (PRKPROCESS **)a1[9];
      v10 = *((unsigned int *)a1 + 12);
      *((_DWORD *)a1 + 16) = v5 | 0x80;
      if ( !v9 )
      {
        v9 = (PRKPROCESS **)a1[2];
      }
      CheckWHFBits(v9, v10);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v21);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v21);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      if ( v23 && v21 )
      {
        if ( v22 )
        {
          tagDomLock::UnLockExclusive(v21);
        }
        else
        {
          tagDomLock::UnLockShared(v21);
        }
      }
      UnlinkHook((struct tagHOOK *)a1, v6);
      v8 = *((_DWORD *)a1 + 17);
      if ( v8 >= 0 )
      {
        RemoveHmodDependency(v8);
      }
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v21);
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v21);
      HMFreeObject((__int64)a1);
      if ( v23 )
      {
        v7 = v21;
        if ( v21 )
        {
          if ( v22 )
          {
            tagDomLock::UnLockExclusive(v21);
          }
          else
          {
            tagDomLock::UnLockShared(v21);
          }
        }
      }
    }
    else if ( v23 )
    {
      v7 = v21;
      if ( v21 )
      {
        if ( v22 )
        {
          tagDomLock::UnLockExclusive(v21);
        }
        else
        {
          tagDomLock::UnLockShared(v21);
        }
      }
      v23 = 0;
    }
    if ( v20[0] )
    {
      *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20952) = 0LL;
    }
  }
  else
  {
    DelayHookFree((struct tagHOOK *)a1, v11);
  }
  if ( v26 && v24 )
  {
    if ( v25 )
    {
      tagDomLock::UnLockExclusive(v24);
    }
    else
    {
      tagDomLock::UnLockShared(v24);
    }
  }
}
