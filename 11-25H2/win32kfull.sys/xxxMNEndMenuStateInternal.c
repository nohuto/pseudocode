/*
 * XREFs of xxxMNEndMenuStateInternal
 * Callers:
 *     xxxMNEndMenuState
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     IsMiPEnabledForThread
 *     MNDestroyAnimationBitmap
 *     UnlockMFMWFPWindow
 *     xxxMNSetCapture
 */

void __fastcall xxxMNEndMenuStateInternal(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF
  char v17; // [rsp+50h] [rbp+8h] BYREF

  UnlockMFMWFPWindow((__int64 *)(a2 + 64));
  UnlockMFMWFPWindow((__int64 *)(a2 + 80));
  v4 = *(_QWORD *)(a1 + 656);
  if ( v4 == a2 )
  {
    *(_QWORD *)(a1 + 656) = *(_QWORD *)(a2 + 48);
  }
  else
  {
    while ( v4 )
    {
      v12 = (_QWORD *)(v4 + 48);
      v4 = *(_QWORD *)(v4 + 48);
      if ( v4 == a2 )
      {
        *v12 = *(_QWORD *)(a2 + 48);
        break;
      }
    }
  }
  if ( IsMiPEnabledForThread(a1) && *(_QWORD *)(a1 + 1552) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = 0LL;
  }
  v7 = *(_DWORD *)(a2 + 8);
  if ( (v7 & 0x100) == 0 && (v7 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 8) = v7 & 0xFDFFFFFF;
    UserSessionState = W32GetUserSessionState(v6, v5);
    --*(_DWORD *)(UserSessionState + 20024);
  }
  if ( *(_QWORD *)(a2 + 128) )
  {
    MNDestroyAnimationBitmap(a2);
  }
  v9 = W32GetUserSessionState(v6, v5);
  if ( a2 == v9 + 53400 )
  {
    v10 = W32GetUserSessionState(v9 + 53400, v8);
    *(_DWORD *)(v10 + 54352) &= ~0x2000000u;
    GreCleanDCAndSetOwnerEx(*(_QWORD *)(v9 + 53536), 2147483666LL, 0LL, 1LL);
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 136);
    if ( v14 )
    {
      GreDeleteDC(v14);
    }
    Win32FreePool((void *)a2);
  }
  v11 = *(_QWORD *)(a1 + 656);
  if ( v11 )
  {
    MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
      (MenuStateOwnerLockxxxUnlock *)&v17,
      *(struct tagTHREADINFO ***)(a1 + 656));
    if ( (*(_DWORD *)(v11 + 8) & 0x100) != 0 )
    {
      xxxActivateWindowWithOptions(*(struct tagWND **)(*(_QWORD *)v11 + 56LL), 0, 0, 1, 0);
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v16, *(_QWORD *)v11);
      xxxMNSetCapture((__int64)v16, v11);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v16, v15);
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v17);
  }
}
