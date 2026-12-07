/*
 * XREFs of DrvQueryDisplayConfigAndLeaveUserCrit
 * Callers:
 *     NtUserQueryDisplayConfig
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     DispBrokerGetCurrentMode
 *     DrvQueryDisplayConfigInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DrvQueryDisplayConfigAndLeaveUserCrit(
        __int64 a1,
        unsigned int *a2,
        void *a3,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a4)
{
  unsigned int v7; // edi
  bool v8; // bl
  __int64 v9; // rdx
  _ERESOURCE **v10; // rcx
  __int64 v11; // r8
  unsigned int DisplayConfigInternal; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  _ERESOURCE **v18; // [rsp+20h] [rbp-18h] BYREF
  bool v19; // [rsp+28h] [rbp-10h]

  v7 = a1;
  v8 = (a1 & 7) == 4
    && ((unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, (__int64)a3) == 3
     || (unsigned int)DispBrokerGetCurrentMode(a1, v16, v17) == 2);
  v10 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v18 = v10;
  v19 = !v8;
  if ( !v8 )
  {
    GreAcquireSemaphoreShared<1,>(v10, v9, v11);
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v10, v9, v11);
  DisplayConfigInternal = DrvQueryDisplayConfigInternal(v7, a2, a3, a4);
  NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v18, v13, v14);
  return DisplayConfigInternal;
}
