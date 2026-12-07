/*
 * XREFs of InitSystemThread
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     InitClientInfo
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall InitSystemThread(const void **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  struct tagTHREADINFO *v9; // rdi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  _WORD *v13; // rcx
  char *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax

  PsGetThreadProcess(KeGetCurrentThread());
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v6 = 0;
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v7, v8);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v9 = PtiCurrent();
  *((_QWORD *)v9 + 66) = Win32AllocPoolWithQuotaZInitImpl(v10, 0x138uLL, 1768125269LL);
  v13 = (_WORD *)*((_QWORD *)v9 + 66);
  if ( v13 )
  {
    _InterlockedAnd((volatile signed __int32 *)v9 + 134, 0xFFFFFFF7);
    _InterlockedOr((volatile signed __int32 *)v9 + 134, 4u);
    if ( (unsigned int)InitClientInfo((__int64)v9) )
    {
      if ( a1 )
      {
        v14 = (char *)*((_QWORD *)v9 + 68);
        if ( v14 )
        {
          GreDeleteFastMutex(v14);
        }
        v15 = Win32AllocPoolWithQuotaZInitImpl((__int64)v14, *(unsigned __int16 *)a1 + 18LL, 2020897621LL);
        *((_QWORD *)v9 + 68) = v15;
        if ( v15 )
        {
          *(_QWORD *)(v15 + 8) = v15 + 16;
          memmove(*(void **)(*((_QWORD *)v9 + 68) + 8LL), a1[1], *(unsigned __int16 *)a1);
          v11 = (unsigned __int64)*(unsigned __int16 *)a1 >> 1;
          *(_WORD *)(*(_QWORD *)(*((_QWORD *)v9 + 68) + 8LL) + 2 * v11) = 0;
          *(_WORD *)(*((_QWORD *)v9 + 68) + 2LL) = *(_WORD *)a1 + 2;
          v13 = (_WORD *)*((_QWORD *)v9 + 68);
          *v13 = *(_WORD *)a1;
        }
      }
      v16 = *((_QWORD *)v9 + 58);
      if ( v16 && (*(_DWORD *)(v16 + 12) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 209);
      }
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741801;
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v13, v11, v12);
  return v6;
}
