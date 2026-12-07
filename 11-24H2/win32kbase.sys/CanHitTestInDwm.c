/*
 * XREFs of CanHitTestInDwm
 * Callers:
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CanHitTestInDwm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  unsigned __int64 *v7; // rbx
  unsigned int CurrentThreadId; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  unsigned __int64 *v14; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v16; // rcx
  char v17; // al
  char v18; // cl

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 19960) )
  {
    return 0;
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 19944);
  v7 = (unsigned __int64 *)(v6 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 8), 0);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  LODWORD(v6) = *(_DWORD *)(v6 + 40);
  v9 = CurrentThreadId;
  ExReleasePushLockSharedEx(v7, 0);
  KeLeaveCriticalRegion();
  if ( v9 != (_DWORD)v6 )
  {
    return 0;
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 19944);
  v14 = (unsigned __int64 *)(v13 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v13 + 8), 0);
  LODWORD(v13) = *(_DWORD *)(v13 + 16);
  ExReleasePushLockSharedEx(v14, 0);
  KeLeaveCriticalRegion();
  if ( (_DWORD)v13 != 2 )
  {
    return 0;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
  v16 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
  v17 = _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 536), 0, 0);
  v18 = 1;
  if ( (v17 & 1) != 0 )
  {
    return 0;
  }
  return v18;
}
