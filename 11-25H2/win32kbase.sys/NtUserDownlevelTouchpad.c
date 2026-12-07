/*
 * XREFs of NtUserDownlevelTouchpad
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserDownlevelTouchpad(int a1, volatile void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rsi
  __int64 v7; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // ebx
  NTSTATUS v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  void **v19; // rbx
  ULONG v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r8
  void **v24[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 Destination; // [rsp+70h] [rbp+18h] BYREF
  __int64 v26; // [rsp+78h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v24, "DownlevelTouchpad", 0LL);
  UserSessionState = W32GetUserSessionState(v5, v4);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v7);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v9);
  v12 = *(_QWORD *)CurrentThreadWin32Thread;
  v13 = 1;
  if ( v12 )
  {
    *(_BYTE *)(v12 + 1796) = 1;
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v12;
  if ( v12 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v10, v11);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v26 = 0LL;
  if ( !a1
    || HIWORD(a1)
    || (unsigned __int16)a1 == 1
    || (Destination = 0LL, RtlCopyFromUser(&Destination, a2, 8uLL), v26 = Destination, (unsigned int)Destination > 2) )
  {
    v13 = 0;
    v21 = 87;
  }
  else
  {
    v14 = CPTPProcessor::xxxDownlevelInput(a1, (const struct tagPTP_DOWNLEVELED_INPUT *)&v26);
    if ( v14 >= 0 )
    {
      goto LABEL_10;
    }
    v13 = 0;
    v21 = RtlNtStatusToDosError(v14);
  }
  UserSetLastError(v21);
LABEL_10:
  v18 = v13;
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  v19 = v24[0];
  if ( v24[0] )
  {
    *((_QWORD *)PtiCurrent() + 48) = v19[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(v24, v22, v23);
  }
  return v18;
}
