/*
 * XREFs of xxxLoadHmodIndex
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     xxxLoadUserApiHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     ClientFreeLibrary
 *     ClientLoadLibrary
 *     Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 *     UserGetLastError
 *     UserGetLastStatus
 *     UserSetLastError
 */

__int64 __fastcall xxxLoadHmodIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rsi
  int v5; // r15d
  __int64 v6; // rcx
  _ERESOURCE *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned __int16 v20; // bx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  unsigned __int16 v23; // bx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 Library; // rdi
  __int64 v29; // rcx
  unsigned __int16 v30; // bx
  __int64 v31; // rcx
  __int64 v32; // rax
  int AtomNameFromAtomTable; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  const WCHAR *v35; // rdx
  unsigned int DLT; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v47; // rcx
  PERESOURCE v48; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING v49; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *DomainLockRef; // [rsp+58h] [rbp-A8h] BYREF
  char v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h]
  char v55; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h]
  char v57; // [rsp+80h] [rbp-80h]
  tagDomLock *v58; // [rsp+88h] [rbp-78h] BYREF
  char v59; // [rsp+90h] [rbp-70h]
  char v60; // [rsp+B0h] [rbp-50h]
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v62[528]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v2 = (int)a1;
  DestinationString = 0LL;
  v49 = 0LL;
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
  v7 = *(_ERESOURCE **)(W32GetUserSessionState(v6) + 43544);
  if ( !*(_DWORD *)(W32GetUserSessionState(v8) + 20944) )
  {
    v12 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v10, v9) + 24);
    LOBYTE(v12) = v12 & 0xC;
    if ( (_BYTE)v12 != 8
      && ((*(_DWORD *)(PsGetCurrentThreadWin32Thread(v12, v11) + 24) & 0xC) == 0
       || ExIsResourceAcquiredExclusiveLite(v7) != 1) )
    {
      __int2c();
    }
  }
  v13 = 1 << v2;
  v14 = *(_QWORD *)(v4 + 464);
  if ( ((1 << v2) & *(_DWORD *)(v14 + 404)) == 0 )
  {
    if ( (int)v2 < 0 || (int)v2 >= *(_DWORD *)(W32GetUserSessionState(v14) + 42592) )
    {
      UserSetLastError(87);
      goto LABEL_67;
    }
    v48 = *(PERESOURCE *)(W32GetUserSessionState(v17) + 43544);
    LockRefactorStagingAssertAny(&v48);
    v18 = v2;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v2 + 408) == -1LL )
    {
      goto LABEL_67;
    }
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      v20 = *(_WORD *)(W32GetUserSessionState(v19) + 2 * v2 + 42596);
      UserSessionState = W32GetUserSessionState(v21);
      if ( !(unsigned int)UserGetAtomNameFromAtomTable(
                            *(_QWORD *)(UserSessionState + 42584),
                            v20,
                            (__int64)SourceString,
                            260LL) )
      {
LABEL_67:
        if ( v57 && DomainLockRef )
        {
          if ( v53 )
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
      v23 = *(_WORD *)(W32GetUserSessionState(v19) + 2 * v2 + 42596);
      v25 = W32GetUserSessionState(v24);
      UserGetAtomNameFromAtomTable(*(_QWORD *)(v25 + 42584), v23, (__int64)SourceString, 260LL);
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    v27 = W32GetUserSessionState(v26);
    if ( (_DWORD)v2 == *(_DWORD *)(v27 + 51728) )
    {
      RtlInitUnicodeString(&v49, (PCWSTR)(v27 + 51732));
    }
    else if ( (_DWORD)v2 == *(_DWORD *)(v27 + 52252) )
    {
      RtlInitUnicodeString(&v49, (PCWSTR)(v27 + 52256));
    }
    else
    {
      RtlInitUnicodeString(&v49, 0LL);
      v5 = 0;
    }
    if ( v57 && DomainLockRef )
    {
      if ( v53 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v49);
    if ( Library )
    {
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v58);
      String1 = 0LL;
      if ( !v5 )
      {
        goto LABEL_45;
      }
      v30 = *(_WORD *)(W32GetUserSessionState(v29) + 2 * v18 + 42596);
      v32 = W32GetUserSessionState(v31);
      AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(*(_QWORD *)(v32 + 42584), v30, (__int64)v62, 260LL);
      IsEnabledDeviceUsageNoInline = Feature_2659080504__private_IsEnabledDeviceUsageNoInline();
      v35 = (const WCHAR *)v62;
      if ( IsEnabledDeviceUsageNoInline && !AtomNameFromAtomTable )
      {
        v35 = 0LL;
      }
      RtlInitUnicodeString(&String1, v35);
      if ( !AtomNameFromAtomTable || RtlCompareUnicodeString(&String1, &DestinationString, 0) )
      {
        DLT = DLT_CLIENTLIB::getDLT();
        DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
        v53 = 1;
        v54 = W32GetUserSessionState(v37) + 43560;
        v55 = 0;
        v56 = 0LL;
        if ( DomainLockRef )
        {
          if ( v53 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        v57 = 1;
        ClientFreeLibrary(Library, v38);
        Library = 0LL;
        UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
      }
      else
      {
LABEL_45:
        v48 = *(PERESOURCE *)(W32GetUserSessionState(v29) + 43544);
        LockRefactorStagingAssertOwned(&v48);
        if ( (v13 & *(_DWORD *)(*(_QWORD *)(v4 + 464) + 404LL)) != 0 )
        {
          v42 = DLT_CLIENTLIB::getDLT();
          DomainLockRef = (tagDomLock *)GetDomainLockRef(v42);
          v53 = 1;
          v54 = W32GetUserSessionState(v43) + 43560;
          v55 = 0;
          v56 = 0LL;
          if ( DomainLockRef )
          {
            if ( v53 )
            {
              tagDomLock::UnLockExclusive(DomainLockRef);
            }
            else
            {
              tagDomLock::UnLockShared(DomainLockRef);
            }
          }
          v45 = *(_QWORD *)(v4 + 464);
          v57 = 1;
          ClientFreeLibrary(*(_QWORD *)(v45 + 8 * v18 + 408), v44);
          UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
        }
        else
        {
          v40 = W32GetUserSessionState(v39);
          ++*(_DWORD *)(v40 + 4 * v18 + 42660);
          v48 = *(PERESOURCE *)(W32GetUserSessionState(v41) + 43544);
          LockRefactorStagingAssertOwned(&v48);
          *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v18 + 408) = Library;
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
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v58);
      v48 = *(PERESOURCE *)(W32GetUserSessionState(v47) + 43544);
      LockRefactorStagingAssertOwned(&v48);
      *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v18 + 408) = -1LL;
    }
    if ( v60 && v58 )
    {
      if ( v59 )
      {
        tagDomLock::UnLockExclusive(v58);
        return Library;
      }
      tagDomLock::UnLockShared(v58);
    }
    return Library;
  }
  v15 = *(_QWORD *)(v14 + 8 * v2 + 408);
  if ( v57 && DomainLockRef )
  {
    if ( v53 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
      return v15;
    }
    tagDomLock::UnLockShared(DomainLockRef);
  }
  return v15;
}
