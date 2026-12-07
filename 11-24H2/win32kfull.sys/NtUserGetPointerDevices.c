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
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 i; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int *v15; // rax
  unsigned int v16; // eax
  int v17; // r12d
  __int64 v18; // rcx
  __int64 j; // r14
  _BYTE v20[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+58h] [rbp-60h]
  __int64 v22; // [rsp+60h] [rbp-58h] BYREF
  __int64 v23; // [rsp+70h] [rbp-48h]

  v4 = 0;
  v5 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v22, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20);
  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(v6);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
    W32AcquirePushLockSharedEx(Lock, 0);
    v10 = W32GetUserSessionState(v9);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v10 + 17896)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(i + 480)) )
      {
        ++v4;
      }
    }
    if ( a2 )
    {
      v15 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v15 = (unsigned int *)MmUserProbeAddress;
      }
      v16 = *v15;
      if ( v16 < v4 )
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (unsigned int *)MmUserProbeAddress;
        }
        *a1 = v4;
        v5 = 0;
        UserSetLastError(122);
      }
      else if ( v16 && v4 )
      {
        ProbeForWrite(a2, 1080LL * v4, 8u);
        v17 = v4 - 1;
        v23 = *(_QWORD *)(W32GetUserSessionState(v18) + 17896);
        for ( j = CBaseInput::TmpGetDeviceList(v23); j && v17 >= 0; j = *(_QWORD *)(j + 56) )
        {
          if ( (*(_DWORD *)(j + 184) & 0x80u) != 0 && (unsigned int)IsPointerDeviceAccessible(*(_QWORD *)(j + 480)) )
          {
            GetPointerDeviceInfoProperties((__int64)a2 + 1080 * v17--, *(_QWORD *)(j + 480));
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
  if ( v20[0] )
  {
    v13 = v21;
    --*(_DWORD *)(v21 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v5;
}
