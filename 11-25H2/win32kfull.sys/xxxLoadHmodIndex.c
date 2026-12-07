/*
 * XREFs of xxxLoadHmodIndex
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     xxxLoadUserApiHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     ClientFreeLibrary
 *     ClientLoadLibrary
 *     Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 *     Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline
 *     UserGetLastError
 *     UserGetLastStatus
 *     UserSetLastError
 */

__int64 __fastcall xxxLoadHmodIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rsi
  int v5; // r12d
  _ERESOURCE *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // r14
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rbx
  _ERESOURCE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r14
  __int64 v24; // r14
  unsigned __int16 v25; // bx
  __int64 UserSessionState; // rax
  unsigned __int16 v27; // bx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 Library; // rdi
  unsigned __int16 v31; // bx
  __int64 v32; // rax
  int AtomNameFromAtomTable; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  const WCHAR *v35; // rdx
  unsigned int DLT; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  unsigned int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  PERESOURCE v43; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING v44; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *DomainLockRef; // [rsp+58h] [rbp-A8h] BYREF
  char v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h]
  char v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h]
  char v52; // [rsp+80h] [rbp-80h]
  tagDomLock *v53; // [rsp+88h] [rbp-78h] BYREF
  char v54; // [rsp+90h] [rbp-70h]
  char v55; // [rsp+B0h] [rbp-50h]
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v57[528]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v2 = (int)a1;
  DestinationString = 0LL;
  v44 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = 1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&DomainLockRef);
  v6 = *(_ERESOURCE **)(W32GetUserSessionState() + 43544);
  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944)
    && ((v11 = PsGetCurrentThreadWin32Thread(v8, v7)) == 0
     && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
     || (*(_DWORD *)(v11 + 24) & 0xC) != 8)
    && ((v12 = PsGetCurrentThreadWin32Thread(v10, v9)) == 0
     && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
     || (*(_DWORD *)(v12 + 24) & 0xC) == 0
     || ExIsResourceAcquiredExclusiveLite(v6) != 1) )
  {
    __int2c();
  }
  v13 = 1 << v2;
  v14 = *(_QWORD *)(v4 + 464);
  if ( ((1 << v2) & *(_DWORD *)(v14 + 404)) == 0 )
  {
    if ( (int)v2 < 0 || (int)v2 >= *(_DWORD *)(W32GetUserSessionState() + 42592) )
    {
      UserSetLastError(87);
      goto LABEL_81;
    }
    v17 = *(_ERESOURCE **)(W32GetUserSessionState() + 43544);
    if ( !*(_DWORD *)(W32GetUserSessionState() + 20944)
      && ((v22 = PsGetCurrentThreadWin32Thread(v19, v18)) == 0
       && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
       || (*(_DWORD *)(v22 + 24) & 0xC) != 8)
      && ((v23 = PsGetCurrentThreadWin32Thread(v21, v20)) == 0
       && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
       || (*(_DWORD *)(v23 + 24) & 0xC) == 0
       || ExIsResourceAcquiredExclusiveLite(v17) != 1 && !ExIsResourceAcquiredSharedLite(v17)) )
    {
      __int2c();
    }
    v24 = v2;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v2 + 408) == -1LL )
    {
      goto LABEL_81;
    }
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = *(_WORD *)(W32GetUserSessionState() + 2 * v2 + 42596);
      UserSessionState = W32GetUserSessionState();
      if ( !(unsigned int)UserGetAtomNameFromAtomTable(
                            *(_QWORD *)(UserSessionState + 42584),
                            v25,
                            (__int64)SourceString,
                            260LL) )
      {
LABEL_81:
        if ( v52 && DomainLockRef )
        {
          if ( v48 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        return 0LL;
      }
    }
    else
    {
      v27 = *(_WORD *)(W32GetUserSessionState() + 2 * v2 + 42596);
      v28 = W32GetUserSessionState();
      UserGetAtomNameFromAtomTable(*(_QWORD *)(v28 + 42584), v27, (__int64)SourceString, 260LL);
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    v29 = W32GetUserSessionState();
    if ( (_DWORD)v2 == *(_DWORD *)(v29 + 51728) )
    {
      RtlInitUnicodeString(&v44, (PCWSTR)(v29 + 51732));
    }
    else if ( (_DWORD)v2 == *(_DWORD *)(v29 + 52252) )
    {
      RtlInitUnicodeString(&v44, (PCWSTR)(v29 + 52256));
    }
    else
    {
      RtlInitUnicodeString(&v44, 0LL);
      v5 = 0;
    }
    if ( v52 && DomainLockRef )
    {
      if ( v48 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v44);
    if ( Library )
    {
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v53);
      String1 = 0LL;
      if ( !v5 )
      {
        goto LABEL_59;
      }
      v31 = *(_WORD *)(W32GetUserSessionState() + 2 * v24 + 42596);
      v32 = W32GetUserSessionState();
      AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(*(_QWORD *)(v32 + 42584), v31, (__int64)v57, 260LL);
      IsEnabledDeviceUsageNoInline = Feature_2659080504__private_IsEnabledDeviceUsageNoInline();
      v35 = (const WCHAR *)v57;
      if ( IsEnabledDeviceUsageNoInline && !AtomNameFromAtomTable )
      {
        v35 = 0LL;
      }
      RtlInitUnicodeString(&String1, v35);
      if ( !AtomNameFromAtomTable || RtlCompareUnicodeString(&String1, &DestinationString, 0) )
      {
        DLT = DLT_CLIENTLIB::getDLT();
        DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
        v48 = 1;
        v49 = W32GetUserSessionState() + 43560;
        v50 = 0;
        v51 = 0LL;
        if ( DomainLockRef )
        {
          if ( v48 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        v52 = 1;
        ClientFreeLibrary(Library, v37);
        Library = 0LL;
        UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
      }
      else
      {
LABEL_59:
        v43 = *(PERESOURCE *)(W32GetUserSessionState() + 43544);
        LockRefactorStagingAssertOwned(&v43);
        if ( (v13 & *(_DWORD *)(*(_QWORD *)(v4 + 464) + 404LL)) != 0 )
        {
          v39 = DLT_CLIENTLIB::getDLT();
          DomainLockRef = (tagDomLock *)GetDomainLockRef(v39);
          v48 = 1;
          v49 = W32GetUserSessionState() + 43560;
          v50 = 0;
          v51 = 0LL;
          if ( DomainLockRef )
          {
            if ( v48 )
            {
              tagDomLock::UnLockExclusive(DomainLockRef);
            }
            else
            {
              tagDomLock::UnLockShared(DomainLockRef);
            }
          }
          v41 = *(_QWORD *)(v4 + 464);
          v52 = 1;
          ClientFreeLibrary(*(_QWORD *)(v41 + 8 * v24 + 408), v40);
          UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
        }
        else
        {
          v38 = W32GetUserSessionState();
          ++*(_DWORD *)(v38 + 4 * v24 + 42660);
          v43 = *(PERESOURCE *)(W32GetUserSessionState() + 43544);
          LockRefactorStagingAssertOwned(&v43);
          *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v24 + 408) = Library;
          *(_DWORD *)(*(_QWORD *)(v4 + 464) + 404LL) |= v13;
        }
      }
    }
    else
    {
      if ( (unsigned int)UserGetLastStatus() != -1073740284
        && (unsigned int)UserGetLastStatus() != -1073740760
        && (unsigned int)UserGetLastError() != 1655
        && (unsigned int)UserGetLastError() != 577 )
      {
        return Library;
      }
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v53);
      v43 = *(PERESOURCE *)(W32GetUserSessionState() + 43544);
      LockRefactorStagingAssertOwned(&v43);
      *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v24 + 408) = -1LL;
    }
    if ( v55 && v53 )
    {
      if ( v54 )
      {
        tagDomLock::UnLockExclusive(v53);
        return Library;
      }
      tagDomLock::UnLockShared(v53);
    }
    return Library;
  }
  v15 = *(_QWORD *)(v14 + 8 * v2 + 408);
  if ( v52 && DomainLockRef )
  {
    if ( v48 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
      return v15;
    }
    tagDomLock::UnLockShared(DomainLockRef);
  }
  return v15;
}
