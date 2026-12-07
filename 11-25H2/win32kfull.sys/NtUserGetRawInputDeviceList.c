/*
 * XREFs of NtUserGetRawInputDeviceList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     SetLastNtError
 *     UserSetLastError
 */

ULONG NtUserGetRawInputDeviceList(
        PRAWINPUTDEVICELIST RawInputDeviceList,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  ULONG v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 i; // rax
  ULONG v14; // edi
  ULONG *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 j; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _BYTE v23[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  __int64 v25; // [rsp+60h] [rbp-38h] BYREF
  __int64 v26; // [rsp+70h] [rbp-28h]

  v5 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v25, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23);
  if ( RawInputDeviceSize == 16 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
    W32AcquirePushLockSharedEx(Lock, 0);
    v12 = W32GetUserSessionState(v11, v10);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v12 + 17896)); i; i = *(_QWORD *)(i + 56) )
    {
      ++v5;
    }
    if ( RawInputDeviceList )
    {
      v14 = 0;
      v15 = RawInputDeviceCount;
      if ( (unsigned __int64)RawInputDeviceCount >= MmUserProbeAddress )
      {
        v15 = (ULONG *)MmUserProbeAddress;
      }
      if ( *v15 < v5 )
      {
        if ( (unsigned __int64)RawInputDeviceCount >= MmUserProbeAddress )
        {
          RawInputDeviceCount = (PULONG)MmUserProbeAddress;
        }
        *RawInputDeviceCount = v5;
        v14 = -1;
        UserSetLastError(122);
      }
      else
      {
        ProbeForWrite(RawInputDeviceList, 16LL * v5, 8u);
        v26 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 17896);
        for ( j = CBaseInput::TmpGetDeviceList(v26); j; j = *(_QWORD *)(j + 56) )
        {
          v19 = v14;
          RawInputDeviceList[v19].hDevice = *(HANDLE *)j;
          RawInputDeviceList[v19].dwType = *(_DWORD *)(j + 48);
          if ( ++v14 >= v5 )
          {
            break;
          }
        }
      }
    }
    else
    {
      if ( (unsigned __int64)RawInputDeviceCount >= MmUserProbeAddress )
      {
        RawInputDeviceCount = (PULONG)MmUserProbeAddress;
      }
      *RawInputDeviceCount = v5;
      v14 = 0;
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  else
  {
    v14 = -1;
    UserSetLastError(87);
  }
  if ( v23[0] )
  {
    v21 = v24;
    --*(_DWORD *)(v24 + 28);
  }
  UserSessionSwitchLeaveCrit(v21, v20);
  return v14;
}
