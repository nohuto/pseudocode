/*
 * XREFs of ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 *     FreeHidData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall FreeSavedMessageInfoHandles(struct tagTHREADINFO *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 *v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 *v33; // r14
  __int64 v34; // rdi
  _BYTE v35[48]; // [rsp+28h] [rbp-70h] BYREF
  char v36; // [rsp+58h] [rbp-40h]

  v2 = *((_QWORD *)a1 + 144);
  if ( v2 )
  {
    *((_QWORD *)a1 + 144) = 0LL;
    if ( a1 == *(struct tagTHREADINFO **)(v2 + 16) )
    {
      FreeHidData(v2);
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2879);
    }
  }
  v3 = *((_QWORD *)a1 + 151);
  if ( v3 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v35);
    v36 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v21, v20) == 1 )
    {
      v36 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v35);
    }
    PsGetCurrentThreadWin32Thread(v23, v22);
    v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v3 < *(_QWORD *)(v27 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v27, v26);
      v31 = *(_DWORD *)(W32GetUserSessionState(v30, v29) + 21080) * (unsigned int)(unsigned __int16)v3
          + *(_QWORD *)(UserSessionState + 21072);
      v33 = (__int64 *)HMPkheFromPhe(v31);
      LOWORD(v3) = WORD1(v3) & 0x7FFF;
      if ( ((WORD1(v3) & 0x7FFF) == *(_WORD *)(v31 + 26)
         || (_WORD)v3 == 0x7FFF
         || !(_WORD)v3 && PsGetCurrentProcessWow64Process(v32))
        && (*(_BYTE *)(v31 + 25) & 1) == 0
        && *(_BYTE *)(v31 + 24) == 20 )
      {
        v34 = *v33;
        if ( *v33 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v33) + 24) == 20 )
          {
            HMDestroyObject(v34);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v35);
    *((_QWORD *)a1 + 151) = 0LL;
  }
  v4 = *((_QWORD *)a1 + 152);
  if ( v4 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v35);
    v36 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v6, v5) == 1 )
    {
      v36 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v35);
    }
    PsGetCurrentThreadWin32Thread(v8, v7);
    v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v4 < *(_QWORD *)(v12 + 8) )
    {
      v13 = W32GetUserSessionState(v12, v11);
      v16 = *(_DWORD *)(W32GetUserSessionState(v15, v14) + 21080) * (unsigned int)(unsigned __int16)v4
          + *(_QWORD *)(v13 + 21072);
      v18 = (__int64 *)HMPkheFromPhe(v16);
      LOWORD(v4) = WORD1(v4) & 0x7FFF;
      if ( ((WORD1(v4) & 0x7FFF) == *(_WORD *)(v16 + 26)
         || (_WORD)v4 == 0x7FFF
         || !(_WORD)v4 && PsGetCurrentProcessWow64Process(v17))
        && (*(_BYTE *)(v16 + 25) & 1) == 0
        && *(_BYTE *)(v16 + 24) == 21 )
      {
        v19 = *v18;
        if ( *v18 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v18) + 24) == 21 )
          {
            HMDestroyObject(v19);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v35);
    *((_QWORD *)a1 + 152) = 0LL;
  }
}
