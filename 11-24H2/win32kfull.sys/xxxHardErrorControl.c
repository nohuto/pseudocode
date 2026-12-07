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

__int64 __fastcall xxxHardErrorControl(__int64 a1, __int64 a2, PVOID *a3)
{
  int v4; // r15d
  struct tagTHREADINFO *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  struct tagTHREADINFO **v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  _DWORD *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rdx
  NTSTATUS v49; // ebx
  tagQ *v50; // rcx
  __int64 v51; // rcx
  _QWORD v52[4]; // [rsp+20h] [rbp-20h] BYREF
  int v53; // [rsp+70h] [rbp+30h] BYREF

  v4 = a1;
  v5 = PtiCurrent(a1, a2);
  *(_QWORD *)(W32GetUserSessionState(v6) + 20120) = 0LL;
  UserSessionState = W32GetUserSessionState(v7);
  v10 = (struct tagTHREADINFO **)(UserSessionState + 20256);
  switch ( v4 )
  {
    case 0:
      if ( *(_QWORD *)(W32GetUserSessionState(v9) + 20328) && !*v10 )
      {
        *v10 = v5;
        goto LABEL_38;
      }
      return 1LL;
    case 1:
      if ( *v10 == v5 )
      {
        *v10 = 0LL;
        return 0LL;
      }
      return 1LL;
    case 2:
      goto LABEL_40;
    case 3:
LABEL_9:
      if ( !*(_QWORD *)(W32GetUserSessionState(v9) + 20328) )
      {
        return 1LL;
      }
      v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 20328);
      if ( v12 == *(_QWORD *)(W32GetUserSessionState(v13) + 50496) && !*(_QWORD *)(W32GetUserSessionState(v14) + 20336) )
      {
        return 1LL;
      }
      v15 = *(_QWORD *)(W32GetUserSessionState(v14) + 20328);
      if ( v15 == *(_QWORD *)(W32GetUserSessionState(v16) + 50496) )
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 20336);
        if ( v18 == *(_QWORD *)(W32GetUserSessionState(v19) + 50496) )
        {
          return 1LL;
        }
      }
      v20 = *(_QWORD *)(W32GetUserSessionState(v17) + 20328);
      if ( v20 == *(_QWORD *)(W32GetUserSessionState(v21) + 50496) )
      {
        v23 = W32GetUserSessionState(v22);
        if ( !ObQueryNameInfo(*(_QWORD *)(v23 + 20336)) )
        {
          v30 = 0LL;
LABEL_32:
          if ( v30
            && (!_wcsicmp(L"Winlogon", *(const wchar_t **)(v30 + 8))
             || !_wcsicmp(L"Disconnect", *(const wchar_t **)(v30 + 8))
             || !_wcsicmp(L"Screen-saver", *(const wchar_t **)(v30 + 8))) )
          {
            UserSetLastError(5);
            return 2LL;
          }
LABEL_37:
          if ( v4 == 8 )
          {
LABEL_38:
            _InterlockedAnd((volatile signed __int32 *)v5 + 134, 0xBFFFFFFF);
            return 0LL;
          }
LABEL_40:
          v10[1] = (struct tagTHREADINFO *)*((_QWORD *)v5 + 59);
          ++*(_DWORD *)(*((_QWORD *)v5 + 59) + 504LL);
LABEL_41:
          if ( *(_QWORD *)(W32GetUserSessionState(v9) + 20328) )
          {
            v33 = *(_QWORD *)(W32GetUserSessionState(v32) + 20328);
            if ( v33 != *(_QWORD *)(W32GetUserSessionState(v34) + 50496)
              || *(_QWORD *)(W32GetUserSessionState(v35) + 20336) )
            {
              v36 = *(_QWORD *)(W32GetUserSessionState(v35) + 20328);
              if ( v36 != *(_QWORD *)(W32GetUserSessionState(v37) + 50496)
                || (v39 = *(_QWORD *)(W32GetUserSessionState(v38) + 20336),
                    v39 != *(_QWORD *)(W32GetUserSessionState(v40) + 50496)) )
              {
                v53 = 0;
                SGRDPgbDisconnectHardErrorAttach<int>::operator=(v38, &v53);
                v42 = *(_QWORD *)(W32GetUserSessionState(v41) + 20328);
                if ( v42 == *(_QWORD *)(W32GetUserSessionState(v43) + 50496) )
                {
                  v45 = W32GetUserSessionState(v44);
                  v53 = 1;
                  v46 = *(_DWORD **)(v45 + 20336);
                  SGRDPgbDisconnectHardErrorAttach<int>::operator=(v47, &v53);
                }
                else
                {
                  v46 = *(_DWORD **)(W32GetUserSessionState(v44) + 20328);
                }
                Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v52, v46);
                v49 = xxxSetCsrssThreadDesktop(v46, a3);
                if ( v52[2] != -1LL )
                {
                  PopAndFreeW32ThreadLock(v52, v48);
                }
                if ( v49 >= 0 )
                {
                  return 0LL;
                }
                if ( v4 != 5 )
                {
                  v10[1] = 0LL;
                  if ( !*(_DWORD *)(*((_QWORD *)v5 + 59) + 504LL) )
                  {
                    v53 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 427);
                  }
                  --*(_DWORD *)(*((_QWORD *)v5 + 59) + 504LL);
                  v50 = (tagQ *)*((_QWORD *)v5 + 59);
                  if ( !*((_DWORD *)v50 + 126)
                    && !tagQ::IsAnyThreadAttached(v50)
                    && (*(_DWORD *)(v51 + 500) & 0x4000000) != 0 )
                  {
                    v53 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 437);
                  }
                }
              }
            }
          }
          return 1LL;
        }
        v24 = *(_QWORD *)(W32GetUserSessionState(v9) + 20336);
      }
      else
      {
        v31 = W32GetUserSessionState(v22);
        if ( !ObQueryNameInfo(*(_QWORD *)(v31 + 20328)) )
        {
          goto LABEL_37;
        }
        v24 = *(_QWORD *)(W32GetUserSessionState(v9) + 20328);
      }
      v30 = ObQueryNameInfo(v24) + 8;
      goto LABEL_32;
    case 4:
      _InterlockedAnd((volatile signed __int32 *)v5 + 134, 0xBFFFFFFF);
      if ( !*(_DWORD *)(*(_QWORD *)(UserSessionState + 20264) + 504LL) )
      {
        v53 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 483);
      }
      --*((_DWORD *)v10[1] + 126);
      v25 = W32GetUserSessionState(v9);
      LOBYTE(v52[0]) = 0;
      v52[1] = 0LL;
      ++*(_DWORD *)(v25 + 58088);
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v52);
      if ( *((struct tagTHREADINFO **)v5 + 59) != v10[1] )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          tagQ::Reinitialize((__int64)v10[1], (__int64)v5);
        }
        else
        {
          AllocQueue(0LL, (__int64)v10[1]);
        }
        tagQ::zzzAttachToQueue(v10[1], v5, 0LL, 0);
      }
      v10[1] = 0LL;
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v52);
      zzzEndDeferWinEventNotify();
      break;
    case 5:
      goto LABEL_41;
    case 6:
      break;
    case 8:
      goto LABEL_9;
    default:
      return 0LL;
  }
  v26 = *((_QWORD *)v5 + 62);
  xxxRestoreCsrssThreadDesktop((__int64 *)a3, 0LL);
  if ( !*(_DWORD *)(W32GetUserSessionState(v27) + 56440) )
  {
    return *(_QWORD *)(W32GetUserSessionState(v28) + 20328) != v26 ? 3 : 0;
  }
  v53 = 0;
  SGRDPgbDisconnectHardErrorAttach<int>::operator=(v28, &v53);
  return 3LL;
}
