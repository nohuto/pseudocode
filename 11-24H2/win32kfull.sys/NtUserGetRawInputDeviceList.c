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
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 i; // rax
  ULONG v12; // edi
  ULONG *v13; // rax
  __int64 v14; // rcx
  __int64 j; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v20[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h]
  __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+70h] [rbp-28h]

  v5 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v22, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20);
  if ( RawInputDeviceSize == 16 )
  {
    UserSessionState = W32GetUserSessionState(v6);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
    W32AcquirePushLockSharedEx(Lock, 0);
    v10 = W32GetUserSessionState(v9);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v10 + 17896)); i; i = *(_QWORD *)(i + 56) )
    {
      ++v5;
    }
    if ( RawInputDeviceList )
    {
      v12 = 0;
      v13 = RawInputDeviceCount;
      if ( (unsigned __int64)RawInputDeviceCount >= MmUserProbeAddress )
      {
        v13 = (ULONG *)MmUserProbeAddress;
      }
      if ( *v13 < v5 )
      {
        if ( (unsigned __int64)RawInputDeviceCount >= MmUserProbeAddress )
        {
          RawInputDeviceCount = (PULONG)MmUserProbeAddress;
        }
        *RawInputDeviceCount = v5;
        v12 = -1;
        UserSetLastError(122);
      }
      else
      {
        ProbeForWrite(RawInputDeviceList, 16LL * v5, 8u);
        v23 = *(_QWORD *)(W32GetUserSessionState(v14) + 17896);
        for ( j = CBaseInput::TmpGetDeviceList(v23); j; j = *(_QWORD *)(j + 56) )
        {
          v16 = v12;
          RawInputDeviceList[v16].hDevice = *(HANDLE *)j;
          RawInputDeviceList[v16].dwType = *(_DWORD *)(j + 48);
          if ( ++v12 >= v5 )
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
      v12 = 0;
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  else
  {
    v12 = -1;
    UserSetLastError(87);
  }
  if ( v20[0] )
  {
    v18 = v21;
    --*(_DWORD *)(v21 + 28);
  }
  UserSessionSwitchLeaveCrit(v18, v17);
  return v12;
}
