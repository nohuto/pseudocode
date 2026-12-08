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
  __int64 v6; // rdx
  __int64 v7; // rcx
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r14
  int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _ERESOURCE *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r14
  __int64 v30; // r14
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int16 v34; // bx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 UserSessionState; // rax
  unsigned __int16 v38; // bx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 Library; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned __int16 v48; // bx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  int AtomNameFromAtomTable; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  const WCHAR *v54; // rdx
  unsigned int DLT; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  PERESOURCE v73; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING v74; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *DomainLockRef; // [rsp+58h] [rbp-A8h] BYREF
  char v78; // [rsp+60h] [rbp-A0h]
  __int64 v79; // [rsp+68h] [rbp-98h]
  char v80; // [rsp+70h] [rbp-90h]
  __int64 v81; // [rsp+78h] [rbp-88h]
  char v82; // [rsp+80h] [rbp-80h]
  tagDomLock *v83; // [rsp+88h] [rbp-78h] BYREF
  char v84; // [rsp+90h] [rbp-70h]
  char v85; // [rsp+B0h] [rbp-50h]
  WCHAR SourceString[264]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v87[528]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v2 = (int)a1;
  DestinationString = 0LL;
  v74 = 0LL;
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
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(v7, v6) + 43544);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 20944)
    && ((v14 = PsGetCurrentThreadWin32Thread(v12, v11)) == 0
     && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
     || (*(_DWORD *)(v14 + 24) & 0xC) != 8)
    && ((v15 = PsGetCurrentThreadWin32Thread(v13, v11)) == 0
     && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
     || (*(_DWORD *)(v15 + 24) & 0xC) == 0
     || ExIsResourceAcquiredExclusiveLite(v8) != 1) )
  {
    __int2c();
  }
  v16 = 1 << v2;
  v17 = *(_QWORD *)(v4 + 464);
  if ( ((1 << v2) & *(_DWORD *)(v17 + 404)) == 0 )
  {
    if ( (int)v2 < 0 || (int)v2 >= *(_DWORD *)(W32GetUserSessionState(v17, v11) + 42592) )
    {
      UserSetLastError(87);
      goto LABEL_81;
    }
    v22 = *(_ERESOURCE **)(W32GetUserSessionState(v21, v20) + 43544);
    if ( !*(_DWORD *)(W32GetUserSessionState(v24, v23) + 20944)
      && ((v29 = PsGetCurrentThreadWin32Thread(v26, v25)) == 0
       && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
       || (*(_DWORD *)(v29 + 24) & 0xC) != 8)
      && ((v30 = PsGetCurrentThreadWin32Thread(v28, v27)) == 0
       && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
       || (*(_DWORD *)(v30 + 24) & 0xC) == 0
       || ExIsResourceAcquiredExclusiveLite(v22) != 1 && !ExIsResourceAcquiredSharedLite(v22)) )
    {
      __int2c();
    }
    v31 = v2;
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v2 + 408) == -1LL )
    {
      goto LABEL_81;
    }
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      v34 = *(_WORD *)(W32GetUserSessionState(v33, v32) + 2 * v2 + 42596);
      UserSessionState = W32GetUserSessionState(v36, v35);
      if ( !(unsigned int)UserGetAtomNameFromAtomTable(
                            *(_QWORD *)(UserSessionState + 42584),
                            v34,
                            (__int64)SourceString,
                            260LL) )
      {
LABEL_81:
        if ( v82 && DomainLockRef )
        {
          if ( v78 )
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
      v38 = *(_WORD *)(W32GetUserSessionState(v33, v32) + 2 * v2 + 42596);
      v41 = W32GetUserSessionState(v40, v39);
      UserGetAtomNameFromAtomTable(*(_QWORD *)(v41 + 42584), v38, (__int64)SourceString, 260LL);
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    v44 = W32GetUserSessionState(v43, v42);
    if ( (_DWORD)v2 == *(_DWORD *)(v44 + 51728) )
    {
      RtlInitUnicodeString(&v74, (PCWSTR)(v44 + 51732));
    }
    else if ( (_DWORD)v2 == *(_DWORD *)(v44 + 52252) )
    {
      RtlInitUnicodeString(&v74, (PCWSTR)(v44 + 52256));
    }
    else
    {
      RtlInitUnicodeString(&v74, 0LL);
      v5 = 0;
    }
    if ( v82 && DomainLockRef )
    {
      if ( v78 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v74);
    if ( Library )
    {
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v83);
      String1 = 0LL;
      if ( !v5 )
      {
        goto LABEL_59;
      }
      v48 = *(_WORD *)(W32GetUserSessionState(v47, v46) + 2 * v31 + 42596);
      v51 = W32GetUserSessionState(v50, v49);
      AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(*(_QWORD *)(v51 + 42584), v48, (__int64)v87, 260LL);
      IsEnabledDeviceUsageNoInline = Feature_2659080504__private_IsEnabledDeviceUsageNoInline();
      v54 = (const WCHAR *)v87;
      if ( IsEnabledDeviceUsageNoInline && !AtomNameFromAtomTable )
      {
        v54 = 0LL;
      }
      RtlInitUnicodeString(&String1, v54);
      if ( !AtomNameFromAtomTable || RtlCompareUnicodeString(&String1, &DestinationString, 0) )
      {
        DLT = DLT_CLIENTLIB::getDLT();
        DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
        v78 = 1;
        v79 = W32GetUserSessionState(v57, v56) + 43560;
        v80 = 0;
        v81 = 0LL;
        if ( DomainLockRef )
        {
          if ( v78 )
          {
            tagDomLock::UnLockExclusive(DomainLockRef);
          }
          else
          {
            tagDomLock::UnLockShared(DomainLockRef);
          }
        }
        v82 = 1;
        ClientFreeLibrary(Library);
        Library = 0LL;
        UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
      }
      else
      {
LABEL_59:
        v73 = *(PERESOURCE *)(W32GetUserSessionState(v47, v46) + 43544);
        LockRefactorStagingAssertOwned(&v73, v58);
        if ( (v16 & *(_DWORD *)(*(_QWORD *)(v4 + 464) + 404LL)) != 0 )
        {
          v65 = DLT_CLIENTLIB::getDLT();
          DomainLockRef = (tagDomLock *)GetDomainLockRef(v65);
          v78 = 1;
          v79 = W32GetUserSessionState(v67, v66) + 43560;
          v80 = 0;
          v81 = 0LL;
          if ( DomainLockRef )
          {
            if ( v78 )
            {
              tagDomLock::UnLockExclusive(DomainLockRef);
            }
            else
            {
              tagDomLock::UnLockShared(DomainLockRef);
            }
          }
          v68 = *(_QWORD *)(v4 + 464);
          v82 = 1;
          ClientFreeLibrary(*(_QWORD *)(v68 + 8 * v31 + 408));
          UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&DomainLockRef);
        }
        else
        {
          v61 = W32GetUserSessionState(v60, v59);
          ++*(_DWORD *)(v61 + 4 * v31 + 42660);
          v73 = *(PERESOURCE *)(W32GetUserSessionState(v63, v62) + 43544);
          LockRefactorStagingAssertOwned(&v73, v64);
          *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v31 + 408) = Library;
          *(_DWORD *)(*(_QWORD *)(v4 + 464) + 404LL) |= v16;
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
      DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v83);
      v73 = *(PERESOURCE *)(W32GetUserSessionState(v71, v70) + 43544);
      LockRefactorStagingAssertOwned(&v73, v72);
      *(_QWORD *)(*(_QWORD *)(v4 + 464) + 8 * v31 + 408) = -1LL;
    }
    if ( v85 && v83 )
    {
      if ( v84 )
      {
        tagDomLock::UnLockExclusive(v83);
        return Library;
      }
      tagDomLock::UnLockShared(v83);
    }
    return Library;
  }
  v18 = *(_QWORD *)(v17 + 8 * v2 + 408);
  if ( v82 && DomainLockRef )
  {
    if ( v78 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
      return v18;
    }
    tagDomLock::UnLockShared(DomainLockRef);
  }
  return v18;
}
