/*
 * XREFs of xxxMNEndMenuState
 * Callers:
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     xxxCallHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxUnlockMenuState
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNFlushDestroyedPopups
 *     MNFreePopup
 *     MNUnlinkDelayedFreePopups
 *     NullifyLookasideRef
 *     xxxMNEndMenuStateInternal
 */

_QWORD *__fastcall xxxMNEndMenuState(__int64 a1)
{
  struct tagTHREADINFO *v2; // rdi
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 **v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF

  v2 = PtiCurrent();
  v3 = PtiCurrent();
  v13 = (__int64 **)gSmartObjNullRef;
  v4 = *((_QWORD *)v3 + 221);
  v14 = v4;
  *((_QWORD *)v3 + 221) = &v14;
  *(_DWORD *)(a1 + 8) |= 0x1000000u;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)a1 )
    {
      MNFlushDestroyedPopups(*(_DWORD **)a1);
      MNUnlinkDelayedFreePopups(*(_QWORD *)a1);
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v13, *(_QWORD *)a1);
      *(_DWORD *)*v13 |= 0x20000000u;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v15, *(_QWORD *)a1);
      MNFreePopup(v15);
    }
    xxxMNEndMenuStateInternal((__int64)v2, a1);
    if ( !*v13 || (*(_DWORD *)*v13 & 0x40000000) != 0 )
    {
      if ( *v13 )
      {
        *(_DWORD *)*v13 &= ~0x20000000u;
      }
    }
    else
    {
      v5 = *v13;
      if ( v5 == (__int64 *)(W32GetUserSessionState(*v13, v4) + 53304) )
      {
        UserSessionState = W32GetUserSessionState(v7, v6);
        *(_DWORD *)(UserSessionState + 54352) &= ~0x800000u;
        v11 = W32GetUserSessionState(v10, v9);
        NullifyLookasideRef(*(_QWORD *)(v11 + 53392));
      }
      else
      {
        FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(*v13);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v13, v4);
}
