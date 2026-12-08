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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     GetDesktopView
 *     SetLastNtError
 */

__int64 __fastcall MapDesktop(__int64 a1)
{
  __int64 v1; // r13
  NTSTATUS v2; // edi
  char v4; // bl
  _QWORD *ProcessWin32Process; // rax
  __int64 v6; // r15
  __int64 UserGdiSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // r12
  unsigned int DLT; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // [rsp+40h] [rbp-51h]
  __int64 v21; // [rsp+48h] [rbp-49h]
  __int64 v22; // [rsp+50h] [rbp-41h]
  __int64 v23; // [rsp+58h] [rbp-39h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h] BYREF
  __int64 v25; // [rsp+68h] [rbp-29h] BYREF
  PERESOURCE v26; // [rsp+70h] [rbp-21h] BYREF
  __int64 v27; // [rsp+78h] [rbp-19h] BYREF
  __int64 DomainLockRef; // [rsp+80h] [rbp-11h] BYREF
  char v29; // [rsp+88h] [rbp-9h]
  __int64 v30; // [rsp+90h] [rbp-1h]
  char v31; // [rsp+98h] [rbp+7h]
  __int64 v32; // [rsp+A0h] [rbp+Fh]
  char v33; // [rsp+A8h] [rbp+17h]
  char v34; // [rsp+B0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  v27 = 0LL;
  v2 = 0;
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    EnterCrit(1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 16) != 3 )
  {
    ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 24));
    v6 = (__int64)ProcessWin32Process;
    if ( ProcessWin32Process && *ProcessWin32Process )
    {
      UserGdiSessionState = W32GetUserGdiSessionState();
      v8 = *(_QWORD *)(a1 + 24);
      if ( (v8 == *(_QWORD *)(UserGdiSessionState + 40)
         || (unsigned int)IsProcessDwm(v8)
         || (unsigned __int8)ObFindHandleForObject(
                               *(_QWORD *)(a1 + 24),
                               v1,
                               (__int64)ExDesktopObjectType,
                               0LL,
                               (__int64)&v25))
        && (v9 = *(_QWORD *)(v1 + 128), (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24)) == *(_DWORD *)v1) )
      {
        DLT = DLT_DESKTOP::getDLT();
        DomainLockRef = GetDomainLockRef(DLT);
        v29 = 1;
        UserSessionState = W32GetUserSessionState(v12, v11);
        v31 = 0;
        v30 = UserSessionState + 43560;
        v32 = 0LL;
        v33 = 0;
        v34 = 0;
        if ( IS_USERCRIT_OWNED_SHAREDONLY() )
        {
          v34 = 1;
          DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&DomainLockRef);
        }
        v26 = *(PERESOURCE *)(W32GetUserSessionState(v15, v14) + 43600);
        LockRefactorStagingAssertOwned(&v26, v16);
        if ( GetDesktopView(v6, v1) )
        {
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
          goto LABEL_15;
        }
        v18 = (_QWORD *)Win32AllocPoolWithQuotaZInit(24LL, 1768977237LL);
        if ( v18 )
        {
          v19 = *(_QWORD *)(a1 + 24);
          v23 = 4096LL;
          LODWORD(v22) = 2;
          LODWORD(v21) = 0x400000;
          LODWORD(v20) = 2;
          v2 = MmMapViewOfSection(v9, v19, (__int64)&v24, 0LL, 0LL, (__int64)&v23, (__int64)&v27, v20, v21, v22);
          if ( v2 >= 0 )
          {
            v18[1] = v1;
            v18[2] = v24;
            *v18 = *(_QWORD *)(v6 + 704);
            *(_QWORD *)(v6 + 704) = v18;
          }
          else
          {
            Win32FreePool(v18);
          }
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
          if ( v2 >= 0 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          v2 = STATUS_NO_MEMORY;
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
        }
      }
      else
      {
        v2 = STATUS_ACCESS_DENIED;
      }
    }
    else
    {
      v2 = STATUS_INVALID_PARAMETER;
    }
    SetLastNtError(v2);
  }
LABEL_15:
  if ( v4 )
  {
    UserSessionSwitchLeaveCrit();
  }
  return (unsigned int)v2;
}
