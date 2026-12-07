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

__int64 __fastcall NtUserGetDisplayConfigBufferSizes(unsigned int a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  _DWORD *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // di
  int DisplayConfigBufferSizesAndLeaveUserCrit; // eax
  __int64 DxgkWin32kInterface; // rax
  _BYTE v19[48]; // [rsp+48h] [rbp-30h] BYREF
  char v20; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+20h] BYREF

  v3 = (_DWORD *)a2;
  v21 = 0;
  LOBYTE(a2) = 1;
  MaybeEnterLeaveCritSharedOnly::MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&v20, a2, a3);
  DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld((__int64)v19, v5);
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v6) + 32) )
  {
    v10 = -1073741823;
    goto LABEL_3;
  }
  v12 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v12 = (_DWORD *)MmUserProbeAddress;
  }
  *v12 = *v12;
  if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(MmUserProbeAddress, (__int64)v12, v9)
    && (unsigned int)UserRemoteConnectedSessionUsingXddm(v14, v13, v15)
    || (unsigned int)GreIsDisconnectDeviceAttached(v14) )
  {
    v10 = 0;
LABEL_17:
    v8 = v21;
    *v3 = v21;
    goto LABEL_3;
  }
  if ( v19[0] && v19[8] )
  {
    v16 = 0;
    if ( (a1 & 7) == 4 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
      v16 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
    }
    if ( v16 )
    {
      a1 = a1 & 0xEFFFFFF8 | 0x10000002;
    }
    v20 = 0;
    DisplayConfigBufferSizesAndLeaveUserCrit = DrvGetDisplayConfigBufferSizesAndLeaveUserCrit(a1, &v21, v9);
    v10 = QdcSdcTranslateStatusDefault(DisplayConfigBufferSizesAndLeaveUserCrit);
    goto LABEL_17;
  }
  v10 = -1073741637;
LABEL_3:
  if ( v20 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  }
  return v10;
}
