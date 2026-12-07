/*
 * XREFs of ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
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
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 *v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 UserSessionState; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 *v27; // r14
  __int64 v28; // rdi
  _BYTE v29[48]; // [rsp+28h] [rbp-70h] BYREF
  char v30; // [rsp+58h] [rbp-40h]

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
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v29);
    v30 = 0;
    if ( IS_USERCRIT_OWNED_SHAREDONLY(v18, v17) )
    {
      v30 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v29);
    }
    PsGetCurrentThreadWin32Thread(v20, v19);
    v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v3 < *(_QWORD *)(v22 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v22);
      v25 = *(_DWORD *)(W32GetUserSessionState(v24) + 21080) * (unsigned int)(unsigned __int16)v3
          + *(_QWORD *)(UserSessionState + 21072);
      v27 = (__int64 *)HMPkheFromPhe(v25);
      LOWORD(v3) = WORD1(v3) & 0x7FFF;
      if ( ((WORD1(v3) & 0x7FFF) == *(_WORD *)(v25 + 26)
         || (_WORD)v3 == 0x7FFF
         || !(_WORD)v3 && PsGetCurrentProcessWow64Process(v26))
        && (*(_BYTE *)(v25 + 25) & 1) == 0
        && *(_BYTE *)(v25 + 24) == 20 )
      {
        v28 = *v27;
        if ( *v27 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v27) + 24) == 20 )
          {
            HMDestroyObject(v28);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v29);
    *((_QWORD *)a1 + 151) = 0LL;
  }
  v4 = *((_QWORD *)a1 + 152);
  if ( v4 )
  {
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v29);
    v30 = 0;
    if ( IS_USERCRIT_OWNED_SHAREDONLY(v6, v5) )
    {
      v30 = 1;
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v29);
    }
    PsGetCurrentThreadWin32Thread(v8, v7);
    v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v4 < *(_QWORD *)(v10 + 8) )
    {
      v11 = W32GetUserSessionState(v10);
      v13 = *(_DWORD *)(W32GetUserSessionState(v12) + 21080) * (unsigned int)(unsigned __int16)v4
          + *(_QWORD *)(v11 + 21072);
      v15 = (__int64 *)HMPkheFromPhe(v13);
      LOWORD(v4) = WORD1(v4) & 0x7FFF;
      if ( ((WORD1(v4) & 0x7FFF) == *(_WORD *)(v13 + 26)
         || (_WORD)v4 == 0x7FFF
         || !(_WORD)v4 && PsGetCurrentProcessWow64Process(v14))
        && (*(_BYTE *)(v13 + 25) & 1) == 0
        && *(_BYTE *)(v13 + 24) == 21 )
      {
        v16 = *v15;
        if ( *v15 )
        {
          if ( *(_BYTE *)(_HMPheFromObject(*v15) + 24) == 21 )
          {
            HMDestroyObject(v16);
          }
        }
      }
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v29);
    *((_QWORD *)a1 + 152) = 0LL;
  }
}
