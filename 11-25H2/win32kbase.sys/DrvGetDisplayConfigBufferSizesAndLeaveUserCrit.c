/*
 * XREFs of DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 * Callers:
 *     NtUserGetDisplayConfigBufferSizes
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DispBrokerGetCurrentMode
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DrvGetDisplayConfigBufferSizesAndLeaveUserCrit(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // esi
  int v6; // ebx
  bool v8; // bp
  __int64 v9; // rdx
  _ERESOURCE **v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 DxgkWin32kInterface; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  int DisplayConfig; // eax
  _ERESOURCE **v22; // [rsp+30h] [rbp-18h] BYREF
  bool v23; // [rsp+38h] [rbp-10h]

  v4 = (unsigned int)a1;
  v5 = a1 & 7;
  v6 = 0;
  v8 = v5 == 4
    && ((unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, a3) == 3
     || (unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, a3) == 2);
  v10 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v22 = v10;
  v23 = !v8;
  if ( !v8 )
  {
    GreAcquireSemaphoreShared<1,>(v10, v9, v11);
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v10, v9, v11);
  WdLogSingleEntry1(4LL, v4);
  WdLogGlobalForLineNumber = 12224;
  if ( v5 == 4
    && ((unsigned int)DispBrokerGetCurrentMode(v13, v12, v14) == 3
     || (unsigned int)DispBrokerGetCurrentMode(v13, v19, v20) == 2) )
  {
    if ( (unsigned int)DispBrokerGetCurrentMode(v13, v19, v20) == 3 )
    {
      DisplayConfig = DispBrokerQueryDisplayConfig((unsigned int)v4 & 0xFFFFFFEF, v4 & 0x10, a2, 0LL, 0LL);
      if ( DisplayConfig != -1073741789 )
      {
        v6 = DisplayConfig;
      }
    }
    else
    {
      v6 = -1073741790;
    }
  }
  else
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v13);
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(DxgkWin32kInterface + 208))((unsigned int)v4, a2);
  }
  WdLogSingleEntry1(4LL, v6);
  WdLogGlobalForLineNumber = 12255;
  NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v22, v16, v17);
  return (unsigned int)v6;
}
