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
  __int64 v2; // rcx
  PERESOURCE *v3; // rbx
  int v4; // eax
  tagDomLock *v5; // rcx
  int v6; // ecx
  PRKPROCESS **v7; // rcx
  int v8; // edx
  char v9; // r14
  char v10; // r15
  unsigned int ThreadId; // eax
  PETHREAD *v12; // rcx
  unsigned int v13; // edi
  int v14; // ebx
  __int64 UserSessionState; // rax
  _BYTE v16[8]; // [rsp+50h] [rbp-39h] BYREF
  tagDomLock *v17; // [rsp+58h] [rbp-31h] BYREF
  char v18; // [rsp+60h] [rbp-29h]
  char v19; // [rsp+80h] [rbp-9h]
  tagDomLock *v20; // [rsp+88h] [rbp-1h] BYREF
  char v21; // [rsp+90h] [rbp+7h]
  char v22; // [rsp+B0h] [rbp+27h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v20);
  if ( ((_DWORD)a1[8] & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
      v12 = a1[2];
      v13 = ThreadId;
      v14 = *((_DWORD *)v12[58] + 14);
      UserSessionState = W32GetUserSessionState(v12);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 56744),
        4u,
        5u,
        0x29u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        v14,
        v13);
    }
    *((_BYTE *)a1 + 96) = 1;
    DeBoostHook((struct tagHOOK *)a1);
  }
  v3 = (PERESOURCE *)(W32GetUserSessionState(v2) + 43512);
  if ( !tagDomLock::IsLockedShared(v3) || tagDomLock::IsLockedExclusive(v3) )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)v16, (struct _HEAD *)a1);
    v4 = *((_DWORD *)a1 + 16);
    if ( (v4 & 0x80u) == 0 )
    {
      v7 = (PRKPROCESS **)a1[9];
      v8 = *((_DWORD *)a1 + 12);
      *((_DWORD *)a1 + 16) = v4 | 0x80;
      if ( !v7 )
      {
        v7 = (PRKPROCESS **)a1[2];
      }
      CheckWHFBits(v7, v8);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v17);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v17);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      if ( v19 && v17 )
      {
        if ( v18 )
        {
          tagDomLock::UnLockExclusive(v17);
        }
        else
        {
          tagDomLock::UnLockShared(v17);
        }
      }
      UnlinkHook((struct tagHOOK *)a1);
      v6 = *((_DWORD *)a1 + 17);
      if ( v6 >= 0 )
      {
        RemoveHmodDependency(v6);
      }
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v17);
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v17);
      HMFreeObject((__int64)a1);
      if ( v19 )
      {
        v5 = v17;
        if ( v17 )
        {
          if ( v18 )
          {
            tagDomLock::UnLockExclusive(v17);
          }
          else
          {
            tagDomLock::UnLockShared(v17);
          }
        }
      }
    }
    else if ( v19 )
    {
      v5 = v17;
      if ( v17 )
      {
        if ( v18 )
        {
          tagDomLock::UnLockExclusive(v17);
        }
        else
        {
          tagDomLock::UnLockShared(v17);
        }
      }
      v19 = 0;
    }
    if ( v16[0] )
    {
      *(_QWORD *)(W32GetUserSessionState(v5) + 20952) = 0LL;
    }
  }
  else
  {
    DelayHookFree((struct tagHOOK *)a1);
  }
  if ( v22 && v20 )
  {
    if ( v21 )
    {
      tagDomLock::UnLockExclusive(v20);
    }
    else
    {
      tagDomLock::UnLockShared(v20);
    }
  }
}
