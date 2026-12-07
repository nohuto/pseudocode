/*
 * XREFs of MapDesktop
 * Callers:
 *     NtUserBuildHwndList
 *     UserCommitDesktopMemory
 *     xxxCreateDesktopEx
 *     xxxResolveDesktop
 *     xxxSetThreadDesktop
 *     zzzComposeDesktop
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     GetDesktopView
 *     SetLastNtError
 */

__int64 __fastcall MapDesktop(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  NTSTATUS v3; // edi
  bool v5; // bl
  _QWORD *ProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 UserGdiSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int DLT; // eax
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  __int64 v24; // [rsp+50h] [rbp-41h]
  __int64 v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+60h] [rbp-31h] BYREF
  __int64 v27; // [rsp+68h] [rbp-29h] BYREF
  PERESOURCE v28; // [rsp+70h] [rbp-21h] BYREF
  __int64 v29; // [rsp+78h] [rbp-19h] BYREF
  __int64 DomainLockRef; // [rsp+80h] [rbp-11h] BYREF
  char v31; // [rsp+88h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp-1h]
  char v33; // [rsp+98h] [rbp+7h]
  __int64 v34; // [rsp+A0h] [rbp+Fh]
  char v35; // [rsp+A8h] [rbp+17h]
  char v36; // [rsp+B0h] [rbp+1Fh]

  v2 = *(_QWORD *)(a1 + 32);
  v29 = 0LL;
  v3 = 0;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v5 = IS_USERCRIT_NOTOWNED_AT_ALL(a1, a2);
  if ( v5 )
  {
    EnterCrit(1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != 3 )
  {
    ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 24));
    v9 = (__int64)ProcessWin32Process;
    if ( ProcessWin32Process && *ProcessWin32Process )
    {
      UserGdiSessionState = W32GetUserGdiSessionState(v8, v7);
      v11 = *(_QWORD *)(a1 + 24);
      if ( (v11 == *(_QWORD *)(UserGdiSessionState + 40)
         || (unsigned int)IsProcessDwm(v11)
         || (unsigned __int8)ObFindHandleForObject(
                               *(_QWORD *)(a1 + 24),
                               v2,
                               (__int64)ExDesktopObjectType,
                               0LL,
                               (__int64)&v27))
        && (v12 = *(_QWORD *)(v2 + 128), (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24)) == *(_DWORD *)v2) )
      {
        DLT = DLT_DESKTOP::getDLT();
        DomainLockRef = GetDomainLockRef(DLT);
        v31 = 1;
        UserSessionState = W32GetUserSessionState(v14);
        v33 = 0;
        v32 = UserSessionState + 43560;
        v34 = 0LL;
        v35 = 0;
        v36 = 0;
        if ( IS_USERCRIT_OWNED_SHAREDONLY(v17, v16) )
        {
          v36 = 1;
          DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&DomainLockRef);
        }
        v28 = *(PERESOURCE *)(W32GetUserSessionState(v18) + 43600);
        LockRefactorStagingAssertOwned(&v28);
        if ( GetDesktopView(v9, v2) )
        {
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
          goto LABEL_15;
        }
        v20 = (_QWORD *)Win32AllocPoolWithQuotaZInit(24LL, 1768977237LL);
        if ( v20 )
        {
          v21 = *(_QWORD *)(a1 + 24);
          v25 = 4096LL;
          LODWORD(v24) = 2;
          LODWORD(v23) = 0x400000;
          LODWORD(v22) = 2;
          v3 = MmMapViewOfSection(v12, v21, (__int64)&v26, 0LL, 0LL, (__int64)&v25, (__int64)&v29, v22, v23, v24);
          if ( v3 >= 0 )
          {
            v20[1] = v2;
            v20[2] = v26;
            *v20 = *(_QWORD *)(v9 + 704);
            *(_QWORD *)(v9 + 704) = v20;
          }
          else
          {
            Win32FreePool(v20);
          }
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
          if ( v3 >= 0 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          v3 = STATUS_NO_MEMORY;
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
        }
      }
      else
      {
        v3 = STATUS_ACCESS_DENIED;
      }
    }
    else
    {
      v3 = STATUS_INVALID_PARAMETER;
    }
    SetLastNtError(v3);
  }
LABEL_15:
  if ( v5 )
  {
    UserSessionSwitchLeaveCrit();
  }
  return (unsigned int)v3;
}
