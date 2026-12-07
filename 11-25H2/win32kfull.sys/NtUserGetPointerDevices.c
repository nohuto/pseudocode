/*
 * XREFs of NtUserGetPointerDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _GetPointerDeviceInfoProperties
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDevices(unsigned int *a1, volatile void *a2)
{
  unsigned int v4; // r15d
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 i; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int *v17; // rax
  unsigned int v18; // eax
  int v19; // r12d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 j; // r14
  _BYTE v23[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h]
  __int64 v25; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]

  v4 = 0;
  v5 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v25, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23);
  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
    W32AcquirePushLockSharedEx(Lock, 0);
    v12 = W32GetUserSessionState(v11, v10);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v12 + 17896)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(i + 480)) )
      {
        ++v4;
      }
    }
    if ( a2 )
    {
      v17 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v17 = (unsigned int *)MmUserProbeAddress;
      }
      v18 = *v17;
      if ( v18 < v4 )
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (unsigned int *)MmUserProbeAddress;
        }
        *a1 = v4;
        v5 = 0;
        UserSetLastError(122);
      }
      else if ( v18 && v4 )
      {
        ProbeForWrite(a2, 1080LL * v4, 8u);
        v19 = v4 - 1;
        v26 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 17896);
        for ( j = CBaseInput::TmpGetDeviceList(v26); j && v19 >= 0; j = *(_QWORD *)(j + 56) )
        {
          if ( (*(_DWORD *)(j + 184) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(j + 480)) )
          {
            GetPointerDeviceInfoProperties((__int64)a2 + 1080 * v19--, *(_QWORD *)(j + 480));
          }
        }
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (unsigned int *)MmUserProbeAddress;
        }
        *a1 = v4;
      }
      else
      {
        v5 = 0;
        UserSetLastError(15299);
      }
    }
    else
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (unsigned int *)MmUserProbeAddress;
      }
      *a1 = v4;
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  else
  {
    v5 = 0;
    UserSetLastError(87);
  }
  if ( v23[0] )
  {
    v15 = v24;
    --*(_DWORD *)(v24 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v5;
}
