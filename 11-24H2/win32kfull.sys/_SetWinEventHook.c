/*
 * XREFs of _SetWinEventHook
 * Callers:
 *     NtUserSetWinEventHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?LockAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     AddHmodDependency_OLD
 *     CategoryMaskFromEventRange
 *     Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 *     GetHmodTableIndex_OLD
 *     ReferenceHmodTableIndex
 *     RemoveHmodDependency
 *     UserSetLastError
 */

__int64 __fastcall SetWinEventHook(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  int HmodTableIndex_OLD; // eax
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdi
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rcx
  __int64 UserSessionState; // rax
  unsigned int v28; // [rsp+20h] [rbp-78h]
  PERESOURCE v29; // [rsp+28h] [rbp-70h] BYREF
  struct tagTHREADINFO *v30; // [rsp+30h] [rbp-68h]
  _BYTE v31[48]; // [rsp+38h] [rbp-60h] BYREF

  v28 = a1;
  v11 = a1;
  v29 = *(PERESOURCE *)(W32GetUserSessionState(a1) + 43520);
  LockAssertOwned(&v29);
  v30 = PtiCurrent(v13, v12);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v30 + 134, 0, 0) & 1) != 0 )
  {
    return 0LL;
  }
  if ( !a5 )
  {
    v14 = 1427;
LABEL_4:
    UserSetLastError(v14);
    return 0LL;
  }
  if ( v11 > a2 )
  {
    v14 = 1426;
    goto LABEL_4;
  }
  if ( (a8 & 4) != 0 )
  {
    if ( !a3 )
    {
      v14 = 1428;
      goto LABEL_4;
    }
    if ( !a4 )
    {
      v14 = 1157;
      goto LABEL_4;
    }
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      HmodTableIndex_OLD = ReferenceHmodTableIndex(a4);
    }
    else
    {
      HmodTableIndex_OLD = GetHmodTableIndex_OLD(a4);
    }
    v17 = HmodTableIndex_OLD;
    if ( HmodTableIndex_OLD == -1 )
    {
      v14 = 126;
      goto LABEL_4;
    }
  }
  else
  {
    v17 = -1;
    a3 = 0LL;
  }
  if ( a7 )
  {
    v18 = PtiFromThreadId(a7);
    if ( !v18 || (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 0x1000000) == 0 )
    {
      UserSetLastError(1444);
      goto LABEL_23;
    }
  }
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v31);
  LOBYTE(v19) = 15;
  v20 = HMAllocObject((__int64)v30, 0LL, v19, 80LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v31);
  if ( !v20 )
  {
LABEL_23:
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v17 >= 0 )
      {
        RemoveHmodDependency(v17);
      }
    }
    return 0LL;
  }
  *(_DWORD *)(v20 + 32) = v28;
  v21 = *(_DWORD *)(v20 + 40) & 0xFFFFFFFD;
  *(_DWORD *)(v20 + 36) = a2;
  *(_DWORD *)(v20 + 56) = a7;
  *(_DWORD *)(v20 + 72) = v17;
  *(_QWORD *)(v20 + 48) = a6;
  *(_DWORD *)(v20 + 40) = (2 * (a8 & 0xA)) | ((a8 & 4) != 0 ? 8 : 0) | (v21 ^ (2 * (a8 & 1))) & 0xFFFFFFE2;
  if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    v22 = *(unsigned int *)(v20 + 72);
    if ( (int)v22 >= 0 )
    {
      AddHmodDependency_OLD(v22);
    }
  }
  *(_QWORD *)(v20 + 64) = a5 - a3;
  v23 = *(_QWORD *)(W32GetUserSessionState(v22) + 58080);
  *(_QWORD *)(v20 + 24) = v23;
  *(_QWORD *)(W32GetUserSessionState(v23) + 58080) = v20;
  W32GetUserSessionState(v24);
  v25 = CategoryMaskFromEventRange(v28, a2);
  UserSessionState = W32GetUserSessionState(v26);
  *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 1892LL) |= v25;
  *(_DWORD *)(v20 + 76) = W32GetCurrentThreadDpiAwarenessContext();
  return v20;
}
