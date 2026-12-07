/*
 * XREFs of xxxHardErrorControl
 * Callers:
 *     NtUserHardErrorControl
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??4?$SGRDPgbDisconnectHardErrorAttach@H@@QEAAAEAHAEBH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 */

__int64 __fastcall xxxHardErrorControl(int a1, __int64 a2, PVOID *a3)
{
  struct tagTHREADINFO *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  struct tagTHREADINFO **v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  _DWORD *v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rdx
  NTSTATUS v73; // ebx
  tagQ *v74; // rcx
  __int64 v75; // rcx
  _QWORD v76[4]; // [rsp+20h] [rbp-20h] BYREF
  int v77; // [rsp+70h] [rbp+30h] BYREF

  v5 = PtiCurrent();
  *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20120) = 0LL;
  UserSessionState = W32GetUserSessionState(v9, v8);
  v12 = (struct tagTHREADINFO **)(UserSessionState + 20256);
  if ( !a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v11, 0LL) + 20328) && !*v12 )
    {
      *v12 = v5;
      goto LABEL_38;
    }
    return 1LL;
  }
  if ( a1 == 1 )
  {
    if ( *v12 == v5 )
    {
      *v12 = 0LL;
      return 0LL;
    }
    return 1LL;
  }
  v13 = (unsigned int)(a1 - 2);
  if ( a1 == 2 )
  {
    goto LABEL_40;
  }
  v14 = (unsigned int)(a1 - 3);
  if ( a1 == 3 )
  {
LABEL_9:
    if ( !*(_QWORD *)(W32GetUserSessionState(v11, v14) + 20328) )
    {
      return 1LL;
    }
    v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20328);
    if ( v18 == *(_QWORD *)(W32GetUserSessionState(v20, v19) + 50496)
      && !*(_QWORD *)(W32GetUserSessionState(v22, v21) + 20336) )
    {
      return 1LL;
    }
    v23 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20328);
    if ( v23 == *(_QWORD *)(W32GetUserSessionState(v25, v24) + 50496) )
    {
      v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20336);
      if ( v28 == *(_QWORD *)(W32GetUserSessionState(v30, v29) + 50496) )
      {
        return 1LL;
      }
    }
    v31 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20328);
    if ( v31 == *(_QWORD *)(W32GetUserSessionState(v33, v32) + 50496) )
    {
      v36 = W32GetUserSessionState(v35, v34);
      if ( !ObQueryNameInfo(*(_QWORD *)(v36 + 20336)) )
      {
        v45 = 0LL;
LABEL_32:
        if ( v45
          && (!_wcsicmp(L"Winlogon", *(const wchar_t **)(v45 + 8))
           || !_wcsicmp(L"Disconnect", *(const wchar_t **)(v45 + 8))
           || !_wcsicmp(L"Screen-saver", *(const wchar_t **)(v45 + 8))) )
        {
          UserSetLastError(5);
          return 2LL;
        }
LABEL_37:
        if ( a1 == 8 )
        {
LABEL_38:
          _InterlockedAnd((volatile signed __int32 *)v5 + 134, 0xBFFFFFFF);
          return 0LL;
        }
LABEL_40:
        v12[1] = (struct tagTHREADINFO *)*((_QWORD *)v5 + 59);
        ++*(_DWORD *)(*((_QWORD *)v5 + 59) + 504LL);
LABEL_41:
        if ( *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20328) )
        {
          v49 = *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20328);
          if ( v49 != *(_QWORD *)(W32GetUserSessionState(v51, v50) + 50496)
            || *(_QWORD *)(W32GetUserSessionState(v53, v52) + 20336) )
          {
            v54 = *(_QWORD *)(W32GetUserSessionState(v53, v52) + 20328);
            if ( v54 != *(_QWORD *)(W32GetUserSessionState(v56, v55) + 50496)
              || (v59 = *(_QWORD *)(W32GetUserSessionState(v58, v57) + 20336),
                  v59 != *(_QWORD *)(W32GetUserSessionState(v61, v60) + 50496)) )
            {
              v77 = 0;
              SGRDPgbDisconnectHardErrorAttach<int>::operator=(v58, &v77);
              v64 = *(_QWORD *)(W32GetUserSessionState(v63, v62) + 20328);
              if ( v64 == *(_QWORD *)(W32GetUserSessionState(v66, v65) + 50496) )
              {
                v69 = W32GetUserSessionState(v68, v67);
                v77 = 1;
                v70 = *(_DWORD **)(v69 + 20336);
                SGRDPgbDisconnectHardErrorAttach<int>::operator=(v71, &v77);
              }
              else
              {
                v70 = *(_DWORD **)(W32GetUserSessionState(v68, v67) + 20328);
              }
              Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v76, v70);
              v73 = xxxSetCsrssThreadDesktop(v70, a3);
              if ( v76[2] != -1LL )
              {
                PopAndFreeW32ThreadLock(v76, v72);
              }
              if ( v73 >= 0 )
              {
                return 0LL;
              }
              if ( a1 != 5 )
              {
                v12[1] = 0LL;
                if ( !*(_DWORD *)(*((_QWORD *)v5 + 59) + 504LL) )
                {
                  v77 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 427);
                }
                --*(_DWORD *)(*((_QWORD *)v5 + 59) + 504LL);
                v74 = (tagQ *)*((_QWORD *)v5 + 59);
                if ( !*((_DWORD *)v74 + 126)
                  && !tagQ::IsAnyThreadAttached(v74)
                  && (*(_DWORD *)(v75 + 500) & 0x4000000) != 0 )
                {
                  v77 = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 437);
                }
              }
            }
          }
        }
        return 1LL;
      }
      v37 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20336);
    }
    else
    {
      v46 = W32GetUserSessionState(v35, v34);
      if ( !ObQueryNameInfo(*(_QWORD *)(v46 + 20328)) )
      {
        goto LABEL_37;
      }
      v37 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20328);
    }
    v45 = ObQueryNameInfo(v37) + 8;
    goto LABEL_32;
  }
  v15 = (unsigned int)(a1 - 4);
  if ( a1 == 4 )
  {
    _InterlockedAnd((volatile signed __int32 *)v5 + 134, 0xBFFFFFFF);
    if ( !*(_DWORD *)(*(_QWORD *)(UserSessionState + 20264) + 504LL) )
    {
      v77 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 483);
    }
    --*((_DWORD *)v12[1] + 126);
    v38 = W32GetUserSessionState(v11, v15);
    LOBYTE(v76[0]) = 0;
    v76[1] = 0LL;
    ++*(_DWORD *)(v38 + 58088);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v76);
    if ( *((struct tagTHREADINFO **)v5 + 59) != v12[1] )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        tagQ::Reinitialize((__int64)v12[1], (__int64)v5);
      }
      else
      {
        AllocQueue(0LL, (__int64)v12[1]);
      }
      tagQ::zzzAttachToQueue(v12[1], v5, 0LL, 0);
    }
    v12[1] = 0LL;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v76);
    zzzEndDeferWinEventNotify();
  }
  else
  {
    v13 = (unsigned int)(a1 - 5);
    if ( a1 == 5 )
    {
      goto LABEL_41;
    }
    v14 = (unsigned int)(a1 - 6);
    if ( a1 != 6 )
    {
      if ( a1 != 8 )
      {
        return 0LL;
      }
      goto LABEL_9;
    }
  }
  v39 = *((_QWORD *)v5 + 62);
  xxxRestoreCsrssThreadDesktop((__int64 *)a3, 0);
  if ( !*(_DWORD *)(W32GetUserSessionState(v41, v40) + 56440) )
  {
    return *(_QWORD *)(W32GetUserSessionState(v43, v42) + 20328) != v39 ? 3 : 0;
  }
  v77 = 0;
  SGRDPgbDisconnectHardErrorAttach<int>::operator=(v43, &v77);
  return 3LL;
}
