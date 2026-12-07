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
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  char v14; // [rsp+50h] [rbp+8h] BYREF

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
      v10 = (_QWORD *)(v4 + 48);
      v4 = *(_QWORD *)(v4 + 48);
      if ( v4 == a2 )
      {
        *v10 = *(_QWORD *)(a2 + 48);
        break;
      }
    }
  }
  if ( IsMiPEnabledForThread(a1) && *(_QWORD *)(a1 + 1552) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 528LL) = 0LL;
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( (v6 & 0x100) == 0 && (v6 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 8) = v6 & 0xFDFFFFFF;
    UserSessionState = W32GetUserSessionState(v5);
    --*(_DWORD *)(UserSessionState + 20024);
  }
  if ( *(_QWORD *)(a2 + 128) )
  {
    MNDestroyAnimationBitmap(a2);
  }
  v7 = W32GetUserSessionState(v5);
  if ( a2 == v7 + 53400 )
  {
    v8 = W32GetUserSessionState(v7 + 53400);
    *(_DWORD *)(v8 + 54352) &= ~0x2000000u;
    GreCleanDCAndSetOwnerEx(*(_QWORD *)(v7 + 53536), 2147483666LL, 0LL, 1LL);
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 136);
    if ( v12 )
    {
      GreDeleteDC(v12);
    }
    Win32FreePool((void *)a2);
  }
  v9 = *(_QWORD *)(a1 + 656);
  if ( v9 )
  {
    MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
      (MenuStateOwnerLockxxxUnlock *)&v14,
      *(struct tagTHREADINFO ***)(a1 + 656));
    if ( (*(_DWORD *)(v9 + 8) & 0x100) != 0 )
    {
      xxxActivateWindowWithOptions(*(_QWORD *)(*(_QWORD *)v9 + 56LL), 0LL, 0LL, 1LL, 0);
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v13, *(_QWORD *)v9);
      xxxMNSetCapture((__int64)v13, v9);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v13);
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v14);
  }
}
