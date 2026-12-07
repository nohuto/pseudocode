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

__int64 __fastcall DrvGetDisplayConfigBufferSizesAndLeaveUserCrit(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // esi
  int v5; // ebx
  bool v7; // bp
  __int64 v8; // rdx
  _ERESOURCE **v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 DxgkWin32kInterface; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int DisplayConfig; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  _ERESOURCE **v23; // [rsp+30h] [rbp-18h] BYREF
  bool v24; // [rsp+38h] [rbp-10h]

  v3 = (unsigned int)a1;
  v4 = a1 & 7;
  v5 = 0;
  v7 = v4 == 4
    && ((unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, a3) == 3
     || (unsigned int)DispBrokerGetCurrentMode(a1, v21, v22) == 2);
  v9 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v23 = v9;
  v24 = !v7;
  if ( !v7 )
  {
    GreAcquireSemaphoreShared<1,>(v9, v8, v10);
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v9, v8, v10);
  WdLogSingleEntry1(4LL, v3);
  WdLogGlobalForLineNumber = 12224;
  if ( v4 == 4
    && ((unsigned int)DispBrokerGetCurrentMode(v12, v11, v13) == 3
     || (unsigned int)DispBrokerGetCurrentMode(v12, v18, v19) == 2) )
  {
    if ( (unsigned int)DispBrokerGetCurrentMode(v12, v18, v19) == 3 )
    {
      DisplayConfig = DispBrokerQueryDisplayConfig((unsigned int)v3 & 0xFFFFFFEF, v3 & 0x10, a2, 0LL, 0LL);
      if ( DisplayConfig != -1073741789 )
      {
        v5 = DisplayConfig;
      }
    }
    else
    {
      v5 = -1073741790;
    }
  }
  else
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(DxgkWin32kInterface + 208))((unsigned int)v3, a2);
  }
  WdLogSingleEntry1(4LL, v5);
  WdLogGlobalForLineNumber = 12255;
  NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v23, v15, v16);
  return (unsigned int)v5;
}
