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
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 *v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 *v29; // r14
  __int64 v30; // rdi
  _BYTE v31[48]; // [rsp+28h] [rbp-70h] BYREF
  char v32; // [rsp+58h] [rbp-40h]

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
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v31);
    v32 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v32 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v31);
    }
    PsGetCurrentThreadWin32Thread(v19, v18);
    v23 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v3 < *(_QWORD *)(v23 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v23, v22);
      v27 = *(_DWORD *)(W32GetUserSessionState(v26, v25) + 21080) * (unsigned int)(unsigned __int16)v3
          + *(_QWORD *)(UserSessionState + 21072);
      v29 = (__int64 *)HMPkheFromPhe(v27);
      LOWORD(v3) = WORD1(v3) & 0x7FFF;
      if ( ((WORD1(v3) & 0x7FFF) == *(_WORD *)(v27 + 26)
         || (_WORD)v3 == 0x7FFF
         || !(_WORD)v3 && PsGetCurrentProcessWow64Process(v28))
        && (*(_BYTE *)(v27 + 25) & 1) == 0
        && *(_BYTE *)(v27 + 24) == 20 )
      {
        v30 = *v29;
        if ( *v29 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v29) + 24) == 20 )
          {
            HMDestroyObject(v30);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v31);
    *((_QWORD *)a1 + 151) = 0LL;
  }
  v4 = *((_QWORD *)a1 + 152);
  if ( v4 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v31);
    v32 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      v32 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v31);
    }
    PsGetCurrentThreadWin32Thread(v6, v5);
    v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v4 < *(_QWORD *)(v10 + 8) )
    {
      v11 = W32GetUserSessionState(v10, v9);
      v14 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 21080) * (unsigned int)(unsigned __int16)v4
          + *(_QWORD *)(v11 + 21072);
      v16 = (__int64 *)HMPkheFromPhe(v14);
      LOWORD(v4) = WORD1(v4) & 0x7FFF;
      if ( ((WORD1(v4) & 0x7FFF) == *(_WORD *)(v14 + 26)
         || (_WORD)v4 == 0x7FFF
         || !(_WORD)v4 && PsGetCurrentProcessWow64Process(v15))
        && (*(_BYTE *)(v14 + 25) & 1) == 0
        && *(_BYTE *)(v14 + 24) == 21 )
      {
        v17 = *v16;
        if ( *v16 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v16) + 24) == 21 )
          {
            HMDestroyObject(v17);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v31);
    *((_QWORD *)a1 + 152) = 0LL;
  }
}
