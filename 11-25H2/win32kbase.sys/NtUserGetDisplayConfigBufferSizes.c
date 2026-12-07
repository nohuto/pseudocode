/*
 * XREFs of NtUserGetDisplayConfigBufferSizes
 * Callers:
 *     <none>
 * Callees:
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 *     _guard_dispatch_icall
 *     _QdcSdcTranslateStatusDefault
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     GreIsDisconnectDeviceAttached
 *     SetLastNtError
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetDisplayConfigBufferSizes(unsigned int a1, __int64 a2)
{
  _DWORD *v2; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r9
  bool v15; // di
  int DisplayConfigBufferSizesAndLeaveUserCrit; // eax
  __int64 DxgkWin32kInterface; // rax
  _BYTE v18[48]; // [rsp+48h] [rbp-30h] BYREF
  char v19; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+20h] BYREF

  v2 = (_DWORD *)a2;
  v20 = 0;
  LOBYTE(a2) = 1;
  MaybeEnterLeaveCritSharedOnly::MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&v19, a2);
  DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld((__int64)v18, v4);
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v5) + 32) )
  {
    v9 = -1073741823;
    goto LABEL_3;
  }
  v11 = v2;
  if ( (unsigned __int64)v2 >= MmUserProbeAddress )
  {
    v11 = (_DWORD *)MmUserProbeAddress;
  }
  *v11 = *v11;
  if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(MmUserProbeAddress, (__int64)v11, v8)
    && (unsigned int)UserRemoteConnectedSessionUsingXddm(v12, v6, v8)
    || (unsigned int)GreIsDisconnectDeviceAttached(v12, v6, v8, v13) )
  {
    v9 = 0;
LABEL_17:
    v7 = v20;
    *v2 = v20;
    goto LABEL_3;
  }
  if ( v18[0] && v18[8] )
  {
    v15 = 0;
    if ( (a1 & 7) == 4 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v7);
      v15 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
    }
    if ( v15 )
    {
      a1 = a1 & 0xEFFFFFF8 | 0x10000002;
    }
    v19 = 0;
    DisplayConfigBufferSizesAndLeaveUserCrit = DrvGetDisplayConfigBufferSizesAndLeaveUserCrit(a1, &v20, v8, v14);
    v9 = QdcSdcTranslateStatusDefault(DisplayConfigBufferSizesAndLeaveUserCrit);
    goto LABEL_17;
  }
  v9 = -1073741637;
LABEL_3:
  if ( v19 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  }
  return v9;
}
