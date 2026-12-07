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

_QWORD *__fastcall xxxMNEndMenuState(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 **v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF

  v3 = PtiCurrent(a1, a2);
  v6 = PtiCurrent(v5, v4);
  v14 = (__int64 **)gSmartObjNullRef;
  v7 = *((_QWORD *)v6 + 221);
  v15 = v7;
  *((_QWORD *)v6 + 221) = &v15;
  *(_DWORD *)(a1 + 8) |= 0x1000000u;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)a1 )
    {
      MNFlushDestroyedPopups(*(_QWORD *)a1, v7);
      MNUnlinkDelayedFreePopups(*(_QWORD *)a1);
      SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v14, *(_QWORD *)a1);
      *(_DWORD *)*v14 |= 0x20000000u;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v16, *(_QWORD *)a1);
      MNFreePopup(v16);
    }
    xxxMNEndMenuStateInternal((__int64)v3, a1);
    if ( !*v14 || (*(_DWORD *)*v14 & 0x40000000) != 0 )
    {
      if ( *v14 )
      {
        *(_DWORD *)*v14 &= ~0x20000000u;
      }
    }
    else
    {
      v8 = *v14;
      if ( v8 == (__int64 *)(W32GetUserSessionState(*v14) + 53304) )
      {
        UserSessionState = W32GetUserSessionState(v9);
        *(_DWORD *)(UserSessionState + 54352) &= ~0x800000u;
        v12 = W32GetUserSessionState(v11);
        NullifyLookasideRef(*(_QWORD *)(v12 + 53392));
      }
      else
      {
        FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(*v14);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v14);
}
