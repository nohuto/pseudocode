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
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v10; // r13d
  unsigned int v11; // edi
  int v12; // ecx
  int HmodTableIndex_OLD; // eax
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // [rsp+20h] [rbp-78h]
  PERESOURCE v32; // [rsp+28h] [rbp-70h] BYREF
  struct tagTHREADINFO *v33; // [rsp+30h] [rbp-68h]
  _BYTE v34[48]; // [rsp+38h] [rbp-60h] BYREF

  v31 = a1;
  v10 = a2;
  v11 = a1;
  v32 = *(PERESOURCE *)(W32GetUserSessionState(a1, a2) + 43520);
  LockAssertOwned(&v32);
  v33 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v33 + 134, 0, 0) & 1) != 0 )
  {
    return 0LL;
  }
  if ( !a5 )
  {
    v12 = 1427;
LABEL_4:
    UserSetLastError(v12);
    return 0LL;
  }
  if ( v11 > v10 )
  {
    v12 = 1426;
    goto LABEL_4;
  }
  if ( (a8 & 4) != 0 )
  {
    if ( !a3 )
    {
      v12 = 1428;
      goto LABEL_4;
    }
    if ( !a4 )
    {
      v12 = 1157;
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
    v15 = HmodTableIndex_OLD;
    if ( HmodTableIndex_OLD == -1 )
    {
      v12 = 126;
      goto LABEL_4;
    }
  }
  else
  {
    v15 = -1;
    a3 = 0LL;
  }
  if ( a7 )
  {
    v16 = PtiFromThreadId(a7);
    if ( !v16 || (_InterlockedCompareExchange((volatile signed __int32 *)(v16 + 536), 0, 0) & 0x1000000) == 0 )
    {
      UserSetLastError(1444);
      goto LABEL_23;
    }
  }
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v34);
  LOBYTE(v17) = 15;
  v18 = HMAllocObject((__int64)v33, 0LL, v17, 80LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v34);
  if ( !v18 )
  {
LABEL_23:
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v15 >= 0 )
      {
        RemoveHmodDependency(v15);
      }
    }
    return 0LL;
  }
  *(_DWORD *)(v18 + 32) = v31;
  v19 = *(_DWORD *)(v18 + 40) & 0xFFFFFFFD;
  *(_DWORD *)(v18 + 36) = v10;
  *(_DWORD *)(v18 + 56) = a7;
  *(_DWORD *)(v18 + 72) = v15;
  *(_QWORD *)(v18 + 48) = a6;
  *(_DWORD *)(v18 + 40) = (2 * (a8 & 0xA)) | ((a8 & 4) != 0 ? 8 : 0) | (v19 ^ (2 * (a8 & 1))) & 0xFFFFFFE2;
  if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
  {
    v21 = *(unsigned int *)(v18 + 72);
    if ( (int)v21 >= 0 )
    {
      AddHmodDependency_OLD(v21);
    }
  }
  *(_QWORD *)(v18 + 64) = a5 - a3;
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 58080);
  *(_QWORD *)(v18 + 24) = v22;
  *(_QWORD *)(W32GetUserSessionState(v22, v23) + 58080) = v18;
  W32GetUserSessionState(v25, v24);
  v26 = CategoryMaskFromEventRange(v31, v10);
  v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 21056);
  *(_DWORD *)(v29 + 1892) |= v26;
  *(_DWORD *)(v18 + 76) = W32GetCurrentThreadDpiAwarenessContext(v29, v30);
  return v18;
}
